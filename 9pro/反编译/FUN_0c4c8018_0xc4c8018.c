// FUN_0c4c8018 @ 0xc4c8018  (thumb)

void FUN_0c4c8018(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return;
  }
  FUN_0c0ec354(iRam200ee418);
  iVar3 = iRam200ee418;
  piVar4 = (int *)piRam200aef0c[1];
  piVar2 = piRam200aef0c;
  while( true ) {
    piVar1 = piVar4;
    if (piVar2 == (int *)0x200aef08) {
      if (iRam200ee418 == 0) {
        FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
      }
      else {
        FUN_0c03cc28();
      }
      return;
    }
    if (piVar2[2] == param_1) break;
    piVar4 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  iVar5 = *piVar2;
  *piVar1 = iVar5;
  *(int *)(iVar5 + 4) = piVar2[1];
  *piVar2 = 0;
  piVar2[1] = 0;
  activity_widget_create(iVar3);
  FUN_0c070790(piVar2);
  return;
}



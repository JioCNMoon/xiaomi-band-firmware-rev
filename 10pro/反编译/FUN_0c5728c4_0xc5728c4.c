// FUN_0c5728c4 @ 0xc5728c4  (thumb)

void FUN_0c5728c4(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(6,0x2cbdbf78,0x2cbdac74,0x2cd3816c);
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (iRam2011d234 == 0) {
    return;
  }
  uRam2011d21c = *param_1;
  uRam2011d228 = param_1[3];
  uRam2011d220 = param_1[1];
  uRam2011d224 = param_1[2];
  uRam2011d22c = param_1[4];
  switch(*(undefined1 *)((int)param_1 + 9)) {
  case 0:
    if (param_1[1] - 1 < 100) goto code_r0x0c572924;
    FUN_0c56d7a0(0,6,1);
    uVar2 = FUN_0c125c38(0x2cbdbf24);
    break;
  default:
    uVar2 = 0;
    break;
  case 5:
    FUN_0c56d7a0(0,6,2);
    uVar2 = FUN_0c125c38(0x2cbdbf98);
    uVar1 = 2;
    goto code_r0x0c57296a;
  case 6:
    FUN_0c56d7a0(0,6,3);
    uVar2 = FUN_0c125c38(0x2cbdbfac);
    uVar1 = 3;
code_r0x0c57296a:
    cRam2011d213 = '\0';
    FUN_0c56d738(0,uVar1);
    break;
  case 7:
    FUN_0c56d7a0(0,6,1);
    uVar2 = FUN_0c125c38(0x2cbdbf24);
    if (cRam2011d213 != '\0') {
      cRam2011d213 = 0;
      return;
    }
    FUN_0c56d738(0,1);
    break;
  case 8:
  case 9:
  case 10:
  case 0xc:
code_r0x0c572924:
    FUN_0c572224(0);
    return;
  case 0xb:
    FUN_0c56d7a0(0,6,4);
    uVar2 = FUN_0c125c38(0x2cbdbf10);
    cRam2011d213 = '\x01';
    FUN_0c56d738(0,4);
  }
  if (*(int *)(iRam2011d234 + 0x28) != 0) {
    func_0x0c4c9490(*(int *)(iRam2011d234 + 0x28),uVar2);
  }
  return;
}



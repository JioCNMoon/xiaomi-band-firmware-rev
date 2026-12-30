// FUN_0c1076e8 @ 0xc1076e8  (thumb)

undefined4 FUN_0c1076e8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  
  piVar3 = *(int **)(param_1 + 0x14);
  if (piVar3 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)(*piVar3 + 4) + 0x14))();
    return uVar1;
  }
  uVar1 = 0xc107705;
  iVar2 = FUN_0c124180(0x2cb26390,0x24b);
  piVar3[0xe] = iVar2;
  if (*(int **)(iVar2 + 0x14) == (int *)0x0) {
    FUN_0c124180(0x2cb26390,0x221,0,0,&stack0xfffffff8,uVar1);
  }
  else {
    pcVar4 = *(code **)(*(int *)(**(int **)(iVar2 + 0x14) + 4) + 0x10);
    if (pcVar4 != (code *)0x0) {
      uVar1 = (*pcVar4)();
      return uVar1;
    }
  }
  return 0xffffffda;
}



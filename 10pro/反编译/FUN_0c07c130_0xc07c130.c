// FUN_0c07c130 @ 0xc07c130  (thumb)

void FUN_0c07c130(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  FUN_0c078744();
  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 == (int *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)*(ushort *)(piVar2 + 0xc);
    if (uVar6 != 0) {
      uVar4 = 0;
      piVar2 = (int *)(*piVar2 + -4);
      do {
        piVar2 = piVar2 + 1;
        iVar5 = *piVar2;
        uVar4 = uVar4 + 1;
        if (-1 < (int)((uint)*(byte *)(iVar5 + 0x33) << 0x1b)) goto LAB_0c07c160;
      } while (uVar6 != uVar4);
    }
  }
LAB_0c07c1bc:
  FUN_0c07b1f0(param_1,0,0,0,param_4);
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x20) = 0;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x24) = 0;
    if (*(int *)(param_1 + 8) != 0) {
      uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 8) + 0x30);
      goto LAB_0c07c1da;
    }
  }
  uVar4 = 0;
LAB_0c07c1da:
  if (uVar4 < uVar6) {
    func_0x0c0c7dd0(param_1,0x25,0);
    func_0x0c0c7dd0(param_1,0x27,0);
    return;
  }
  return;
LAB_0c07c160:
  while( true ) {
    *(byte *)(iVar5 + 0x33) = *(byte *)(iVar5 + 0x33) | 0x10;
    iVar1 = FUN_0c09dbc4();
    if (iVar5 == iVar1) {
      FUN_0c09dbb0(0);
    }
    iVar1 = func_0x0c0c7dd0(iVar5,0x24,0);
    if (iVar1 == 0) {
      *(byte *)(iVar5 + 0x33) = *(byte *)(iVar5 + 0x33) & 0xef;
      piVar2 = *(int **)(param_1 + 8);
    }
    else {
      FUN_0c07bcf0(iVar5);
      piVar2 = *(int **)(param_1 + 8);
    }
    if ((piVar2 == (int *)0x0) || (*(ushort *)(piVar2 + 0xc) == 0)) break;
    uVar4 = 0;
    piVar3 = (int *)(*piVar2 + -4);
    while( true ) {
      piVar3 = piVar3 + 1;
      iVar5 = *piVar3;
      uVar4 = uVar4 + 1;
      if (-1 < (int)((uint)*(byte *)(iVar5 + 0x33) << 0x1b)) break;
      if (*(ushort *)(piVar2 + 0xc) == uVar4) goto LAB_0c07c1bc;
    }
  }
  goto LAB_0c07c1bc;
}



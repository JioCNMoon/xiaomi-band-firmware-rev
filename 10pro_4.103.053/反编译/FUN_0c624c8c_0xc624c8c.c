// FUN_0c624c8c @ 0xc624c8c  (thumb)

undefined4 FUN_0c624c8c(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uStack_28;
  int iStack_24;
  
  if (param_1 == (int *)0x0) {
    uVar5 = 0x2cbbcf7c;
LAB_0c624e42:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc75950,0x2cdc73c8,uVar5);
    return 0;
  }
  if (*param_1 == 0) {
    uVar5 = 0x2cc4d5e4;
    goto LAB_0c624e42;
  }
  if (param_1[1] == 0) {
    uVar5 = 0x2cc4d5f0;
    goto LAB_0c624e42;
  }
  if (param_1[2] == 0) {
    uVar5 = 0x2cc4d604;
    goto LAB_0c624e42;
  }
  iVar1 = FUN_0c901054();
  if (*(char *)(iVar1 + 0x120) == '\0') {
    FUN_0ca61a5c(1,&uStack_28);
    if (-iStack_24 < (int)(uint)((uint)param_1[4] < uStack_28)) {
      FUN_0ca4ef40(6,0,0x2cc4d614,0x2cc75950,0x2cdc73c8,uStack_28,*param_1,param_1[4]);
      return 0;
    }
  }
  piVar2 = (int *)func_0x0c596f40(0x200d929c);
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d65c,0x2cc75950,0x2cdc73c8);
    return 0;
  }
  if (*param_1 == 0) {
    puVar4 = (undefined1 *)func_0x0c596660(1);
    *piVar2 = (int)puVar4;
    *puVar4 = 0;
    iVar1 = param_1[1];
    if (iVar1 != 0) goto LAB_0c624d1c;
LAB_0c624e34:
    puVar4 = (undefined1 *)func_0x0c596660(1);
    piVar2[1] = (int)puVar4;
    *puVar4 = (char)iVar1;
  }
  else {
    iVar1 = func_0x0c5975d8(*param_1);
    iVar1 = func_0x0c596660(iVar1 + 1);
    *piVar2 = iVar1;
    if (iVar1 == 0) goto LAB_0c624db0;
    iVar6 = *param_1;
    iVar3 = func_0x0c5975d8(iVar6);
    func_0x0c596958(iVar1,iVar6,iVar3 + 1);
    iVar1 = param_1[1];
    if (iVar1 == 0) goto LAB_0c624e34;
LAB_0c624d1c:
    iVar1 = func_0x0c5975d8(iVar1);
    iVar1 = func_0x0c596660(iVar1 + 1);
    piVar2[1] = iVar1;
    if (iVar1 == 0) goto LAB_0c624db0;
    iVar6 = param_1[1];
    iVar3 = func_0x0c5975d8(iVar6);
    func_0x0c596958(iVar1,iVar6,iVar3 + 1);
  }
  if (param_1[2] == 0) {
    puVar4 = (undefined1 *)func_0x0c596660(1);
    piVar2[2] = (int)puVar4;
    *puVar4 = 0;
  }
  else {
    iVar1 = func_0x0c5975d8(param_1[2]);
    iVar1 = func_0x0c596660(iVar1 + 1);
    piVar2[2] = iVar1;
    if (iVar1 == 0) {
LAB_0c624db0:
      FUN_0ca4ef40(3,0,0x2cc4d65c,0x2cc75950,0x2cdc73c8);
      if (*piVar2 != 0) {
        func_0x0c596b38();
        *piVar2 = 0;
      }
      if (piVar2[1] != 0) {
        func_0x0c596b38();
        piVar2[1] = 0;
      }
      if (piVar2[2] != 0) {
        func_0x0c596b38();
        piVar2[2] = 0;
      }
      func_0x0c597188(0x200d929c,piVar2);
      func_0x0c596b38(piVar2);
      return 0;
    }
    iVar6 = param_1[2];
    iVar3 = func_0x0c5975d8(iVar6);
    func_0x0c596958(iVar1,iVar6,iVar3 + 1);
  }
  piVar2[3] = param_1[3];
  piVar2[4] = param_1[4];
  *(char *)(piVar2 + 5) = (char)param_1[5];
  piVar2[6] = param_1[6];
  *(char *)(piVar2 + 7) = (char)param_1[7];
  *(undefined1 *)((int)piVar2 + 0x1d) = *(undefined1 *)((int)param_1 + 0x1d);
  iVar1 = param_1[8];
  piVar2[10] = 5;
  piVar2[0xb] = 0;
  piVar2[8] = iVar1;
  *(undefined1 *)(piVar2 + 0xc) = 1;
  FUN_0c624b60(piVar2);
  return 1;
}



// FUN_0c53dbcc @ 0xc53dbcc  (thumb)

void FUN_0c53dbcc(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  piVar4 = *(int **)(param_1[2] + 4);
  if (piVar4 == (int *)0x0) {
    return;
  }
  iVar3 = *param_1;
  if (iVar3 == 2) {
    uStack_2c = 0;
    (**(code **)(*piVar4 + 0x10))(piVar4,0,&uStack_2c);
    if (-1 < (int)(uStack_2c << 0x1f)) {
      return;
    }
    goto LAB_0c53dc46;
  }
  if (iVar3 != 4) {
    if (iVar3 != 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0c53dbf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar4 + 8))(piVar4);
    return;
  }
  iVar3 = param_1[4];
  pcVar5 = *(code **)(*piVar4 + 0x10);
  iVar6 = param_1[3];
  uVar1 = func_0x0c5975d8(iVar3);
  if (uVar1 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_2c + 1;
    if (uVar1 != 0) goto LAB_0c53dc74;
  }
  else {
    uVar7 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c9c1e5c(uVar7);
    uStack_2c = uVar7 | 1;
    uStack_28 = uVar1;
    iStack_24 = iVar2;
LAB_0c53dc74:
    iVar2 = func_0x0c595c58(iVar2,iVar3,uVar1);
  }
  *(undefined1 *)(iVar2 + uVar1) = 0;
  (*pcVar5)(piVar4,iVar6,&uStack_2c);
  if (-1 < (int)(uStack_2c << 0x1f)) {
    return;
  }
LAB_0c53dc46:
  FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
  return;
}



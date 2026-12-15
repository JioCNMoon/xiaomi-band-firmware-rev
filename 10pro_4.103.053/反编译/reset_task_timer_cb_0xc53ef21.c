// reset_task_timer_cb @ 0xc53ef21  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 reset_task_timer_cb(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  if (param_2 < 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2 <= param_2) {
    return 0;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x34) + param_2 * 4);
  if (iVar4 == 0) {
    return 0;
  }
  uVar1 = func_0x0c5975d8(iVar4);
  if (uVar1 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar1 << 1));
    iVar3 = (int)&uStack_2c + 1;
    if (uVar1 != 0) goto LAB_0c53efe6;
  }
  else {
    uVar5 = uVar1 + 0x10 & 0xfffffff0;
    iVar3 = func_0x0c9c1e5c(uVar5);
    uStack_2c = uVar5 | 1;
    uStack_28 = uVar1;
    iStack_24 = iVar3;
LAB_0c53efe6:
    iVar3 = func_0x0c595c58(iVar3,iVar4,uVar1);
  }
  *(undefined1 *)(iVar3 + uVar1) = 0;
  piVar2 = (int *)func_0x0c9c1e5c(0x18);
  iVar3 = _DAT_0c53f02c;
  if (piVar2 == (int *)0x0) goto LAB_0c53ef92;
  piVar2[1] = param_1;
  *piVar2 = iVar3;
  uVar1 = func_0x0c5975d8(iVar4);
  if (uVar1 < 0xb) {
    *(char *)(piVar2 + 2) = (char)(uVar1 << 1);
    iVar3 = (int)piVar2 + 9;
    if (uVar1 != 0) goto LAB_0c53f01c;
  }
  else {
    uVar5 = uVar1 + 0x10 & 0xfffffff0;
    iVar3 = func_0x0c9c1e5c(uVar5);
    piVar2[2] = uVar5 | 1;
    piVar2[3] = uVar1;
    piVar2[4] = iVar3;
LAB_0c53f01c:
    iVar3 = func_0x0c595c58(iVar3,iVar4,uVar1);
  }
  *(undefined1 *)(iVar3 + uVar1) = 0;
  *(char *)(piVar2 + 5) = (char)param_3;
LAB_0c53ef92:
  piStack_30 = piVar2;
  func_0x0c53e174(param_1 + 0x10,&uStack_2c,param_3,&piStack_30);
  piVar2 = piStack_30;
  piStack_30 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  if ((int)(uStack_2c << 0x1f) < 0) {
    func_0x0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
  }
  return 1;
}



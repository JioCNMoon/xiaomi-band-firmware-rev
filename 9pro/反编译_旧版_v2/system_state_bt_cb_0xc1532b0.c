// system_state_bt_cb @ 0xc1532b0  (thumb)

undefined8
system_state_bt_cb(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                  int param_6,undefined4 param_7)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  iVar6 = 0;
  *(undefined4 *)(param_3 + 0x2c) = 0;
  *(undefined4 *)(param_3 + 0x30) = 0;
  *(int *)(param_3 + 0x28) = param_5;
  if (*(int *)(param_5 + 0x44) != 0) {
    uVar7 = FUN_0c14e194(param_1,*(int *)(param_5 + 0x44) << 2);
    uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar1 = (int)uVar7;
    if (iVar1 == 0) {
LAB_0c153302:
      FUN_0c14c0d0(param_1,uVar3,param_3,param_4);
      param_3 = 0;
      param_4 = 6;
    }
    else {
      *(int *)(param_3 + 0x2c) = iVar1;
      for (; iVar6 < *(int *)(param_5 + 0x44); iVar6 = iVar6 + 1) {
        uVar5 = (uint)*(byte *)(*(int *)(param_5 + 0x2c) + iVar6 * 8);
        uVar4 = (uint)*(ushort *)(*(int *)(param_5 + 0x2c) + iVar6 * 8 + 2);
        if ((int)(uVar5 << 0x1f) < 0) {
          uVar7 = FUN_0c15322c(param_1,param_7,uVar4,(uVar5 << 0x1e) >> 0x1f);
          uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
          piVar2 = (int *)uVar7;
          if (piVar2 == (int *)0x0) goto LAB_0c153302;
        }
        else {
          piVar2 = *(int **)(param_6 + uVar4 * 4);
          *piVar2 = *piVar2 + 1;
        }
        *(int **)(iVar1 + iVar6 * 4) = piVar2;
      }
    }
  }
  return CONCAT44(param_4,param_3);
}



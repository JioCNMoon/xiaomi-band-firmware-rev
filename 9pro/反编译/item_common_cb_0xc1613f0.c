// item_common_cb @ 0xc1613f0  (thumb)

int item_common_cb(undefined4 param_1,int *param_2,uint *param_3,int param_4,int param_5,int param_6
                  )

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  
  iVar5 = 0;
  iVar2 = param_4;
  do {
    iVar1 = iVar2;
    iVar2 = *(int *)(*(int *)(iVar1 + 0xcc) + param_6 * 8 + 4);
    while (-1 < iVar2) {
      iVar3 = *(int *)(iVar1 + 0x74) + iVar2 * 0x10;
      if (param_5 == *(int *)(*(int *)(iVar1 + 0x74) + iVar2 * 0x10)) {
        uVar4 = ((uint)*(byte *)(iVar3 + 0xc) << 0x19) >> 0x1c;
        if ((iVar5 != 0) && (iVar2 = screen_on_timer_timeout_handler(), iVar2 < 0)) {
          return -1;
        }
        goto LAB_0c1614d4;
      }
      iVar2 = *(int *)(iVar3 + 8);
    }
    iVar5 = 1;
    param_6 = *(int *)(iVar1 + 0xc);
    iVar2 = *(int *)(iVar1 + 4);
  } while (*(int *)(iVar1 + 4) != 0);
  if (*(int *)(iVar1 + 0x20) != 0) {
    for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0x140); iVar2 = iVar2 + 1) {
      pbVar6 = (byte *)(*(int *)(iVar1 + 0x148) + iVar2 * 8);
      if (*(int *)(pbVar6 + 4) == param_5) {
        uVar4 = (uint)(*pbVar6 >> 4);
        if ((iVar1 != param_4) && (iVar2 = screen_on_timer_timeout_handler(), iVar2 < 0)) {
          return -1;
        }
        iVar5 = 1;
LAB_0c1614d4:
        *param_2 = iVar5;
        *param_3 = uVar4;
        return iVar2;
      }
    }
  }
  FUN_0c14d1fa(param_1,param_5,0x2c66267d,0x2c62996e);
  return -1;
}



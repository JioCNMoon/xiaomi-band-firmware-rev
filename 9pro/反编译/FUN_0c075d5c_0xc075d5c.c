// FUN_0c075d5c @ 0xc075d5c  (thumb)

void FUN_0c075d5c(int *param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  
  (**(code **)(*param_1 + 0x18))();
  piVar2 = (int *)FUN_0c0735ec(param_2,0x200b85ec);
  param_1[0x11] = (int)piVar2;
  bVar1 = *(byte *)((int)param_1 + 0x82);
  uVar3 = (**(code **)(*piVar2 + 0x1c))();
  *(char *)((int)param_1 + 0x82) = (char)uVar3;
  if (bVar1 != uVar3) {
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    if (uVar3 == 0) {
      if (((char)param_1[0x20] == '\0') && ((int *)param_1[8] != param_1 + 0xb)) {
        *(undefined1 *)((int)param_1 + 0x81) = 0;
        param_1[0xe] = param_1[8];
        param_1[0xf] = param_1[0xd];
        iVar4 = hal_dma_get_cur_src_remain_and_addr();
        param_1[8] = iVar4;
        *(undefined1 *)(param_1 + 0x20) = 1;
        return;
      }
      param_1[0xf] = param_1[0xd];
      iVar4 = hal_dma_get_cur_src_remain_and_addr();
      uVar5 = 1;
      param_1[0xe] = iVar4;
    }
    else {
      if (((char)param_1[0x20] != '\0') && (param_1[8] != 0)) {
        FUN_0c4908d8();
      }
      *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)((int)param_1 + 0x81);
      param_1[0xd] = param_1[0xf];
      param_1[8] = param_1[0xe];
      uVar5 = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
    }
    *(undefined1 *)((int)param_1 + 0x81) = uVar5;
  }
  return;
}



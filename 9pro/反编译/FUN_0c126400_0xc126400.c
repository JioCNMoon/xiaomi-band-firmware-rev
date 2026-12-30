// FUN_0c126400 @ 0xc126400  (thumb)

void FUN_0c126400(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc08);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c45c87c(param_1,2,param_3,param_4,param_4);
    do {
      iVar1 = detail_label2(param_1,*puVar2,*(undefined4 *)(param_1 + 0x670),
                            ((uint)*(byte *)(param_1 + 0x66a) << 0x1d) >> 0x1f);
      if (iVar1 == 0) {
        FUN_0c12d600(param_1,0x2c654172,*puVar2);
      }
      else {
        *(int *)(param_1 + 0x670) = iVar1;
      }
      puVar2 = (undefined4 *)puVar2[1];
    } while (puVar2 != (undefined4 *)0x0);
    FUN_0c1242c4(*(undefined4 *)(param_1 + 0xc08));
    *(undefined4 *)(param_1 + 0xc08) = 0;
    page_clicked_cb(param_1,2);
  }
  return;
}



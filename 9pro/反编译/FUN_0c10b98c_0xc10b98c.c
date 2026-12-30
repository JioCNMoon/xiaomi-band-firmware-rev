// FUN_0c10b98c @ 0xc10b98c  (thumb)

undefined4 FUN_0c10b98c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar1 = draw_updata_day();
  iVar2 = FUN_0c1053c4(param_1,2,0x2c628dca,0x2c64cbec);
  uVar3 = new_draw_detail_time(param_1,3,0,0);
  if ((int)((ulonglong)uVar3 >> 0x20) != (int)uVar3 >> 0x1f) {
    FUN_0c105334(param_1,3,0x2c64c33c);
  }
  iVar2 = FUN_0c06b6bc(uVar1,(int)uVar3,*(undefined4 *)(iVar2 * 4 + 0x2c64cbd4));
  if (iVar2 == 0) {
    uVar3 = num_headers(uVar1);
    FUN_0c107540(param_1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,(int)uVar3 >> 0x1f);
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_0c100038(param_1,0);
  }
  return uVar1;
}



// go_to_alwayson_minute_confirm_ecb @ 0xc1522e4  (thumb)

undefined4
go_to_alwayson_minute_confirm_ecb(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_4 == *(byte *)(*param_3 + 3) >> 2) {
    uVar2 = 0;
  }
  else {
    iVar1 = on_language_changed();
    if (iVar1 == 0) {
      *(byte *)(*param_3 + 3) = *(byte *)(*param_3 + 3) & 3 | (byte)((param_4 & 0x3f) << 2);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}



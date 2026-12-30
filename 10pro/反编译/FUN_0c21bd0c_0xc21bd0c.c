// FUN_0c21bd0c @ 0xc21bd0c  (thumb)

void FUN_0c21bd0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  uVar1 = font_utils_json_get_font_family_config(1);
  uVar1 = FUN_0c67e7f8((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),1000000,0,param_4);
  *(undefined8 *)(param_1 + 0x180) = uVar1;
  return;
}



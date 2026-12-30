// FUN_0c0a642c @ 0xc0a642c  (thumb)

uint FUN_0c0a642c(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = lv_obj_class_create_obj();
  uVar1 = (uVar1 & 0xff) << 8 | uVar1 >> 8 & 0xff;
  if (param_2 == 1) {
    iVar2 = 0x202;
    if (uVar1 != 0xfeff) {
      iVar2 = 0x201;
    }
    uVar1 = (iVar2 - uVar1) - 1 & 0xffff;
  }
  return uVar1;
}



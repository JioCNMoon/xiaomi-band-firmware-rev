// FUN_0c4df874 @ 0xc4df874  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4df874(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  uint uStack00000000;
  
  uStack00000000 = (uint)uRam000001ef;
  FUN_0c130d20(3,0x2cbba354,_FUN_0c4dfcf4,0x2cd2a7fc);
  if (iRam0000000a == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_0c67ddd8(uRam000001ef);
    _fusion_center_update_image((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40240000);
    uVar1 = FUN_0c67e49c();
  }
  return uVar1;
}



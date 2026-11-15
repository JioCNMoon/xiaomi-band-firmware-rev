// lock_timeout_cb @ 0xc17062c  (thumb)

undefined8 lock_timeout_cb(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 in_d0;
  
  uVar3 = (undefined4)((ulonglong)in_d0 >> 0x20);
  uVar2 = (undefined4)in_d0;
  iVar1 = func_0x0c48660c();
  if ((iVar1 == 0) && (iVar1 = func_0x0c4865a8(), iVar1 == 0)) {
    iVar1 = func_0x0c4865bc();
    uVar2 = 0;
    if (iVar1 == 0) {
      uVar3 = 0x3ff00000;
    }
    else {
      uVar3 = 0xbff00000;
    }
  }
  return CONCAT44(uVar3,uVar2);
}



// FUN_0c9e3758 @ 0xc9e3758  (thumb)

undefined4 FUN_0c9e3758(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_78 [8];
  uint uStack_70;
  
  iVar1 = FUN_0c111fb4(0x2ccb80a4,auStack_78);
  if ((iVar1 == 0) && ((uStack_70 & 0xf000) == 0x4000)) {
LAB_0c9e378e:
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_0c111fb4(0x2ccb8790,auStack_78);
    if ((iVar1 == 0) || (iVar1 = FUN_0c1105e8(0x2ccb8790,0x1ff), iVar1 == 0)) {
      iVar1 = FUN_0c1105e8(0x2ccb80a4,0x1ff);
      if (iVar1 == 0) goto LAB_0c9e378e;
      FUN_0c130d20(3,0x2ccb87c4,0x2ccb7f08,0x2cdc098c,0x2ccb80a4);
    }
    else {
      FUN_0c130d20(3,0x2ccb879c,0x2ccb7f08,0x2cdc098c,0x2ccb8790);
    }
    uVar2 = 0;
  }
  return uVar2;
}



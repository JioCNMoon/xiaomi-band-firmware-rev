// FUN_0c2bca90 @ 0xc2bca90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2bca90(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c67ddd8();
  uVar4 = _fusion_center_update_image
                    (0x20000000,0x4202a05f,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  uVar1 = fusion_center_subscribe_all((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,_FUN_0c2bcaf0);
  uVar4 = FUN_0c685308(uVar1);
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar3 = (undefined4)uVar4;
  iVar2 = FUN_0c67e3a4(uVar3,uVar1,0xffc00000,0x41dfffff);
  if ((iVar2 != 0) && (iVar2 = FUN_0c67e3b8(uVar3,uVar1,0,0xc1e00000), iVar2 != 0)) {
    FUN_0c67e40c(uVar3,uVar1);
    return;
  }
  return;
}



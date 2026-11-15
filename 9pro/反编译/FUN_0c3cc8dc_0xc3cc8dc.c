//  @ 0xc3cc8dc  (thumb)

void FUN_0c3cc8dc(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if ((cRam200b5d7d != '\0') && (iVar1 = FUN_0c3c892c(), iVar1 != 0)) {
    uVar3 = func_0x0c3e1a1c();
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    uVar2 = (uint)uVar3;
    if ((int)((iVar1 - iRam200b5f04) - (uint)(uVar2 < uRam200b5f00)) < 0 ==
        (SBORROW4(iVar1,iRam200b5f04) != SBORROW4(iVar1 - iRam200b5f04,(uint)(uVar2 < uRam200b5f00))
        )) {
      FUN_0c3cc894(0x2c65c016);
    }
    else {
      func_0x0c094de8(uRam200b5bd0);
      func_0x0c099a74(0x200b5f08,&UNK_0c44c8dd,uRam200b5f00 - uVar2,
                      (iRam200b5f04 - iVar1) - (uint)(uRam200b5f00 < uVar2),0,0);
    }
  }
  return;
}



//  @ 0xc3cc688  (thumb)

void FUN_0c3cc688(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_0c3c892c();
  if (iVar1 != 0) {
    uVar3 = func_0x0c3e1a1c();
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    uVar2 = (uint)uVar3;
    if ((int)((iVar1 - iRam200b5f64) - (uint)(uVar2 < uRam200b5f60)) < 0 ==
        (SBORROW4(iVar1,iRam200b5f64) != SBORROW4(iVar1 - iRam200b5f64,(uint)(uVar2 < uRam200b5f60))
        )) {
      FUN_0c3cc5e8(0x2c74f774);
    }
    else {
      func_0x0c094de8(uRam200b5bd0);
      func_0x0c099a74(0x200b5f68,&UNK_0c44c689,uRam200b5f60 - uVar2,
                      (iRam200b5f64 - iVar1) - (uint)(uRam200b5f60 < uVar2),0,0);
    }
  }
  return;
}



// FUN_0c4a52fc @ 0xc4a52fc  (thumb)

void FUN_0c4a52fc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined *puStack_40;
  undefined1 auStack_3c [16];
  undefined *puStack_2c;
  
  uRam20112e1d = 1;
  if (iRam20112dfc != 0) {
    bVar4 = bRam20112e10 & 0x10;
    if ((bRam20112e10 & 0x10) == 0) {
      bRam20112e10 = bRam20112e10 & 0xed | 0x12;
      func_0x0c4c8a30();
      uVar2 = FUN_0c125c38(0x2cbacfec);
      iVar1 = iRam20112dfc;
      FUN_0c9b6f1c(bVar4);
      if (iRam20112e18 == 0) {
        FUN_0c130d20(6,0x2cbad018,0x2cbace98,0x2cd256f4);
      }
      else {
        *(byte *)(iRam20112e18 + 0x18) = *(byte *)(iRam20112e18 + 0x18) & 0xfc | 1;
      }
      uVar3 = defineProperties(iVar1,0);
      func_0x0c4c8980(auStack_3c,0,0x24);
      puStack_2c = &UNK_0c5660f9;
      puStack_40 = &UNK_0c565d01;
      FUN_0c40a130(uVar3,5,0,uVar2,0,&puStack_40,2);
      bRam20112e10 = bRam20112e10 & 0xef;
      return;
    }
  }
  return;
}



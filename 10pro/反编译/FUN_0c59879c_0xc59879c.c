// FUN_0c59879c @ 0xc59879c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c59879c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char acStack_54 [8];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined4 auStack_3c [4];
  undefined *puStack_2c;
  undefined4 uStack_28;
  
  readjust_scroll(acStack_54,7);
  if (acStack_54[0] != '\x01') {
    if (iRam2011eb70 != 0) {
      func_0x0c4c8de8();
      iRam2011eb70 = 0;
    }
    iRam2011eb70 = defineProperties(uRam2011eb88,uRam2011eb84);
    func_0x0c4c8980(auStack_3c,0,0x24);
    puStack_40 = &UNK_0c65879d;
    auStack_3c[0] = FUN_0c125c38(0x2cbe36b0);
    puStack_2c = &UNK_0c657b05;
    uStack_28 = FUN_0c125c38(uRam2cd1a6fc);
    uVar1 = iRam2011eb70;
    uVar2 = FUN_0c125c38(0x2cbe36c0);
    FUN_0c40a130(uVar1,4,_FUN_0c59887c,uVar2,0,&puStack_40,2);
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_4c = 4;
    FUN_0c9e0aac(&uStack_4c);
    return;
  }
  func_0x0c4c8a30(uRam2011eb88);
  iRam2011eb70 = 0;
  uRam2011eb80 = 0;
  uRam2011eb7c = 0;
  uRam2011eb78 = 0;
  uRam2011eb74 = 0;
  FUN_0c59858c(uRam2011eb88);
  return;
}



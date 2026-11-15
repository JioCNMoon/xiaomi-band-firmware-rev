// aod_mode @ 0xc49e764  (FUN_0c3a2658)

void aod_mode(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puStack_38;
  undefined1 auStack_34 [16];
  undefined *puStack_24;
  
  if (iRam20112a34 != 0) {
    func_0x0c4c8de8();
    iRam20112a34 = func_0x0c9a7244(uRam20112a3c);
  }
  func_0x0c4c8960(uRam20112a38,1);
  func_0x0c4c91b0(iRam20112a34,1);
  uVar1 = defineProperties(iRam20112a34,0x200d30d8);
  func_0x0c4c8980(auStack_34,0,0x24);
  puStack_38 = &UNK_0c55f2b5;
  puStack_24 = &UNK_0c55f385;
  uVar2 = func_0x0c125c38(0x2cbabc3c);
  func_0x0c40a2c4(uVar1,5,uVar2,0,&puStack_38,2);
  return;
}



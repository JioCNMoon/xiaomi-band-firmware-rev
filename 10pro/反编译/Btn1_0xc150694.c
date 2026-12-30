// Btn1 @ 0xc150694  (thumb)

undefined4 Btn1(void)

{
  int iVar1;
  
  if ((-1 < iRam200f7090 << 0x1f) && (iVar1 = FUN_0c6895dc(), iVar1 != 0)) {
    if (((uRam200f7098 & 1) == 0) && (iVar1 = FUN_0c6895dc(0x200f7098), iVar1 != 0)) {
      func_0x0c4c8980(0x200f709c,0,0xa8);
      FUN_0c68871c(0,&UNK_0c20f855,0x200c8944);
      FUN_0c689614(0x200f7098);
    }
    FUN_0c150324(0x200f709c,0x2cb29880);
    FUN_0c150324(0x200f70a8,0x2cb29888);
    FUN_0c150324(0x200f70b4,0x2cb29890);
    FUN_0c150324(0x200f70c0,0x2cb29898);
    FUN_0c150324(0x200f70cc,0x2cb298a4);
    FUN_0c150324(0x200f70d8,0x2cb298b0);
    FUN_0c150324(0x200f70e4,0x2cb298b8);
    FUN_0c150324(0x200f70f0,0x2cb29864);
    FUN_0c150324(0x200f70fc,0x2cb29868);
    FUN_0c150324(0x200f7108,0x2cb2986c);
    FUN_0c150324(0x200f7114,0x2cb29870);
    FUN_0c150324(0x200f7120,0x2cb29874);
    FUN_0c150324(0x200f712c,0x2cb29878);
    FUN_0c150324(0x200f7138,0x2cb2987c);
    uRam200f7094 = 0x200f709c;
    FUN_0c689614(0x200f7090);
    return uRam200f7094;
  }
  return uRam200f7094;
}



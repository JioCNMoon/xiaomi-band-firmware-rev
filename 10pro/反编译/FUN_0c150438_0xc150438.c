// FUN_0c150438 @ 0xc150438  (thumb)

undefined4 FUN_0c150438(void)

{
  int iVar1;
  uint uVar2;
  
  if ((-1 < iRam200f6f40 << 0x1f) && (iVar1 = FUN_0c6895dc(), iVar1 != 0)) {
    uVar2 = uRam200f6f48 & 1;
    if ((uVar2 == 0) && (iVar1 = FUN_0c6895dc(0x200f6f48), iVar1 != 0)) {
      uRam200f6f4c = uVar2;
      uRam200f6f50 = uVar2;
      uRam200f6f54 = uVar2;
      uRam200f6f58 = uVar2;
      uRam200f6f5c = uVar2;
      uRam200f6f60 = uVar2;
      FUN_0c68871c(0,&UNK_0c20fbf1,0x200c8944);
      FUN_0c689614(0x200f6f48);
    }
    FUN_0c150324(0x200f6f4c,0x2cb84a68);
    FUN_0c150324(0x200f6f58,0x2cb29964);
    uRam200f6f44 = 0x200f6f4c;
    FUN_0c689614(0x200f6f40);
    return uRam200f6f44;
  }
  return uRam200f6f44;
}



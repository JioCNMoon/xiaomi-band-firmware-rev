// FUN_0c481a34 @ 0xc481a34  (thumb)

void FUN_0c481a34(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  byte unaff_r4;
  uint unaff_r5;
  bool bVar3;
  uint uStack_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [2];
  short sStack_26;
  
  uStack_38 = 2;
  func_0x0c4349f0(auStack_34,param_1);
  FUN_0c066740(auStack_30);
  FUN_0c069e7c();
  uVar2 = (uint)bRam200b7881;
  bVar3 = uVar2 == 2;
  if (bVar3) {
    uVar2 = unaff_r5;
    unaff_r4 = bRam200b7881;
  }
  if (bVar3) {
    uVar2 = 0;
  }
  else {
    unaff_r4 = (char)uVar2 + 1;
  }
  if ((uStack_38 & 0xffff) == 2) {
    func_0x0c4349f0(auStack_28,&uStack_38);
    if (sStack_26 == 0) {
      sStack_26 = 0x3500;
    }
    iVar1 = FUN_0c06a13c(&UNK_0c0e677f,auStack_28);
    if (-1 < iVar1) {
      func_0x0c4349f0(uVar2 * 0x10 + 0x200b7884,auStack_28);
      bRam200b7881 = unaff_r4;
      header_json();
      FUN_0c069e7c();
      uRam200b7880 = 0;
      uRam200b78a4 = 0;
      header_json();
      FUN_0c069e7c();
    }
  }
  header_json();
  return;
}



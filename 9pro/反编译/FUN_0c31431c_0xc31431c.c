// FUN_0c31431c @ 0xc31431c  (thumb)

undefined4 FUN_0c31431c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int iVar4;
  
  FUN_0c30ec40(param_1 + 0xc);
  uVar3 = *(uint *)(unaff_r4 + 0x8c) & 0xffe7ffff;
  if ((int)(*(uint *)(unaff_r4 + 0x8c) << 0x1a) < 0) {
    *(uint *)(unaff_r4 + 0x8c) = uVar3;
  }
  else {
    *(uint *)(unaff_r4 + 0x8c) = uVar3 | 0x20;
    iVar1 = FUN_0c071170(6);
    iVar4 = unaff_r4 + 100;
    iVar2 = FUN_0c42872c(iVar4,6);
    if (iVar2 == 0) {
      *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) | 0xc0;
      iVar2 = iVar1;
    }
    else {
      FUN_0c30eb8c(iVar1,6);
      *(byte *)(iVar1 + 5) = *(byte *)(iVar1 + 5) | 0xc0;
      iVar2 = iVar4;
      iVar4 = iVar1;
    }
    func_0x0c4349f0(iVar2,iVar4,6);
    *(undefined1 *)(unaff_r4 + 0x6a) = 1;
    if (iVar1 != 0) {
      FUN_0c314230();
      FUN_0c310e10(iVar1,0,0x8a7e005);
      FUN_0c312aa4();
    }
  }
  return 1;
}



//  @ 0xc2bc904  (thumb)

void FUN_0c2bc904(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_6c;
  undefined *puStack_68;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  
  iVar2 = func_0x0c1deba0(uRam200cf83c);
  if (iVar2 != 0) {
    *(int *)((uint)bRam200cf8b4 * 4 + 0x200cf868) = iVar2;
    iVar3 = func_0x0c1deba0(uRam200cf83c);
    if (iVar3 != 0) {
      *(int *)((uint)bRam200cf8b4 * 4 + 0x200cf840) = iVar3;
      func_0x0c1e17d8(iVar3,0x2c6d783b);
      func_0x0c1c2fca(iVar3,0);
      iVar4 = (int)*(short *)((uint)bRam200cf8b4 * 4 + 0x2c6d9fe4);
      sVar1 = *(short *)((uint)bRam200cf8b4 * 4 + 0x2c6d9fe6);
      func_0x0c1e17d8(iVar2,0x2c6d785f);
      sVar1 = func_0x0c1d81e6(iVar4,(int)sVar1);
      func_0x0c1dee00(iVar2,(int)(short)(sVar1 * -10));
      func_0x0c1e067c(iVar2,(int)(short)((*(short *)(iVar2 + 0x18) + 1) - *(short *)(iVar2 + 0x14)),
                      (int)(short)((*(short *)(iVar2 + 0x1a) + 1) - *(short *)(iVar2 + 0x16)));
      func_0x0c1d9218(&iStack_6c);
      iStack_6c = (bRam200cf8b4 + 0xf) * 4 + 0x200cf82c;
      uStack_4c = 0;
      uStack_48 = 0;
      iStack_44 = (short)((*(short *)(iVar3 + 0x18) + 1) - *(short *)(iVar3 + 0x14)) + iVar4;
      uStack_40 = 500;
      puStack_68 = &UNK_0c33c7d9;
      func_0x0c1dbb58(&iStack_6c);
      bRam200cf8b4 = bRam200cf8b4 + 1;
    }
  }
  return;
}



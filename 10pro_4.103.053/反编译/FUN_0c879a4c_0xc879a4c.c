// FUN_0c879a4c @ 0xc879a4c  (thumb)

void FUN_0c879a4c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r7;
  int unaff_r10;
  undefined4 *puVar8;
  
  uVar6 = *(byte *)(param_1 + 0xcc) & 2;
  if ((*(byte *)(param_1 + 0xcc) & 2) == 0) {
    iVar1 = func_0x0c596de8();
    iVar2 = func_0x0c596fa0();
    iVar3 = func_0x0c596740();
    *(uint *)(unaff_r7 + 0x144) = uVar6;
    *(uint *)(unaff_r7 + 0x14c) = uVar6;
    *(uint *)(unaff_r7 + 0x150) = uVar6;
    *(uint *)(unaff_r7 + 0x154) = uVar6;
    *(uint *)(unaff_r7 + 0x158) = uVar6;
    uVar6 = iVar1 + iVar3 * 2;
    puVar8 = (undefined4 *)(unaff_r7 + 0xc4);
    *(int *)(unaff_r7 + 0x148) = unaff_r10;
    uVar7 = iVar2 + iVar3 * 2;
    *puVar8 = *(undefined4 *)(unaff_r7 + 0x144);
    *(undefined4 *)(unaff_r7 + 200) = *(undefined4 *)(unaff_r7 + 0x148);
    *(undefined4 *)(unaff_r7 + 0xcc) = *(undefined4 *)(unaff_r7 + 0x14c);
    *(undefined4 *)(unaff_r7 + 0xd0) = *(undefined4 *)(unaff_r7 + 0x150);
    *(undefined4 *)(unaff_r7 + 0xd4) = *(undefined4 *)(unaff_r7 + 0x154);
    *(undefined4 *)(unaff_r7 + 0xd8) = *(undefined4 *)(unaff_r7 + 0x158);
    uVar4 = uRam20101458;
    iVar1 = func_0x0c597390(uRam20101458,puVar8);
    if (iVar1 != 0) {
      *(int *)(unaff_r7 + 0x6c) = iVar1;
      iVar1 = func_0x0c5967c0();
      iVar1 = *(int *)(iVar1 + 0xc);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x6c);
      if ((*(ushort *)(iVar1 + 4) == uVar6) && (*(ushort *)(iVar1 + 6) == uVar7)) {
        *(int *)(unaff_r10 + 0xc4) = iVar1;
        *(undefined4 *)(unaff_r10 + 200) = uVar5;
        return;
      }
      func_0x0c597698(uVar4,uVar5,0);
      *(undefined4 *)(unaff_r7 + 0x144) = 0;
      *(undefined4 *)(unaff_r7 + 0x148) = 0;
      *(undefined4 *)(unaff_r7 + 0x14c) = 0;
      *(undefined4 *)(unaff_r7 + 0x150) = 0;
      *(undefined4 *)(unaff_r7 + 0x154) = 0;
      *(undefined4 *)(unaff_r7 + 0x158) = 0;
      *(int *)(unaff_r7 + 0x148) = unaff_r10;
      *(undefined4 *)(unaff_r7 + 0x104) = *(undefined4 *)(unaff_r7 + 0x144);
      *(undefined4 *)(unaff_r7 + 0x108) = *(undefined4 *)(unaff_r7 + 0x148);
      *(undefined4 *)(unaff_r7 + 0x10c) = *(undefined4 *)(unaff_r7 + 0x14c);
      *(undefined4 *)(unaff_r7 + 0x110) = *(undefined4 *)(unaff_r7 + 0x150);
      *(undefined4 *)(unaff_r7 + 0x114) = *(undefined4 *)(unaff_r7 + 0x154);
      *(undefined4 *)(unaff_r7 + 0x118) = *(undefined4 *)(unaff_r7 + 0x158);
      func_0x0c596120(uRam20101458,unaff_r7 + 0x104);
    }
    if ((*(int *)(unaff_r10 + 0xc4) == 0) &&
       (iVar1 = func_0x0c5964d8(0x2010140c,uVar6,uVar7,*(undefined1 *)(unaff_r10 + 0xcd)),
       iVar1 != 0)) {
      *(byte *)(unaff_r10 + 0xcc) = *(byte *)(unaff_r10 + 0xcc) | 2;
      FUN_0c88eb94();
      *(int *)(unaff_r10 + 0xc4) = iVar1;
      *(byte *)(unaff_r10 + 0xcc) = *(byte *)(unaff_r10 + 0xcc) & 0xfd;
      *puVar8 = *(undefined4 *)(iVar1 + 0xc);
      uVar4 = func_0x0c596110(0x20116b6c,puVar8,iVar1,0);
      *(undefined4 *)(unaff_r10 + 200) = uVar4;
    }
  }
  return;
}



// FUN_0c3d5910 @ 0xc3d5910  (thumb)

void FUN_0c3d5910(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r7;
  int iVar8;
  undefined8 uVar9;
  longlong lVar10;
  
  uVar9 = FUN_0c110a98(unaff_r7 + 8,0x401);
  iVar6 = (int)uVar9;
  if (iVar6 < 0) {
    puVar1 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7e980,0x2cb7e4f0,*puVar1);
    return;
  }
  iVar8 = 0;
  FUN_0c110524(iVar6,(int)((ulonglong)uVar9 >> 0x20),0,0);
  FUN_0c11129c(iVar6,unaff_r4 + 0xa0,0xb0);
  FUN_0c0f9e48(iVar6);
  puVar1 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cb7e99c,0x2cb7e4f0,*puVar1);
  uVar5 = *(uint *)(unaff_r4 + 0x148);
  uVar4 = *(uint *)(unaff_r4 + 0x14c);
  if (uVar5 != 0 || uVar4 != 0) {
    FUN_0c36f560();
    uVar9 = FUN_0c36f580();
    uVar7 = (uint)((ulonglong)uVar9 >> 0x20);
    if (uVar7 < uVar4 || uVar4 - uVar7 < (uint)((uint)uVar9 <= uVar5)) {
      uVar7 = *(uint *)(unaff_r4 + 0x148);
      uVar5 = *(uint *)(unaff_r4 + 0x14c);
      FUN_0c36f560();
      uVar9 = FUN_0c36f580();
      uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
      if (uVar4 < uVar5 || uVar5 - uVar4 < (uint)((uint)uVar9 <= uVar7)) {
        uVar7 = *(uint *)(unaff_r4 + 0x148);
        uVar5 = *(uint *)(unaff_r4 + 0x14c);
        FUN_0c36f560();
        lVar10 = FUN_0c36f580();
        uVar4 = (uint)((ulonglong)(lVar10 + 0x15180) >> 0x20);
        if (uVar5 <= uVar4 && (uint)((uint)(lVar10 + 0x15180) <= uVar7) <= uVar5 - uVar4) {
          FUN_0c130d20(6,0x2cb7e9d4,0x2cb7e4f0);
          return;
        }
      }
      FUN_0c130d20(3,0x2cb7e9e8,0x2cb7e4f0);
      return;
    }
    FUN_0c36f560();
    lVar10 = FUN_0c36f580();
    lVar10 = lVar10 - *(longlong *)(unaff_r4 + 0x148);
    iVar2 = FUN_0c67e7f8((int)lVar10,(int)((ulonglong)lVar10 >> 0x20),0x15180,0);
    iVar2 = iVar2 + 1;
    FUN_0c36f560();
    FUN_0c36f580();
    FUN_0c130d20(6,0x2cb7e9b0,0x2cb7e4f0,iVar2);
    iVar6 = iVar2;
    if (0x1d < iVar2) {
      iVar6 = 0x1e;
    }
    if (0 < iVar2) {
      *(int *)(unaff_r7 + 4) = unaff_r4 + 0xa2;
      do {
        func_0x0c4c7d80(unaff_r4 + 0xf4,unaff_r4 + 0xf6,0x3a);
        uVar3 = *(undefined4 *)(unaff_r7 + 4);
        *(undefined2 *)(unaff_r4 + 0x12e) = 0;
        func_0x0c4c7d80(uVar3,unaff_r4 + 0xa4,0x50);
        *(undefined2 *)(unaff_r4 + 0xf2) = 0;
        FUN_0c3d546c();
        iVar8 = iVar8 + 1;
        FUN_0c3d5158();
      } while (iVar8 < iVar6);
      return;
    }
  }
  return;
}



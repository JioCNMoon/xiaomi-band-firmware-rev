// FUN_0c44c344 @ 0xc44c344  (thumb)

void FUN_0c44c344(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined2 uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  int *piVar8;
  
  func_0x0c4c8980(auStack_178,0,0x150);
  auStack_178[0] = 0x45302;
  uStack_170 = 0x35;
  uStack_160 = 0x5010001;
  uStack_168 = (undefined2)iRam2011018c;
  iVar2 = func_0x0c4c7a40(iRam2011018c << 3);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb987bc,0x2cb98d18,0x2cd1f728);
    return;
  }
  func_0x0c4c8980(iVar2,0,iRam2011018c << 3);
  iStack_164 = iVar2;
  FUN_0c130d20(3,0x2cb987d4,0x2cb98d18,0x2cd1f728,uStack_168);
  if (0 < iRam2011018c) {
    uVar10 = 0;
    do {
      iVar12 = (int)(short)uVar10;
      iVar3 = (**(code **)(iRam200eb658 + 0x70))(*(undefined4 *)(iRam20110190 + iVar12 * 8));
      uVar1 = *(ushort *)(iVar3 + 2);
      iVar4 = (**(code **)(iRam200eb658 + 0x78))(uVar1);
      piVar5 = (int *)func_0x0c4c7a40(iVar4 << 2);
      if (piVar5 == (int *)0x0) {
        FUN_0c130d20(3,0x2cb987ec,0x2cb98d18,0x2cd1f728);
        return;
      }
      func_0x0c4c8980(piVar5,0,iVar4 << 2);
      iVar4 = (**(code **)(iRam200eb658 + 0x7c))(uVar1,piVar5,iVar4);
      puVar11 = (uint *)(iVar2 + uVar10 * 8);
      if (iVar4 != 0) {
        piVar9 = (int *)(uVar10 * 8 + iRam20110190);
        uVar6 = 0;
        piVar7 = piVar5;
        do {
          piVar8 = piVar7 + 1;
          uVar6 = uVar6 + 1;
          if (*(int *)(*piVar7 + 4) == *piVar9) {
            *puVar11 = (uint)uVar1 << 0x10 | uVar6;
          }
          piVar7 = piVar8;
        } while (piVar8 != piVar5 + iVar4);
      }
      uVar6 = (**(code **)(iVar3 + 0x28))(0);
      iVar3 = iRam20110190;
      puVar11[1] = uVar6;
      FUN_0c130d20(6,0x2cb98804,0x2cb98d18,0x2cd1f728,*(undefined4 *)(iVar2 + iVar12 * 8),uVar6,
                   *(undefined4 *)(iVar3 + iVar12 * 8));
      func_0x0c4c7aa8(piVar5);
      uVar10 = uVar10 + 1 & 0xff;
    } while ((int)uVar10 < iRam2011018c);
  }
  FUN_0c9e5204(auStack_178,0);
  func_0x0c4c7aa8(iVar2);
  return;
}



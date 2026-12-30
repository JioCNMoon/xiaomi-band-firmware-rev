// FUN_0c55f04e @ 0xc55f04e  (thumb)

void FUN_0c55f04e(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  bool bVar11;
  undefined4 *puVar12;
  
  iVar1 = boardctl(*(undefined4 *)(unaff_r4 + 0x60),param_2 * 0x14);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cbd6d80,0x2cbd6454,0x2cd36dfc);
  }
  if (*(char *)(unaff_r4 + 0x58) != '\0') {
    uVar7 = (uint)*(ushort *)(unaff_r4 + 0x5c);
    uRam2011ccec = uVar7;
    if (9 < uVar7) {
      uRam2011ccec = 10;
    }
    iVar1 = *(int *)(unaff_r4 + 0x60);
    if (uVar7 != 0) {
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        FUN_0c130d20(6,0x2cbd6dc8,0x2cbd6454,0x2cd36dfc);
      } while (uVar7 != uVar5);
      if (uVar7 < 0xb) {
        iVar10 = 0;
        do {
          iVar8 = iVar1 + iVar10;
          uVar2 = *(undefined4 *)(iVar8 + 4);
          uVar3 = *(undefined4 *)(iVar8 + 8);
          uVar4 = *(undefined4 *)(iVar8 + 0xc);
          *(undefined4 *)(iVar10 + 0x2011cd40) = *(undefined4 *)(iVar1 + iVar10);
          *(undefined4 *)(iVar10 + 0x2011cd44) = uVar2;
          *(undefined4 *)(iVar10 + 0x2011cd48) = uVar3;
          *(undefined4 *)(iVar10 + 0x2011cd4c) = uVar4;
          bVar11 = iVar10 == uVar7 * 0x14 + -0x14;
          *(undefined4 *)(iVar10 + 0x2011cd50) = *(undefined4 *)(iVar8 + 0x10);
          iVar10 = iVar10 + 0x14;
          if (bVar11) break;
        } while (iVar10 != 200);
      }
      else {
        puVar9 = (undefined4 *)0x2011cdf4;
        puVar6 = (undefined4 *)(iVar1 + uVar7 * 0x14);
        do {
          uVar2 = puVar6[-4];
          uVar3 = puVar6[-3];
          uVar4 = puVar6[-2];
          *puVar9 = puVar6[-5];
          puVar9[1] = uVar2;
          puVar9[2] = uVar3;
          puVar9[3] = uVar4;
          puVar12 = puVar9 + 4;
          puVar9 = puVar9 + -5;
          *puVar12 = puVar6[-1];
          puVar6 = puVar6 + -5;
        } while (puVar9 != (undefined4 *)0x2011cd2c);
      }
    }
    FUN_0c55c6a4();
  }
  FUN_0c568ca8(0x2011ce18,0x14);
  FUN_0c568ce0(0x2011ce08,0x10);
  FUN_0c55d548();
  get_jpeg_size();
  FUN_0c981584(0x1f0001,0x200da7a0,1);
  return;
}



// FUN_0c5c0a80 @ 0xc5c0a80  (thumb)

void FUN_0c5c0a80(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  char cVar15;
  undefined1 uVar16;
  undefined8 uVar17;
  
  iVar13 = *(int *)(param_1 + 0x28);
  if (iVar13 != 0) {
    if (*(ushort *)(iVar13 + 300) != 0) {
      *(short *)(iVar13 + 0x12e) =
           (short)(*(int *)(iVar13 + 0x114) / (int)(uint)*(ushort *)(iVar13 + 300));
      iVar13 = *(int *)(param_1 + 0x28);
    }
    iVar14 = *(int *)(iVar13 + 0x174);
    if (iVar14 != 0) {
      if (*(uint *)(iVar14 + 0x1c) == 0) {
        uVar16 = 0;
      }
      else {
        uVar16 = (undefined1)(*(uint *)(iVar14 + 0x18) / *(uint *)(iVar14 + 0x1c));
      }
      uVar1 = *(undefined1 *)(iVar14 + 0x15);
      uVar3 = *(undefined4 *)(iVar14 + 0x24);
      uVar9 = *(undefined4 *)(iVar14 + 0x28);
      uVar12 = *(undefined4 *)(iVar14 + 0x30);
      uVar11 = *(undefined4 *)(iVar14 + 0x2c);
      cVar15 = *(char *)(iVar14 + 0x14);
      uVar4 = *(undefined4 *)(iVar14 + 0x34);
      if (cVar15 == -1) {
        cVar15 = '\0';
      }
      if (sRam201041ae == 0) {
        uVar2 = 0xa2;
        uVar6 = 0x907d6c5a;
      }
      else {
        uVar17 = FUN_0ca9d338();
        uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
        uVar5 = (undefined4)uVar17;
        FUN_0ca9d40c(uVar5,uVar10,0,0x3fe00000);
        uVar6 = FUN_0ca9d9bc();
        FUN_0ca9d40c(uVar5,uVar10,0x33333333,0x3fe33333);
        uVar7 = FUN_0ca9d9bc();
        FUN_0ca9d40c(uVar5,uVar10,0x66666666,0x3fe66666);
        uVar8 = FUN_0ca9d9bc();
        FUN_0ca9d40c(uVar5,uVar10,0x9999999a,0x3fe99999);
        iVar14 = FUN_0ca9d9bc();
        uVar6 = uVar6 & 0xff | (uVar7 & 0xff) << 8 | (uVar8 & 0xff) << 0x10 | iVar14 << 0x18;
        FUN_0ca9d40c(uVar5,uVar10,0xcccccccd,0x3feccccc);
        uVar2 = FUN_0ca9d9bc();
      }
      *(undefined1 *)(iVar13 + 0x136) = uVar16;
      *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x137) = uVar1;
      *(char *)(*(int *)(param_1 + 0x28) + 0x138) = cVar15;
      *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x139) = 0;
      iVar13 = *(int *)(param_1 + 0x28);
      *(undefined4 *)(iVar13 + 0x13c) = uVar3;
      *(undefined4 *)(iVar13 + 0x140) = uVar9;
      *(undefined4 *)(iVar13 + 0x144) = uVar11;
      *(undefined4 *)(iVar13 + 0x148) = uVar12;
      *(undefined4 *)(iVar13 + 0x14c) = uVar4;
      iVar13 = *(int *)(param_1 + 0x28);
      *(uint *)(iVar13 + 0x150) = uVar6;
      *(undefined1 *)(iVar13 + 0x154) = uVar2;
    }
    return;
  }
  iVar13 = FUN_0ca4efc4();
  if (iVar13 != 0) {
    FUN_0c9fbb04(3,0,0x2cc39a34,&stack0xffffffdc);
  }
  return;
}



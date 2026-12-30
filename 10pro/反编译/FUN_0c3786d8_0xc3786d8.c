// FUN_0c3786d8 @ 0xc3786d8  (thumb)

void FUN_0c3786d8(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  float fVar15;
  undefined8 uVar16;
  uint uStack_74;
  uint uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  
  uStack_68 = FUN_0c131664(0);
  func_0x0c4c8980(auStack_54,0);
  FUN_0c36f52c(&uStack_68,auStack_54);
  iVar8 = 0;
  uStack_6c = 0;
  iVar5 = (uint)(0x1d < iStack_50) + iStack_4c * 2;
  if (*(short *)(param_2 + 0x18) == 0) {
    uVar9 = 0;
    uVar6 = 0;
  }
  else {
    do {
      iVar10 = *(int *)(param_2 + 0x1c);
      iVar12 = iVar8 * 0x10;
      iVar11 = iVar10 + iVar8 * 0x10;
      iVar14 = iVar5;
      switch(*(undefined1 *)(iVar10 + iVar12)) {
      case 1:
        uStack_74 = **(int **)(param_1 + 0x44) -
                    (uint)*(ushort *)((int)*(int **)(param_1 + 0x44) + (iVar5 + 4) * 2 + 4);
        break;
      case 2:
        uStack_74 = *(int *)(*(int *)(param_1 + 0x44) + 4) -
                    (uint)*(ushort *)(*(int *)(param_1 + 0x44) + (iVar5 + 0x34) * 2 + 4);
        break;
      case 3:
        uStack_74 = (uint)*(ushort *)(*(int *)(param_1 + 0x44) + 8) -
                    (uint)*(ushort *)(*(int *)(param_1 + 0x44) + (iVar5 + 100) * 2 + 4);
        break;
      case 4:
        uStack_74 = (uint)*(byte *)(*(int *)(param_1 + 0x44) + 10);
        iVar14 = iVar5 / 2;
        break;
      default:
        FUN_0c130d20(3,0x2cb731f4,0x2cb7304c);
        goto LAB_0c3787b0;
      }
      FUN_0c130d20(4,0x2cb73208,0x2cb7304c,*(undefined1 *)(iVar10 + iVar12),
                   *(undefined4 *)(iVar11 + 4));
      if ((*(char *)(iVar10 + iVar12) != '\x04') && (iVar14 < (int)(uint)*(ushort *)(iVar11 + 10)))
      {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) - *(int *)(*(int *)(iVar11 + 0xc) + iVar14 * 4);
        *(undefined4 *)(*(int *)(iVar11 + 0xc) + iVar14 * 4) = 0;
      }
      if (*(uint *)(iVar11 + 4) < uStack_74) {
        FUN_0c130d20(4,0x2cb73220,0x2cb7304c,*(undefined1 *)(iVar10 + iVar12),*(uint *)(iVar11 + 4),
                     uStack_74);
      }
      else {
        FUN_0c37851c(param_1,iVar5,*(undefined4 *)(param_1 + 0x44),*(int *)(param_2 + 0x1c) + iVar12
                     ,&uStack_6c);
      }
LAB_0c3787b0:
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)(param_2 + 0x18));
    uVar9 = uStack_6c & 0xffff;
    uVar6 = uStack_6c >> 0x10;
  }
  uVar2 = FUN_0c131664(0);
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 8) = uVar2;
  FUN_0c367510(param_1 + 0x20,*(undefined4 *)(param_1 + 0x2c),0x184);
  RF_MSG(param_1 + 0x20);
  uVar13 = (uint)uRam2cd46468;
  uStack_60 = 0xb;
  uStack_5c = 0;
  uStack_58 = 0;
  uVar3 = FUN_0c2297a0(*(undefined4 *)(param_1 + 0x10),&uStack_60,uVar13);
  uVar16 = uStack_68;
  if (uVar3 != uVar13) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb731b8,0x2cb7304c,*puVar4);
    uVar16 = uStack_68;
  }
  uStack_68._4_4_ = (int)((ulonglong)uVar16 >> 0x20);
  uStack_68._0_4_ = (uint)uVar16;
  iVar5 = uStack_68._4_4_ +
          ((((uStack_68._4_4_ << 5 | (uint)uStack_68 >> 0x1b) - uStack_68._4_4_) -
           (uint)((uint)uStack_68 * 0x20 < (uint)uStack_68)) * 0x200 |
          (uint)uStack_68 * 0x1f >> 0x17) + (uint)CARRY4((uint)uStack_68 * 0x3e00,(uint)uStack_68);
  *(uint *)(param_1 + 0x48) = (uint)uStack_68 * 1000000;
  *(uint *)(param_1 + 0x4c) =
       uStack_68._4_4_ +
       (((iVar5 * 0x40 | (uint)uStack_68 * 0x3e01 >> 0x1a) - iVar5) -
       (uint)((uint)uStack_68 * 0xf8040 < (uint)uStack_68 * 0x3e01)) +
       (uint)CARRY4((uint)uStack_68 * 999999,(uint)uStack_68);
  piVar7 = *(int **)(param_1 + 0x44);
  iVar5 = *piVar7;
  *(int *)(param_1 + 0x50) = iVar5;
  iVar5 = uVar9 + iVar5;
  uVar9 = piVar7[1];
  *(float *)(param_1 + 0x58) = (float)uVar9;
  fVar15 = (float)uVar6 + (float)uVar9;
  uVar9 = (uint)*(byte *)((int)piVar7 + 10);
  *(ushort *)(param_1 + 0x5e) = (ushort)*(byte *)((int)piVar7 + 10);
  uVar1 = *(ushort *)(piVar7 + 2);
  *(float *)(param_1 + 0x58) = fVar15;
  uVar6 = (uint)uVar1;
  *(ushort *)(param_1 + 0x5c) = uVar1;
  *(int *)(param_1 + 0x50) = iVar5;
  uStack_68 = uVar16;
  uVar16 = FUN_0c67ddfc(fVar15);
  FUN_0c130d20(7,0x2cb730fc,0x2cb7304c,iVar5,uVar16,uVar9,uVar6);
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x14),param_1 + 0x48,uRam2cdc30b4);
  return;
}



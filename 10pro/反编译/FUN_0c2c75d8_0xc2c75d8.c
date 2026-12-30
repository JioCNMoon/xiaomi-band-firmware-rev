// FUN_0c2c75d8 @ 0xc2c75d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c75d8(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r8;
  undefined4 in_cr2;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uVar9 = *(uint *)(param_1 + 0xa0);
  if (-1 < (int)(uVar9 << 0x1f)) {
    long_page(param_1,0x2cb4fd60);
    coprocessor_loadlong(0xc,in_cr2,uVar9 * 0x800000 + -0x2d0);
    coprocessor_storelong(0xc,in_cr2,unaff_r8 + 0x2d0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((uVar9 & 6) == 0) {
    if (param_3 != 0x20) {
      FUN_0c2c6f60(param_1,param_3);
      FUN_0c2be6bc(param_1,0x2cb605d8);
      return;
    }
    FUN_0c2c215c(param_1,&uStack_58);
    FUN_0c2bb694(param_1,&uStack_58,0x20);
    iVar2 = FUN_0c2c6ae0(param_1);
    if (iVar2 == 0) {
      uVar10 = uStack_58 << 0x18 | (uStack_58 >> 8 & 0xff) << 0x10 | (uStack_58 >> 0x10 & 0xff) << 8
               | uStack_58 >> 0x18;
      uVar6 = uStack_54 << 0x18 | (uStack_54 >> 8 & 0xff) << 0x10 | (uStack_54 >> 0x10 & 0xff) << 8
              | uStack_54 >> 0x18;
      uStack_20 = uVar10 | (int)uVar10 >> 0x1f;
      uVar9 = uStack_50 << 0x18 | (uStack_50 >> 8 & 0xff) << 0x10 | (uStack_50 >> 0x10 & 0xff) << 8
              | uStack_50 >> 0x18;
      uStack_1c = uVar6 | (int)uVar6 >> 0x1f;
      uVar7 = uStack_4c << 0x18 | (uStack_4c >> 8 & 0xff) << 0x10 | (uStack_4c >> 0x10 & 0xff) << 8
              | uStack_4c >> 0x18;
      uVar3 = uStack_48 << 0x18 | (uStack_48 >> 8 & 0xff) << 0x10 | (uStack_48 >> 0x10 & 0xff) << 8
              | uStack_48 >> 0x18;
      uStack_30 = uVar3 | (int)uVar3 >> 0x1f;
      uStack_34 = uVar7 | (int)uVar7 >> 0x1f;
      uVar4 = uStack_44 << 0x18 | (uStack_44 >> 8 & 0xff) << 0x10 | (uStack_44 >> 0x10 & 0xff) << 8
              | uStack_44 >> 0x18;
      uStack_2c = uVar4 | (int)uVar4 >> 0x1f;
      uVar5 = uStack_40 << 0x18 | (uStack_40 >> 8 & 0xff) << 0x10 | (uStack_40 >> 0x10 & 0xff) << 8
              | uStack_40 >> 0x18;
      uStack_38 = uVar9 | (int)uVar9 >> 0x1f;
      uVar8 = uStack_3c << 0x18 | (uStack_3c >> 8 & 0xff) << 0x10 | (uStack_3c >> 0x10 & 0xff) << 8
              | uStack_3c >> 0x18;
      uStack_28 = uVar5 | (int)uVar5 >> 0x1f;
      uStack_24 = uVar8 | (int)uVar8 >> 0x1f;
      if ((int)(uVar10 | uVar6 | uVar9 | uVar7 | uVar3 | uVar4 | uVar5 | uVar8) < 0) {
        FUN_0c2be6bc(param_1,0x2cb4fdc8);
        return;
      }
      uVar1 = *(ushort *)(param_1 + 0x33e);
      if (-1 < *(short *)(param_1 + 0x33e)) {
        if ((int)((uint)uVar1 << 0x1b) < 0) {
          *(ushort *)(param_1 + 0x33e) = ~((ushort)~(ushort)(((uint)uVar1 << 0x11) >> 0x10) >> 1);
          FUN_0c2bbaf4(param_1,param_2);
          FUN_0c2be6bc(param_1,0x2cb4eae4);
        }
        else {
          *(ushort *)(param_1 + 0x33e) = uVar1 | 0x10;
          FUN_0c2bcf38(param_1,param_1 + 0x2f4,&uStack_38,1);
          FUN_0c2bbaf4(param_1,param_2);
        }
      }
    }
    return;
  }
  FUN_0c2c6f60(param_1,param_3);
  FUN_0c2be6bc(param_1,0x2cb4fd50);
  return;
}



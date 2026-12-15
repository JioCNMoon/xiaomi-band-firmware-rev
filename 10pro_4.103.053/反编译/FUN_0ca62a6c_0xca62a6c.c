// FUN_0ca62a6c @ 0xca62a6c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca62dd4) overlaps instruction at (ram,0x0ca62dd2)
    */

undefined4 FUN_0ca62a6c(void)

{
  short sVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 *puVar9;
  int extraout_r1;
  uint uVar10;
  undefined2 *puVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  int aiStack_90 [4];
  undefined4 auStack_80 [9];
  uint uStack_5c;
  undefined2 *puStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined2 *puStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined2 *puStack_28;
  
  puVar11 = (undefined2 *)0x0;
  uVar10 = 0x200b9288;
  uRam200b9214 = 1;
  uRam200b92bc = 0;
  uRam200b92d4 = 2;
  uRam200b92c8 = 0xca62a6d;
  uRam200b92cc = 0xca62a6d;
  uRam200b92d0 = 3;
  uRam200b92d8 = 1;
  uRam200b9378 = 1;
  uVar6 = FUN_0c9e6648();
  FUN_0ca46938(0x200b9358,0x1f,0x200b7dd8,uVar6);
  FUN_0ca461b4(0x200b937c,0,0);
  uRam200b9284 = 0x200b9288;
  FUN_0ca6bdc0();
  uRam200ee948 = 0x20134ad0;
  uRam200ee94c = 0x20134ad0;
  uRam20134ad0 = 0x200ee948;
  uRam20134ad4 = 0x200ee948;
  FUN_0ca6c9c4();
  iVar12 = 5;
  uRam200b9244 = 9;
  uRam200b9254 = 9;
  uRam200b925c = 9;
  uRam200b923c = 0;
  uRam200b9240 = 8;
  uRam200b9220 = 0x200b927c;
  uRam200b9258 = 8;
  uRam200b9238 = 0x200b926c;
  uRam200b9218 = 0;
  uRam200b921c = 0;
  uRam200b9248 = 0x200b9274;
  uRam200b924c = 0;
  uRam200b9250 = 0;
  uRam200b9224 = 1;
  uRam200b922c = 5;
  uRam200b9234 = 5;
  uRam200b9228 = 0x200b8060;
  uRam200b9230 = 0x200b8060;
  FUN_0c9ff938();
  uRam200b9214 = 2;
  FUN_0c9e3358(&uStack_34,&uStack_30);
  FUN_0ca57f14(uStack_34,uStack_30);
  puVar7 = (undefined4 *)FUN_0ca58054(0x40);
  puRam200b9264 = puVar7;
  if (puVar7 == (undefined4 *)0x0) {
LAB_0ca62cbc:
    FUN_0ca3dfe4(0x200b7de8,0x294,puVar7);
LAB_0ca62cc8:
    FUN_0ca3dfe4(0x200b7de8,0x206,puVar11);
  }
  else {
    uRam200b9260 = 0x10;
    *puVar7 = 0x200b9288;
    iVar8 = FUN_0ca61e68(0x200b9288,uRam200b92d4,0);
    if (iVar8 < 0) goto LAB_0ca62cc8;
    FUN_0ca6b158(0x200b9288);
    FUN_0c9e16e4(0x200b9288);
    FUN_0ca6bd80(0x200b9288);
    FUN_0ca61ef0(0x200b9288);
    *(undefined4 *)(iRam200b9290 + 8) = 3;
    uRam200b9214 = 3;
    FUN_0ca623c8();
    FUN_0ca62e9c();
    FUN_0c9ff984();
    func_0x0cbbb338();
    FUN_0ca61614();
    FUN_0ca6b3e0();
    FUN_0ca69070();
    FUN_0ca65004();
    FUN_0ca61518();
    FUN_0c9e8808();
    FUN_0c9e7640();
    FUN_0c9ff948();
    FUN_0ca6d57c();
    uRam200b9214 = 4;
    iVar8 = FUN_0ca620d8();
    if (-1 < iVar8) {
      uRam200b9214 = 5;
      FUN_0ca62e18();
      uRam200b9214 = 6;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c9e3510(&uStack_30);
      uVar16 = FUN_0ca61c6c();
      iVar8 = (int)((ulonglong)uVar16 >> 0x20);
      uVar10 = (uint)uVar16;
      iVar12 = iVar8 * 3 + (uint)CARRY4(uVar10,uVar10) + (uint)CARRY4(uVar10 * 2,uVar10);
      uVar13 = iVar8 + iVar12 + (iVar12 * 0x20 | uVar10 * 3 >> 0x1b) +
                                (uint)CARRY4(uVar10 * 3,uVar10 * 0x60) +
                       (uint)CARRY4(uVar10 * 99,uVar10);
      uVar4 = (ulonglong)(uVar10 * 100) * 0x8d4fdf3b + 0x83126e978d4fdf3b;
      lVar3 = (ulonglong)uVar13 * 0x8d4fdf3b +
              (ulonglong)CONCAT14(uVar4 < 0x83126e9700000000,(int)(uVar4 >> 0x20));
      uVar10 = (uint)(lVar3 + (ulonglong)(uVar10 * 100) * 0x83126e97 >> 0x20);
      lVar2 = (ulonglong)uVar13 * 0x83126e97;
      iVar12 = (int)((ulonglong)lVar2 >> 0x20);
      lVar2 = lVar2 + (ulonglong)CONCAT14(uVar10 < (uint)((ulonglong)lVar3 >> 0x20),uVar10);
      uVar13 = (uint)((ulonglong)lVar2 >> 0x20);
      uStack_3c = uStack_2c;
      uStack_40 = uStack_30 & 0xff;
      uVar10 = (uint)lVar2 >> 9 | uVar13 * 0x800000;
      puVar11 = (undefined2 *)(uVar13 >> 9);
      uStack_48 = uVar10;
      puStack_44 = puVar11;
      FUN_0c9ef2d8(0x2802,0,0x3947d95a,0x200b8028);
      uRam200b9208 = 0xca62991;
      FUN_0ca63934();
      if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
        if (sVar1 == 1) {
          FUN_0ca670d4();
        }
        else {
          *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
        }
        do {
          FUN_0c9e6590();
        } while( true );
      }
      puVar7 = (undefined4 *)FUN_0ca3dfe4(0x200b7de8,0x376,0);
      goto LAB_0ca62cbc;
    }
  }
  uVar15 = 0xca62ce1;
  puVar9 = puVar11;
  FUN_0ca3dfe4(0x200b7de8,0x336);
  software_interrupt(0x3b);
  puVar7 = (undefined4 *)(uint)*(ushort *)(extraout_r1 + 0x2a);
  uVar6 = *(undefined4 *)(puVar9 + 0x34);
  puVar9[0xc] = (short)puVar9;
  *puVar11 = 0xb;
  puVar5 = &uStack_48;
  if ((uVar10 >> 0x11 & 1) != 0) {
    uStack_54 = uVar10 >> 0x12;
    *(undefined2 **)(iVar12 + -0x38) = puVar9;
    *(undefined4 *)(iVar12 + -0x34) = 0xb;
    *(undefined2 *)(uVar10 + 2) = 0x13;
    uRam7150ea59 = 0xea41;
    uStack_50 = uRam7150eaa9;
    puVar14 = (uint *)aiStack_90;
    puVar7 = auStack_80;
    aiStack_90[0] = 0;
    auStack_80[0] = 0;
    uStack_5c = uVar10;
    puStack_58 = puVar11;
    uStack_4c = uVar15;
    puStack_28 = puVar9;
    aiStack_90[0] = FUN_0c9ed224(0,0x2ce284b0,iRam200eeab0 + 0x3fU >> 6,0x40);
    if (aiStack_90[0] < 0) {
      aiStack_90[0] = -aiStack_90[0];
      FUN_0ca4ef40(0xa03,0,0x2ccfe920,0x2ce282a8);
      goto LAB_0ca62d74;
    }
    uVar6 = 0x2ccfe948;
    puVar11 = (undefined2 *)0x2ccfe950;
    aiStack_90[0] = 0;
    puVar9 = (undefined2 *)FUN_0ca1c504(0x2ccfe950,0x2ccfe948,0x2ccf8ef4,1);
    puVar14 = (uint *)aiStack_90;
    puVar5 = (uint *)aiStack_90;
    if (-1 < (int)puVar9) goto LAB_0ca62d74;
  }
  puVar14 = puVar5;
  puVar14[2] = (uint)puVar9;
  *puVar14 = (uint)puVar11;
  puVar14[1] = uVar6;
  FUN_0ca4ef40(0xa03,0,0x2ccfe95c,0x2ce282a8);
LAB_0ca62d74:
  FUN_0ca6d598();
  FUN_0ca64df4();
  FUN_0ca46768(puVar7 + 1);
  puVar7[2] = 100;
  puVar7[6] = 0x1000;
  FUN_0ca4241c();
  *puVar14 = (uint)puVar7;
  puVar14[1] = 0;
  iVar12 = FUN_0ca6b250(0x2ccfe98c,&UNK_0c1c392d,0,puVar7 + 1);
  FUN_0ca46840(puVar7 + 1);
  if (iVar12 < 1) {
    FUN_0ca3dfe4(0x2ccfe998,0x17c,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 0;
}



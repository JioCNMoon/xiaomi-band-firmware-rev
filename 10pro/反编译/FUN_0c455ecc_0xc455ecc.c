// FUN_0c455ecc @ 0xc455ecc  (thumb)

/* WARNING: Instruction at (ram,0x0c516070) overlaps instruction at (ram,0x0c51606e)
    */

uint * FUN_0c455ecc(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int extraout_r1;
  undefined4 uVar7;
  uint *puVar8;
  undefined1 *puVar9;
  uint in_r12;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined4 uStack_118;
  uint uStack_114;
  uint uStack_110;
  undefined1 auStack_108 [6];
  undefined1 auStack_102 [2];
  uint *puStack_100;
  uint *puStack_fc;
  uint *puStack_f8;
  undefined1 *puStack_f4;
  uint *puStack_f0;
  uint *puStack_ec;
  undefined1 auStack_e0 [24];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [156];
  
  puVar15 = (undefined4 *)auStack_e0;
  puVar1 = (uint *)func_0x0c4c8cc8(0x2cd2024c);
  if ((puVar1 != (uint *)0x1) ||
     (puVar2 = (uint *)func_0x0c4c8da8(param_2), puVar1 = puVar2, puVar2 == (uint *)0x0)) {
LAB_0c455ee0:
    return puVar1;
  }
  puVar3 = (uint *)func_0x0c4c8210(param_2);
  puVar4 = (uint *)func_0x0c4c8ce8(param_2);
  puVar5 = (uint *)func_0x0c4c79e0(param_2);
  puVar1 = puVar5;
  if ((puVar4 != puVar5) && (puVar1 = (uint *)func_0x0c4c9578(), puVar4 != puVar1)) {
    puVar1 = (uint *)func_0x0c4c9578(puVar5);
    puVar5 = puVar1;
  }
  if ((int)((uint)(byte)puVar4[0x22e] << 0x1d) < 0) {
    return puVar1;
  }
  uVar16 = 0xc455f33;
  func_0x0c4c8680(puVar2,auStack_c0);
  puVar1 = (uint *)((int)puVar3 + -1);
  uVar7 = 0xc455f40;
  iVar6 = extraout_r1;
  puVar8 = puVar4;
  puVar9 = auStack_c8;
  puVar10 = (undefined4 *)auStack_e0;
  puVar11 = (undefined4 *)auStack_e0;
  puVar12 = auStack_e0;
  puVar13 = auStack_e0;
  puVar14 = (uint *)auStack_e0;
  switch(puVar1) {
  case (uint *)0x0:
    goto FUN_0c516044;
  case (uint *)0x1:
    goto FUN_0c516078;
  case (uint *)0x2:
  case (uint *)0x7:
    break;
  case (uint *)0x3:
  case (uint *)0x5:
  case (uint *)0x6:
  case (uint *)0x9:
  case (uint *)0xc:
  case (uint *)0xd:
  case (uint *)0xe:
  case (uint *)0xf:
  case (uint *)0x10:
  case (uint *)0x11:
  case (uint *)0x12:
  case (uint *)0x13:
  case (uint *)0x14:
  case (uint *)0x15:
  case (uint *)0x16:
  case (uint *)0x17:
  case (uint *)0x18:
  case (uint *)0x19:
    *(short *)(extraout_r1 + 0x2c) = (short)puVar4;
    puStack_fc = puVar2 + -0x97;
    puVar15 = &uStack_118;
    puVar11 = &uStack_118;
    puVar10 = &uStack_118;
    puVar9 = auStack_108;
    puStack_100 = puVar4;
    puStack_f8 = param_2;
    puStack_f4 = auStack_c8;
    puStack_f0 = puVar5;
    puStack_ec = puVar3;
    FUN_0c130d20(6,0x2cbc3f14,0x2cb8858c,0x2cd2d0f8);
    uStack_118 = FUN_0c9aeddc();
    puVar2 = (uint *)0x2011817f;
    uStack_110 = (uint)bRam2011817f;
    uStack_114 = (uint)bRam20118180;
    FUN_0c130d20(6,0x2cbc3f40,0x2cbc3b78,0x2cd2d0dc);
    puVar1 = (uint *)FUN_0c9aeddc();
    if (puVar1 != (uint *)0x0) {
      return puVar1;
    }
    iVar6 = FUN_0c9dcf28();
    if (iVar6 != 0) {
      puVar1 = (uint *)FUN_0c130d20(6,0x2cbc3fa4,0x2cb8858c,0x2cd2d0dc);
      return puVar1;
    }
    iVar6 = FUN_0c3ff490();
    if (iVar6 != 0) {
      puVar1 = (uint *)FUN_0c130d20(6,0x2cbc3fdc,0x2cb8858c,0x2cd2d0dc);
      return puVar1;
    }
    iVar6 = FUN_0c98129c();
    if ((iVar6 == 1) || (puVar1 = (uint *)FUN_0c98129c(), puVar1 == (uint *)0x2)) {
      puVar1 = (uint *)FUN_0c130d20(6,0x2cbc4014,0x2cb8858c,0x2cd2d0dc);
      return puVar1;
    }
    if (bRam20118180 != 0) {
      return puVar1;
    }
    uRam20118181 = 1;
    if (iRam201181c0 - 0xbU < 10) {
      uRam201180b0 = FUN_0c125c38(0x2cbc404c);
      param_2 = (uint *)0x201180b0;
      puVar4 = (uint *)0x2011809d;
      puVar1 = (uint *)FUN_0c125c38(0x2cbc406c);
      iVar6 = 0x14;
      in_r12 = 0x2cbc3dfc;
      goto FUN_0c5160fc;
    }
    if (4 < iRam201181c0 - 6U) {
      if (4 < iRam201181c0 - 1U) {
        uRam20118181 = 1;
        return (uint *)0x1;
      }
      uRam201180b0 = FUN_0c125c38(0x2cbc40a8);
      puVar4 = (uint *)0x2011809d;
      param_2 = (uint *)0x201180b0;
      if (cRam2011809d == '\0') {
        puVar1 = (uint *)FUN_0c125c38(0x2cbc406c);
      }
      else {
        puVar1 = (uint *)FUN_0c125c38(0x2cbc40c4);
        puVar10 = &uStack_118;
      }
      goto FUN_0c515fac;
    }
    uRam201180b0 = FUN_0c125c38(0x2cbc4088);
    param_2 = (uint *)0x201180b0;
    puVar4 = (uint *)0x2011809d;
    puVar1 = (uint *)FUN_0c125c38(0x2cbc406c);
    iVar6 = 10;
    in_r12 = 0x2cbc3e5c;
    uVar7 = 0x2cbc3e90;
    break;
  case (uint *)0x4:
    uVar16 = (uint)puVar1 >> ((uint)param_2 & 0x1f) | (int)puVar1 << 0x20 - ((uint)param_2 & 0x1f);
    iVar6 = **(int **)((uVar16 >> ((uint)puVar4 & 0x1f) | uVar16 << 0x20 - ((uint)puVar4 & 0x1f)) +
                      0xc);
    if ((iVar6 != 0x2000003) && (iVar6 != 0x1000003)) {
      return (uint *)0x0;
    }
    FUN_0c2239dc(0x20117e48);
    uRam20118094 = 0;
    uRam20117a90 = 0;
    FUN_0c9b6df8();
    return (uint *)0x1;
  case (uint *)0x8:
    goto FUN_0c51603c;
  case (uint *)0xa:
FUN_0c515fac:
    iVar6 = 5;
    in_r12 = 0x2cbc3ebc;
    uVar7 = 0x2cbc3eec;
    puVar11 = puVar10;
    break;
  case (uint *)0xb:
    puVar13 = auStack_e0;
    goto FUN_0c516044;
  case (uint *)0x1a:
FUN_0c5160fc:
    uVar7 = 0x2cbc3e30;
    puVar11 = puVar15;
    break;
  default:
    goto LAB_0c455ee0;
  }
  uRam2011809c = (undefined1)*puVar4;
  puVar4 = (uint *)0x201180b8;
  puVar5 = (uint *)0x201180ac;
  puVar3 = (uint *)0x201180a8;
  uRam201180a4 = uVar7;
  uRam201180a8 = in_r12;
  puRam201180ac = puVar1;
  iRam20118174 = iVar6;
  FUN_0c9dabbc(uRam201180b8,uRam201180bc,uRam201180c0);
  func_0x0c4c9520(0x201180b8,0,0x58);
  uVar17 = FUN_0c9da774(0x22,0);
  uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
  FUN_0c9da790(0x201180b8,uVar7,(int)uVar17,uVar7);
  FUN_0c9da7d0(0x201180b8,puRam201180ac);
  FUN_0c9da7c0(0x201180b8,*param_2);
  *(undefined2 *)(puVar9 + 4) = 0x9999;
  puVar9[6] = 0x99;
  FUN_0c9da840(0x201180b8,*(undefined4 *)(puVar9 + 4));
  uVar7 = FUN_0c125c38(0x2cbc40d8);
  FUN_0c9da7b0(0x201180b8,uVar7);
  FUN_0c9da7f0(0x201180b8,uRam201180a4);
  puVar12 = (undefined1 *)puVar11;
FUN_0c51603c:
  FUN_0c9da810(puVar4,&UNK_0c5d681d);
  puVar8 = puVar4;
  puVar13 = puVar12;
FUN_0c516044:
  FUN_0c9da878(puVar8,&UNK_0c5d7d25);
  FUN_0c9da888(puVar8,&UNK_0c5d5829);
  FUN_0c9da7e0(puVar8,*puVar3);
  FUN_0c9da820(puVar8,1);
  puVar4 = (uint *)0x1;
  FUN_0c9da898(puVar8);
  uVar16 = *puVar3;
  in_r12 = *puVar5;
  param_2 = (uint *)*param_2;
  puVar14 = (uint *)puVar13;
FUN_0c516078:
  puVar14[1] = in_r12;
  puVar14[2] = uVar16;
  *puVar14 = (uint)param_2;
  *(char *)puVar2 = (char)puVar4;
  puVar1 = (uint *)FUN_0c130d20(6,0x2cbc40e8,0x2cb8858c,0x2cd2d0dc);
  return puVar1;
}



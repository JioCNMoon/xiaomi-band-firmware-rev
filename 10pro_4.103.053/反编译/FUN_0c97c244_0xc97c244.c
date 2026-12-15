// FUN_0c97c244 @ 0xc97c244  (thumb)

int FUN_0c97c244(undefined4 param_1,int *param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  code *pcVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined1 auStack_3c [3];
  undefined1 uStack_39;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 == (int *)0x0) {
    FUN_0c983d6c(0x2ce0f1b8,0x2cceee50);
    return -1;
  }
  puVar2 = (undefined4 *)FUN_0ca58054(0x468);
  if (puVar2 == (undefined4 *)0x0) {
    return -0xc;
  }
  puVar2[0xb] = param_2;
  puVar2[2] = 0x2ce0f174;
  *puVar2 = 0x36;
  if (*(int *)(*param_2 + 0x54) == 0) {
    uVar5 = 500000;
  }
  else {
    uVar5 = *(undefined4 *)(*(int *)(*param_2 + 0x54) + 0x10);
  }
  puVar2[10] = uVar5;
  puVar2[0x10f] = 0;
  *(undefined2 *)(puVar2 + 0x10e) = 0;
  puVar2[0x110] = 0;
  *(undefined2 *)(puVar2 + 0x112) = *(undefined2 *)(*param_2 + 0x2e);
  puVar2[0x113] = *(undefined4 *)(*param_2 + 0x30);
  *(undefined1 *)(puVar2 + 0x114) = 0;
  puVar2[0x111] = 0;
  uVar1 = *(undefined1 *)(*param_2 + 0x2c);
  *(undefined1 *)(puVar2 + 0x38) = 0;
  *(undefined1 *)((int)puVar2 + 0x452) = uVar1;
  puVar2[0x60] = *(undefined4 *)(*param_2 + 0x34);
  puVar2[0x61] = *(undefined4 *)(*param_2 + 0x38);
  puVar2[0x5c] = *(undefined4 *)(*param_2 + 0x3c);
  puVar2[0x5d] = *(undefined4 *)(*param_2 + 0x40);
  iVar7 = *(int *)(*param_2 + 0x28);
  if (iVar7 == 0) {
    iVar7 = 0x2ce0f1a8;
  }
  puVar2[0x118] = iVar7;
  iVar7 = *param_2;
  if (*(undefined4 **)(iVar7 + 0x48) != (undefined4 *)0x0) {
    puVar2[0x113] = **(undefined4 **)(iVar7 + 0x48);
    iVar7 = *param_2;
  }
  puVar2[0x115] = *(undefined4 *)(iVar7 + 0x4c);
  uVar14 = FUN_0ca9d35c();
  FUN_0c983d1c(0x2ce0f1b8,0x2cceee60,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  piVar8 = (int *)puVar2[0xb];
  *(undefined2 *)(puVar2 + 0x116) = *(undefined2 *)(*(int *)(*piVar8 + 4) + 6);
  *(undefined2 *)((int)puVar2 + 0x45a) = *(undefined2 *)(*(int *)(*piVar8 + 4) + 0xe);
  *(undefined2 *)(puVar2 + 0x117) = *(undefined2 *)(*(int *)(*piVar8 + 4) + 0x16);
  puRam2011dab0 = puVar2;
  *(undefined2 *)((int)puVar2 + 0x45e) = *(undefined2 *)(*(int *)(*piVar8 + 4) + 0x1e);
  puVar10 = puVar2;
  if (*(code **)piVar8[2] != (code *)0x0) {
    (**(code **)piVar8[2])(piVar8[1],1);
    FUN_0ca545cc(15000);
    puVar10 = puRam2011dab0;
  }
  iVar7 = 2;
  while( true ) {
    iVar3 = FUN_0c979e30(puVar10,0,&uStack_38);
    uVar5 = 0x200ebee4;
    if (-1 < iVar3) break;
LAB_0c97c398:
    if (iVar7 == 1) goto LAB_0c97c650;
    iVar7 = 1;
  }
  uVar6 = uStack_38 & 0xff;
  if (bRam200ebeee != uVar6) {
    if (uVar6 == bRam200ebef9) {
      uVar5 = 0x200ebeef;
    }
    else {
      if (uVar6 != bRam200ebf04) {
        FUN_0c983d6c(0x2ce0f1b8,0x2cceec84);
        goto LAB_0c97c398;
      }
      uVar5 = 0x200ebefa;
    }
  }
  FUN_0c983d1c(0x2ce0f1b8,0x2cceec64,uVar6,uVar5);
  iVar7 = FUN_0c97a2b8(puVar10);
  if (-1 < iVar7) {
    uVar6 = FUN_0c97a1b8(puVar10,0,1);
    uVar4 = FUN_0c97a084(puVar10,0,1);
    if (-1 < (int)(uVar6 | uVar4)) {
      uVar6 = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      auStack_3c[0] = 0;
      FUN_0c97a014(puVar10,0xd3,4);
      puVar12 = &uStack_39;
      do {
        FUN_0c97a014(puVar10,0xd4,uVar6 & 0xff);
        FUN_0c979e30(puVar10,0xd0,auStack_3c);
        uVar6 = uVar6 + 1;
        puVar12 = puVar12 + 1;
        *puVar12 = auStack_3c[0];
      } while (uVar6 != 0x10);
      FUN_0c97a014(puVar10,0xd3,0);
      if ((uStack_2c._3_1_ == '\0') || (uStack_2c._3_1_ == 'w')) {
        uRam2011da80 = 0x293;
        uRam2011da84 = 0x312;
        uRam2011da88 = 0x4f8;
        uRam2011da8c = 0x341;
        uRam2011da90 = 0x3af;
        uRam2011da94 = 0x46c;
        uRam2011da98 = 0x21f;
        uRam2011da9c = 0x26a;
        uRam2011daa0 = 0x596;
      }
      else {
        uVar6 = 0;
        FUN_0c983d1c(0x2ce0f1b8,0x2cceee70,1);
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        auStack_3c[0] = 0;
        FUN_0c97a014(puVar10,0x23,0x10);
        FUN_0c97a014(puVar10,0x20,7);
        puVar11 = &uStack_39;
        puVar12 = puVar11;
        do {
          FUN_0c97a014(puVar10,0xd4,uVar6 & 0xff);
          FUN_0c979e30(puVar10,0xd0,auStack_3c);
          uVar6 = uVar6 + 1;
          puVar12 = puVar12 + 1;
          *puVar12 = auStack_3c[0];
          uVar4 = uStack_38;
        } while (uVar6 != 0x10);
        uVar6 = uStack_38 >> 0xe;
        FUN_0c97a014(puVar10,0xd4,0x40);
        FUN_0c97a014(puVar10,0xd3,4);
        FUN_0ca545cc(1000);
        puVar12 = &uStack_39;
        uVar13 = 0;
        do {
          FUN_0c97a014(puVar10,0xd4,uVar13 & 0xff);
          FUN_0c979e30(puVar10,0xd0,auStack_3c);
          uVar13 = uVar13 + 1;
          puVar12 = puVar12 + 1;
          *puVar12 = auStack_3c[0];
        } while (uVar13 != 0x10);
        FUN_0c97a014(puVar10,0xd3,0);
        if ((int)uStack_2c < 0) {
          uRam2011da80 = uStack_38 & 0xffff;
          uRam2011da8c = uStack_30 & 0xffff;
          uRam2011da88 = uStack_34._2_1_ & 0xf | (uStack_34 >> 0x18) << 4;
          uRam2011da84 = (uint)(uStack_34._2_1_ >> 4) | (uStack_34 >> 8 & 0xff) << 4;
          uRam2011da90 = (uint)(uStack_2c._2_1_ >> 4) | (uStack_2c >> 8 & 0xff) << 4;
          uRam2011da94 = (uStack_2c >> 0x18 & 0x7f) << 4 | uStack_2c._2_1_ & 0xf;
        }
        FUN_0c97a014(puVar10,0xd4,0x80);
        FUN_0c97a014(puVar10,0xd3,4);
        FUN_0ca545cc(1000);
        uVar13 = 0;
        do {
          FUN_0c97a014(puVar10,0xd4,uVar13 & 0xff);
          FUN_0c979e30(puVar10,0xd0,auStack_3c);
          uVar13 = uVar13 + 1;
          puVar11 = puVar11 + 1;
          *puVar11 = auStack_3c[0];
        } while (uVar13 != 0x10);
        FUN_0c97a014(puVar10,0xd3,0);
        if ((int)uStack_2c < 0) {
          uRam2011da98 = uStack_38 & 0xffff;
          uRam2011daa4 = uStack_30 & 0xffff;
          uRam2011daa0 = uStack_34._2_1_ & 0xf | (uStack_34 >> 0x18) << 4;
          uRam2011da9c = (uint)(uStack_34._2_1_ >> 4) | (uStack_34 >> 8 & 0xff) << 4;
          uRam2011daa8 = (uint)(uStack_2c._2_1_ >> 4) | (uStack_2c >> 8 & 0xff) << 4;
          uRam2011daac = uStack_2c._2_1_ & 0xf | (uStack_2c >> 0x18 & 0x7f) << 4;
        }
        FUN_0c97a014(puVar10,0xd4,0);
        FUN_0c97a014(puVar10,0xd3,4);
        FUN_0c97a014(puVar10,0xd3,0);
        FUN_0c983d1c(0x2ce0f1b8,0x2cceee80,uVar6 & 3,uVar4 >> 0x14 & 0xf);
        FUN_0c983d1c(0x2ce0f1b8,0x2cceee9c,uRam2011da80,uRam2011da84,uRam2011da88);
        FUN_0c983d1c(0x2ce0f1b8,0x2cceeebc,uRam2011da8c,uRam2011da90,uRam2011da94);
        FUN_0c983d1c(0x2ce0f1b8,0x2cceeedc,uRam2011da98,uRam2011da9c,uRam2011daa0);
        FUN_0c983d1c(0x2ce0f1b8,0x2cceeefc,uRam2011daa4,uRam2011daa8,uRam2011daac);
      }
      iVar7 = FUN_0c979e30(puVar10,0x20,&uStack_38);
      if (iVar7 < 0) {
        FUN_0c983d6c(0x2ce0f1b8,0x2cceecc4);
      }
      else {
        uVar6 = uStack_38 & 0xfb;
        uStack_38 = CONCAT31(uStack_38._1_3_,(char)uVar6);
        FUN_0c97a014(puVar10,0x20,uVar6);
      }
      iVar7 = FUN_0c979e30(puVar10,0x20,&uStack_38);
      if (iVar7 < 0) {
        FUN_0c983d6c(0x2ce0f1b8,0x2cceecc4);
      }
      else {
        uStack_38 = uStack_38 | 4;
        FUN_0c97a014(puVar10,0x20);
      }
      iVar7 = FUN_0c97a4b4(puVar10,0);
      if (-1 < iVar7) {
        pcVar9 = (code *)**(undefined4 **)(puVar2[0xb] + 8);
        if (pcVar9 != (code *)0x0) {
          (*pcVar9)(*(undefined4 *)(puVar2[0xb] + 4),0);
        }
        iVar7 = FUN_0c9f6534(puVar2,param_1);
        if (-1 < iVar7) {
          FUN_0c983d1c(0x2ce0f1b8,0x2cceef40,2);
          return iVar7;
        }
        goto LAB_0c97c66a;
      }
    }
  }
LAB_0c97c650:
  FUN_0c983d6c(0x2ce0f1b8,0x2cceef20);
  pcVar9 = (code *)**(undefined4 **)(puVar2[0xb] + 8);
  if (pcVar9 != (code *)0x0) {
    (*pcVar9)(*(undefined4 *)(puVar2[0xb] + 4),0);
  }
  iVar7 = -1;
LAB_0c97c66a:
  FUN_0ca57f88(puVar2);
  return iVar7;
}



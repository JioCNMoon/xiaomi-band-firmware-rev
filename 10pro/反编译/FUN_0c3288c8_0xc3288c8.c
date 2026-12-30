// FUN_0c3288c8 @ 0xc3288c8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c328d6a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c3288c8(undefined4 *param_1,undefined8 *param_2,uint param_3,int param_4,int param_5)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  ulonglong in_d0;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uStack_a8;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar3 = (undefined4)in_d0;
  uStack_7c = (undefined4)(in_d0 >> 0x20);
  if (param_4 == 0) {
    FUN_0c328768(0);
    FUN_0c6813f8(uVar3,uStack_7c,0x54442d18);
    uStack_a8 = FUN_0c682210();
    uStack_90 = FUN_0c6874a8(uVar3);
  }
  else {
    iVar2 = FUN_0c67e37c((undefined4)lRam200cb308,lRam200cb308._4_4_);
    if (iVar2 == 0) {
      FUN_0c328768(uVar3,param_4);
      FUN_0c6813f8(uVar3,uStack_7c,0x54442d18);
      uStack_a8 = FUN_0c682210();
      uRam20105740 = FUN_0c6874a8(uVar3);
      lRam200cb308 = (in_d0 & 0xffffffff00000000) + (in_d0 & 0xffffffff);
      uRam20105748 = (int)uStack_a8;
      uRam2010574c = (int)((ulonglong)uStack_a8 >> 0x20);
    }
    else {
      uStack_a8 = CONCAT44(uRam2010574c,uRam20105748);
    }
    uStack_90 = uRam20105740;
    uVar14 = FUN_0c67db3c(uVar3,uStack_7c,(undefined4)uRam200cb300,uRam200cb300._4_4_);
    iVar2 = FUN_0c67e3a4((int)uVar14,(uint)((ulonglong)uVar14 >> 0x20) & 0x7fffffff,0,0x40f51800);
    uVar14 = CONCAT44(uRam20105738._4_4_,(undefined4)uRam20105738);
    if (iVar2 != 0) goto joined_r0x0c328edc;
  }
  uVar14 = _fusion_center_update_image(uVar3,uStack_7c,0,0x40f51800);
  uVar10 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar3 = (undefined4)uVar14;
  uVar14 = _fusion_async_cb(uVar3,uVar10,0xe6ad58b8,0x3f654725);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x54442d18,0x401921fb);
  uVar4 = fusion_center_subscribe_all
                    ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x1a3e8b01,0x400f7045);
  uVar14 = FUN_0c6874a8(uVar4);
  uVar15 = _fusion_async_cb(uVar3,uVar10,0x211c4f67,0xbeef8534);
  uVar15 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0xf61a1302,0x3fd35aa8);
  uVar14 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                            (int)((ulonglong)uVar14 >> 0x20));
  uVar15 = _fusion_async_cb(uVar3,uVar10,0x7d72e756,0x3ef6c215);
  uVar15 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x5aa165e5,0x3fc78c69);
  uVar15 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  uVar14 = _fusion_async_cb(uVar3,uVar10,0x14fdb444,0x3f650150);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x54442d18,0x401921fb);
  uVar4 = fusion_center_subscribe_all
                    ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xd40dbf65,0x4000cd37);
  uVar14 = FUN_0c6874a8(uVar4);
  uVar17 = _fusion_async_cb(uVar3,uVar10,0x1fa36a18,0xbf09f762);
  uVar17 = fusion_center_subscribe_all
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x9c53a770,0x3fe92d73);
  uVar14 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar14,
                            (int)((ulonglong)uVar14 >> 0x20));
  uVar17 = _fusion_async_cb(uVar3,uVar10,0xcff4b344,0x3ef586fd);
  uVar17 = fusion_center_subscribe_all
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xcf8463a8,0x3fad5724);
  uVar17 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar17,
                      (int)((ulonglong)uVar17 >> 0x20));
  uVar14 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0xb2ff8f9d,0x3ed455a5);
  uRam20105730 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xb2ff8f9d,0x3ed455a5
                                 );
  uRam200cb300 = in_d0;
joined_r0x0c328edc:
  if (param_5 == 0) {
    iStack_84 = -0x80000000;
    uVar17 = 0;
    uVar15 = 0;
    iVar2 = -0x80000000;
  }
  else {
    iVar2 = (int)((ulonglong)uRam20105730 >> 0x20) + -0x80000000;
    iStack_84 = (int)((ulonglong)uVar14 >> 0x20) + -0x80000000;
    uVar15 = uVar14;
    uVar17 = uRam20105730;
  }
  uStack_7c = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack_80 = (undefined4)uVar17;
  uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_88 = (undefined4)uVar15;
  uStack_90._4_4_ = (int)((ulonglong)uStack_90 >> 0x20);
  iVar13 = uStack_90._4_4_ + -0x80000000;
  uRam20105738 = uVar14;
  uVar14 = _fusion_async_cb((undefined4)uStack_90,iVar13,0,0);
  uVar10 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = _fusion_async_cb(uStack_88,uVar4,0,0);
  uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar3 = (undefined4)uVar15;
  uStack_a8._4_4_ = (undefined4)((ulonglong)uStack_a8 >> 0x20);
  uVar15 = fusion_center_subscribe_all((undefined4)uStack_a8,uStack_a8._4_4_,0,0);
  uVar15 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,uVar10);
  uVar16 = fusion_center_subscribe_all((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,uVar5);
  uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar15 = _fusion_async_cb((undefined4)uStack_a8,uStack_a8._4_4_,0,0);
  uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar17 = fusion_center_subscribe_all((undefined4)uStack_90,uStack_90._4_4_,0,0);
  uVar17 = fusion_center_subscribe_all
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar15,uVar7);
  uVar18 = fusion_center_subscribe_all((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar3,uVar5);
  uVar19 = fusion_center_subscribe_all(uStack_88,uVar4,0,0);
  uVar17 = _fusion_async_cb(uStack_80,iVar2,0,0);
  uVar8 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar4 = (undefined4)uVar17;
  uVar15 = fusion_center_subscribe_all((int)uVar15,uVar7,0,0);
  uVar15 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(undefined4)uStack_90,
                        uStack_90._4_4_);
  uVar17 = fusion_center_subscribe_all((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar4,uVar8);
  uVar14 = FUN_0c67db3c(0,0,(int)uVar14,uVar10);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(undefined4)uStack_a8,
                      uStack_a8._4_4_);
  uVar20 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar8);
  uVar10 = (undefined4)((ulonglong)uVar20 >> 0x20);
  uVar21 = fusion_center_subscribe_all(uStack_80,iVar2,0,0);
  uVar14 = _fusion_async_cb((undefined4)uStack_a8,uStack_a8._4_4_,uStack_88,iStack_84);
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  uVar15 = _fusion_async_cb((undefined4)uStack_90,iVar13,uStack_80,uStack_7c);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  uVar22 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  uVar14 = _fusion_async_cb((undefined4)uStack_90,uStack_90._4_4_,uStack_88,iStack_84);
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  uVar15 = _fusion_async_cb(uStack_80,uStack_7c,(undefined4)uStack_a8,uStack_a8._4_4_);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  uVar23 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  uVar14 = _fusion_async_cb(uStack_88,iStack_84,0,0);
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  uVar15 = _fusion_async_cb(uStack_80,uStack_7c,0,0);
  uVar24 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  uVar7 = (undefined4)((ulonglong)uVar24 >> 0x20);
  uVar25 = fusion_center_subscribe_all((int)uVar24,uVar7,0,0x3ff00000);
  uVar9 = (undefined4)((ulonglong)uVar25 >> 0x20);
  uVar14 = uVar18;
  uVar15 = uVar19;
  uVar1 = uVar21;
  if (1 < param_3) {
    uVar14 = uVar17;
    uVar15 = uVar22;
    uVar17 = uVar18;
    uVar1 = uVar23;
    uVar22 = uVar19;
    uVar23 = uVar21;
  }
  uStack_3c = (undefined4)((ulonglong)uVar23 >> 0x20);
  uStack_40 = (undefined4)uVar23;
  uStack_44 = (undefined4)((ulonglong)uVar22 >> 0x20);
  uStack_48 = (undefined4)uVar22;
  uStack_4c = (undefined4)((ulonglong)uVar1 >> 0x20);
  uStack_50 = (undefined4)uVar1;
  uStack_5c = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack_60 = (undefined4)uVar17;
  uStack_64 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_68 = (undefined4)uVar15;
  uStack_6c = (undefined4)((ulonglong)uVar14 >> 0x20);
  uStack_70 = (undefined4)uVar14;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = 0;
  uVar14 = _fusion_async_cb((int)uVar16,uVar6,*param_1,param_1[1]);
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  *param_2 = uVar14;
  uVar15 = _fusion_async_cb(uStack_70,uStack_6c,param_1[2],param_1[3]);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  *param_2 = uVar14;
  uVar15 = _fusion_async_cb(uStack_68,uStack_64,param_1[4],param_1[5]);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  *param_2 = uVar14;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined4 *)((int)param_2 + 0xc) = 0;
  uVar14 = _fusion_async_cb(uStack_60,uStack_5c,*param_1,param_1[1]);
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  param_2[1] = uVar14;
  uVar15 = _fusion_async_cb((int)uVar20,uVar10,param_1[2],param_1[3]);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  param_2[1] = uVar14;
  uVar15 = _fusion_async_cb(uStack_50,uStack_4c,param_1[4],param_1[5]);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  param_2[1] = uVar14;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  uVar14 = _fusion_async_cb(uStack_48,uStack_44,*param_1,param_1[1]);
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  param_2[2] = uVar14;
  uVar15 = _fusion_async_cb(uStack_40,uStack_3c,param_1[2],param_1[3]);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  param_2[2] = uVar14;
  uVar15 = _fusion_async_cb((int)uVar25,uVar9,param_1[4],param_1[5]);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  param_2[2] = uVar14;
  if ((param_3 & 0xfffffffd) != 1) {
    return;
  }
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined4 *)((int)param_2 + 0x1c) = 0;
  uVar14 = _fusion_async_cb((int)uVar16,uVar6,param_1[6],param_1[7]);
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  param_2[3] = uVar14;
  uVar15 = _fusion_async_cb(uStack_70,uStack_6c,param_1[8],param_1[9]);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  param_2[3] = uVar14;
  uVar15 = _fusion_async_cb(uStack_68,uStack_64,param_1[10],param_1[0xb]);
  uVar16 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  param_2[3] = uVar16;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)((int)param_2 + 0x24) = 0;
  uVar14 = _fusion_async_cb(uStack_60,uStack_5c,param_1[6],param_1[7]);
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  param_2[4] = uVar14;
  uVar15 = _fusion_async_cb((int)uVar20,uVar10,param_1[8],param_1[9]);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  param_2[4] = uVar14;
  uVar15 = _fusion_async_cb(uStack_50,uStack_4c,param_1[10],param_1[0xb]);
  uVar18 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  param_2[4] = uVar18;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined4 *)((int)param_2 + 0x2c) = 0;
  uVar14 = _fusion_async_cb(uStack_48,uStack_44,param_1[6],param_1[7]);
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  param_2[5] = uVar14;
  uVar15 = _fusion_async_cb(uStack_40,uStack_3c,param_1[8],param_1[9]);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  param_2[5] = uVar14;
  uVar15 = _fusion_async_cb((int)uVar25,uVar9,param_1[10],param_1[0xb]);
  uVar19 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  param_2[5] = uVar19;
  uVar14 = _fusion_async_cb((undefined4)uStack_90,iVar13,0xd7cb9fce,0x3f131da7);
  uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar10 = (undefined4)uVar14;
  uVar14 = _fusion_async_cb((undefined4)uStack_a8,uStack_a8._4_4_,0xd7cb9fce,0x3f131da7);
  iVar2 = (int)((ulonglong)uVar14 >> 0x20);
  uVar6 = (undefined4)uVar14;
  uVar14 = _fusion_async_cb(uVar6,iVar2 + -0x80000000,0,0);
  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = fusion_center_subscribe_all(uVar10,uVar9,0,0);
  uVar15 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,uVar11);
  uVar20 = fusion_center_subscribe_all((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,uVar5);
  uVar15 = _fusion_async_cb(uVar10,uVar9,0,0);
  uVar12 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar17 = fusion_center_subscribe_all(uVar6,iVar2,0,0);
  uVar17 = fusion_center_subscribe_all
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar15,uVar12);
  uVar21 = fusion_center_subscribe_all((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar3,uVar5);
  uVar25 = fusion_center_subscribe_all(uVar3,uVar5,0,0);
  uVar15 = fusion_center_subscribe_all((int)uVar15,uVar12,0,0);
  uVar15 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar6,iVar2);
  uVar17 = fusion_center_subscribe_all((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar4,uVar8);
  uVar14 = FUN_0c67db3c(0,0,(int)uVar14,uVar11);
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar10,uVar9);
  uVar26 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar8);
  uVar27 = fusion_center_subscribe_all(uVar4,uVar8,0,0);
  uVar14 = _fusion_async_cb(uVar10,uVar9,uStack_88,iStack_84);
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  uVar15 = _fusion_async_cb(uStack_80,uStack_7c,uVar6,iVar2 + -0x80000000);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  uVar22 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  uVar14 = _fusion_async_cb(uVar6,iVar2,uStack_88,iStack_84);
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  uVar15 = _fusion_async_cb(uVar10,uVar9,uStack_80,uStack_7c);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  uVar23 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  uVar24 = fusion_center_subscribe_all((int)uVar24,uVar7,0,0);
  uVar14 = uVar21;
  uVar15 = uVar25;
  uVar1 = uVar27;
  if (1 < param_3) {
    uVar14 = uVar17;
    uVar15 = uVar22;
    uVar17 = uVar21;
    uVar1 = uVar23;
    uVar22 = uVar25;
    uVar23 = uVar27;
  }
  uStack_3c = (undefined4)((ulonglong)uVar23 >> 0x20);
  uStack_40 = (undefined4)uVar23;
  uStack_44 = (undefined4)((ulonglong)uVar22 >> 0x20);
  uStack_48 = (undefined4)uVar22;
  uStack_4c = (undefined4)((ulonglong)uVar1 >> 0x20);
  uStack_50 = (undefined4)uVar1;
  uStack_5c = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack_60 = (undefined4)uVar17;
  uStack_64 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_68 = (undefined4)uVar15;
  uStack_6c = (undefined4)((ulonglong)uVar14 >> 0x20);
  uStack_70 = (undefined4)uVar14;
  uVar14 = _fusion_async_cb((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),*param_1,param_1[1]);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar16,
                      (int)((ulonglong)uVar16 >> 0x20));
  param_2[3] = uVar14;
  uVar15 = _fusion_async_cb(param_1[2],param_1[3],uStack_70,uStack_6c);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  param_2[3] = uVar14;
  uVar15 = _fusion_async_cb(param_1[4],param_1[5],uStack_68,uStack_64);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  param_2[3] = uVar14;
  uVar14 = _fusion_async_cb(*param_1,param_1[1],uStack_60,uStack_5c);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar18,
                      (int)((ulonglong)uVar18 >> 0x20));
  param_2[4] = uVar14;
  uVar15 = _fusion_async_cb((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),param_1[2],param_1[3]);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  param_2[4] = uVar14;
  uVar15 = _fusion_async_cb(param_1[4],param_1[5],uStack_50,uStack_4c);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  param_2[4] = uVar14;
  uVar14 = _fusion_async_cb(uStack_48,uStack_44,*param_1,param_1[1]);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar19,
                      (int)((ulonglong)uVar19 >> 0x20));
  param_2[5] = uVar14;
  uVar15 = _fusion_async_cb(uStack_40,uStack_3c,param_1[2],param_1[3]);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  param_2[5] = uVar14;
  uVar15 = _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),param_1[4],param_1[5]);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  param_2[5] = uVar14;
  return;
}



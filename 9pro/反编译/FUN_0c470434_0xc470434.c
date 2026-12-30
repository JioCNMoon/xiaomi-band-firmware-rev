// FUN_0c470434 @ 0xc470434  (thumb)

/* WARNING: Instruction at (ram,0x0c4f0544) overlaps instruction at (ram,0x0c4f0542)
    */

void FUN_0c470434(uint *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined *puVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint *puVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  undefined4 *puVar48;
  int *piVar49;
  int *piVar50;
  undefined4 *puVar51;
  uint *puVar52;
  uint *puVar53;
  uint *in_stack_000021f8;
  undefined4 *in_stack_000021fc;
  int in_stack_000026f8;
  uint *in_stack_000026fc;
  uint in_stack_00002700;
  uint in_stack_00002704;
  uint in_stack_00002708;
  uint in_stack_00002710;
  uint in_stack_00002714;
  uint in_stack_00002718;
  uint in_stack_00002720;
  uint in_stack_00002728;
  uint in_stack_00002730;
  uint in_stack_00002738;
  uint in_stack_00002740;
  uint in_stack_00002744;
  uint in_stack_00002748;
  uint in_stack_00002750;
  uint in_stack_00002758;
  uint in_stack_00002760;
  uint in_stack_00002768;
  uint in_stack_0000276c;
  uint in_stack_00002770;
  uint in_stack_00002778;
  uint in_stack_00002780;
  uint in_stack_00002788;
  uint in_stack_00002790;
  uint in_stack_00002798;
  uint in_stack_000027a0;
  uint in_stack_000027a8;
  
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  FUN_0c2f7b18(param_1,0x2000,param_1[0x20]);
  iVar4 = FUN_0c2f780c(param_1,param_2);
  if (iVar4 != 0) {
    return;
  }
  puVar48 = (undefined4 *)0x0;
  while( true ) {
    puVar51 = puRam200d2820;
    if (puVar48 != (undefined4 *)0x0) {
      puVar51 = (undefined4 *)*puVar48;
    }
    if (puVar51 == (undefined4 *)0x0) break;
    puVar48 = puVar51;
    if (param_1 == (uint *)puVar51[0x24]) {
      uVar5 = FUN_0c45b694(param_1);
      if (uVar5 == 0) {
        if (*(char *)(puVar51 + 0x16) == '\0') {
          param_1[0xf] = 0;
          if ((*(byte *)(puVar51 + 0xd) & 0xf) == 4) {
            iVar4 = *(int *)(puVar51[0x24] + 0x30);
            *(uint *)(puVar51[0x24] + 0x38) = iVar4 + *(byte *)(iVar4 + 5) + 0x34;
            uVar6 = FUN_0c2f7c38(param_1,puVar51,0x10);
            FUN_0c2f93a0(param_1,puVar51,uVar6);
          }
        }
        else {
          puVar52 = (uint *)puVar51[0x24];
          *(undefined1 *)(puVar51 + 0x16) = 0;
          if (param_1 != puVar52) {
            FUN_0c064b8a(0x2c79a52c,0x148);
          }
          bVar2 = *(byte *)((int)puVar51 + 0x59);
          bVar1 = *(byte *)(param_1[0xc] + 5);
          param_1[0xf] = uVar5;
          param_1[0xe] = param_1[0xc] + bVar1 + 0x34;
          iRam200d3070 = iRam200d3070 + 1;
          uVar5 = (uint)*(byte *)(puVar51 + 0xd);
          if (uVar5 != 0) {
            if ((uVar5 == 8) || (uVar5 == 6)) {
              if (bVar2 < *(byte *)((int)puVar51 + 0x59)) {
                *(byte *)((int)puVar51 + 0x59) = *(byte *)((int)puVar51 + 0x59) - bVar2;
              }
              else {
                *(undefined1 *)((int)puVar51 + 0x59) = 0;
                *(undefined1 *)(puVar51 + 0xd) = 0;
                FUN_0c2f7c38(puVar52,puVar51,0x200);
              }
LAB_0c470544:
              *(undefined2 *)(puVar52 + 0xf) = 0;
            }
            else if (puVar51[0x22] == 0) {
              if ((uVar5 & 0xf) != 4) goto LAB_0c470544;
              if ((*(char *)((int)puVar51 + 0x5b) == '\0') ||
                 (cVar3 = *(char *)(puVar51 + 0x17), *(byte *)(puVar51 + 0x17) = cVar3 + bVar2,
                 (byte)(cVar3 + bVar2) == '\0')) {
                uVar6 = FUN_0c2f7c38(puVar52,puVar51,0x10);
                FUN_0c2f93a0(puVar52,puVar51,uVar6);
              }
              else {
                *(undefined1 *)((int)puVar51 + 0x5b) = 0;
                *(undefined1 *)(puVar51 + 0x17) = 0;
                FUN_0c2f7592(puVar52,puVar51,0x10);
              }
            }
            else {
              if (bVar2 < *(byte *)((int)puVar51 + 0x59)) {
                *(byte *)((int)puVar51 + 0x59) = *(byte *)((int)puVar51 + 0x59) - bVar2;
                goto LAB_0c470544;
              }
              *(undefined1 *)((int)puVar51 + 0x59) = 0;
              if ((uVar5 == 2) && (4 < *(byte *)((int)puVar51 + 0x5a))) {
                *(undefined1 *)(puVar51 + 0xd) = 0;
                iVar4 = FUN_0c2f7214(puVar51 + 8,*(undefined2 *)((int)puVar51 + 0x5e));
                if (iVar4 != 0) {
                  FUN_0c2f7c38(puVar52,iVar4,0x200);
                }
                FUN_0c2f7530(puVar52,puVar51,0x14,0x28);
                *(undefined1 *)(puVar51 + 0xc) = 0;
                FUN_0c2fb21c(puVar51);
                goto LAB_0c4705b4;
              }
              if (*(short *)(puVar51 + 0x2a) == 0) {
                uVar9 = (uint)*(byte *)((int)puVar51 + 0x5a);
                if ((uVar5 != 3) || (uVar9 < 5)) {
                  if (3 < uVar9) {
                    uVar9 = 4;
                  }
                  *(byte *)((int)puVar51 + 0x5a) = *(byte *)((int)puVar51 + 0x5a) + 1;
                  uVar9 = 3 << uVar9;
                  sRam200d28ba = sRam200d28ba + 1;
                  puVar11 = (uint *)((uVar5 & 0xf) - 2);
                  *(char *)((int)puVar51 + 0x59) = (char)uVar9;
                  puVar10 = &UNK_0c47062c;
                  puVar25 = puVar11;
                  puVar53 = puVar52;
                  switch(puVar11) {
                  case (uint *)0x0:
                    while( true ) {
                      puVar11 = in_stack_000021f8;
                      *(uint **)(puVar10 + 0x24) = puVar25;
                      puVar51 = in_stack_000021fc;
alipay_get_dev_companyName:
                      puVar10 = &stack0x00002758;
alipay_dev_get_productType:
                      *(uint **)(puVar10 + 0x28) = puVar11;
                      *(undefined4 **)(puVar10 + 0x2c) = puVar51;
                      uVar9 = in_stack_00002780 * 2;
                      puVar53 = puVar52;
alipay_inner_gen_device_model:
                      uVar9 = in_stack_00002780 >> 0x1f | uVar9;
                      iVar4 = (in_stack_000027a8 >> 0x1b | in_stack_000027a8 << 5) +
                              in_stack_00002788 +
                              (in_stack_000027a0 & in_stack_00002798 |
                              (in_stack_000027a0 | in_stack_00002798) & in_stack_00002790) + uVar9;
                      uVar26 = iVar4 + 0x8f1bbcdc;
                      uVar27 = in_stack_000027a0 >> 2 | in_stack_000027a0 << 0x1e;
                      uVar5 = in_stack_00002708 ^ in_stack_00002718 ^ in_stack_00002748 ^
                              in_stack_00002770;
                      uVar28 = uVar5 >> 0x1f | uVar5 * 2;
                      iVar7 = (uVar26 >> 0x1b | uVar26 * 0x20) + in_stack_00002790 +
                              (in_stack_000027a8 & uVar27 |
                              (in_stack_000027a8 | uVar27) & in_stack_00002798) + uVar28;
                      uVar29 = iVar7 + 0x8f1bbcdc;
                      uVar30 = in_stack_000027a8 >> 2 | in_stack_000027a8 << 0x1e;
                      uVar5 = in_stack_00002710 ^ in_stack_00002720 ^ in_stack_00002750 ^
                              in_stack_00002778;
                      uVar31 = uVar5 >> 0x1f | uVar5 * 2;
                      iVar8 = (uVar29 >> 0x1b | uVar29 * 0x20) + in_stack_00002798 +
                              (uVar26 & uVar30 | (uVar26 | uVar30) & uVar27) + uVar31;
                      uVar32 = iVar8 + 0x8f1bbcdc;
                      uVar26 = uVar26 >> 2 | iVar4 * 0x40000000;
                      uVar5 = in_stack_00002718 ^ in_stack_00002728 ^ in_stack_00002758 ^ uVar9;
                      uVar33 = uVar5 >> 0x1f | uVar5 * 2;
                      iVar4 = (uVar32 >> 0x1b | uVar32 * 0x20) + uVar27 +
                              (uVar29 & uVar26 | (uVar29 | uVar26) & uVar30) + uVar33;
                      uVar27 = iVar4 + 0x8f1bbcdc;
                      uVar29 = uVar29 >> 2 | iVar7 * 0x40000000;
                      uVar5 = in_stack_00002720 ^ in_stack_00002730 ^ in_stack_00002760 ^ uVar28;
                      uVar34 = uVar5 >> 0x1f | uVar5 * 2;
                      iVar7 = (uVar27 >> 0x1b | uVar27 * 0x20) + uVar30 +
                              (uVar32 & uVar29 | (uVar32 | uVar29) & uVar26) + uVar34;
                      uVar30 = iVar7 + 0x8f1bbcdc;
                      uVar32 = uVar32 >> 2 | iVar8 * 0x40000000;
                      uVar5 = in_stack_00002728 ^ in_stack_00002738 ^ in_stack_00002768 ^ uVar31;
                      uVar35 = uVar5 >> 0x1f | uVar5 * 2;
                      iVar8 = (uVar30 >> 0x1b | uVar30 * 0x20) + uVar26 +
                              (uVar27 & uVar32 | (uVar27 | uVar32) & uVar29) + uVar35;
                      uVar26 = iVar8 + 0x8f1bbcdc;
                      uVar27 = uVar27 >> 2 | iVar4 * 0x40000000;
                      uVar5 = in_stack_00002730 ^ in_stack_00002740 ^ in_stack_00002770 ^ uVar33;
                      uVar36 = uVar5 >> 0x1f | uVar5 * 2;
                      iVar4 = (uVar26 >> 0x1b | uVar26 * 0x20) + uVar29 +
                              (uVar30 & uVar27 | (uVar30 | uVar27) & uVar32) + uVar36;
                      uVar29 = iVar4 + 0x8f1bbcdc;
                      uVar30 = uVar30 >> 2 | iVar7 * 0x40000000;
                      uVar5 = in_stack_00002738 ^ in_stack_00002748 ^ in_stack_00002778 ^ uVar34;
                      uVar37 = uVar5 >> 0x1f | uVar5 * 2;
                      iVar7 = (uVar29 >> 0x1b | uVar29 * 0x20) + uVar32 +
                              (uVar26 & uVar30 | (uVar26 | uVar30) & uVar27) + uVar37;
                      uVar32 = iVar7 + 0x8f1bbcdc;
                      uVar26 = uVar26 >> 2 | iVar8 * 0x40000000;
                      uVar5 = in_stack_00002740 ^ in_stack_00002750 ^ uVar9 ^ uVar35;
                      uVar38 = uVar5 >> 0x1f | uVar5 * 2;
                      iVar8 = (uVar32 >> 0x1b | uVar32 * 0x20) + uVar27 +
                              (uVar29 & uVar26 | (uVar29 | uVar26) & uVar30) + uVar38;
                      uVar27 = iVar8 + 0x8f1bbcdc;
                      uVar29 = uVar29 >> 2 | iVar4 * 0x40000000;
                      uVar5 = in_stack_00002748 ^ in_stack_00002758 ^ uVar28 ^ uVar36;
                      uVar39 = uVar5 >> 0x1f | uVar5 * 2;
                      iVar4 = (uVar27 >> 0x1b | uVar27 * 0x20) + uVar30 +
                              (uVar32 & uVar29 | (uVar32 | uVar29) & uVar26) + uVar39;
                      uVar30 = iVar4 + 0x8f1bbcdc;
                      uVar32 = uVar32 >> 2 | iVar7 * 0x40000000;
                      uVar5 = in_stack_00002750 ^ in_stack_00002760 ^ uVar31 ^ uVar37;
                      uVar40 = uVar5 >> 0x1f | uVar5 * 2;
                      iVar7 = (uVar30 >> 0x1b | uVar30 * 0x20) + uVar26 +
                              (uVar27 & uVar32 | (uVar27 | uVar32) & uVar29) + uVar40;
                      uVar26 = iVar7 + 0x8f1bbcdc;
                      uVar27 = uVar27 >> 2 | iVar8 * 0x40000000;
                      uVar5 = in_stack_00002758 ^ in_stack_00002768 ^ uVar33 ^ uVar38;
                      uVar41 = uVar5 >> 0x1f | uVar5 * 2;
                      iVar8 = (uVar26 >> 0x1b | uVar26 * 0x20) + uVar29 +
                              (uVar30 & uVar27 | (uVar30 | uVar27) & uVar32) + uVar41;
                      uVar29 = iVar8 + 0x8f1bbcdc;
                      uVar30 = uVar30 >> 2 | iVar4 * 0x40000000;
                      uVar5 = in_stack_00002760 ^ in_stack_00002770 ^ uVar34 ^ uVar39;
                      uVar42 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar32 = uVar42 + uVar32 + (uVar29 >> 0x1b | uVar29 * 0x20) +
                               (uVar26 ^ uVar30 ^ uVar27) + 0xca62c1d6;
                      uVar26 = uVar26 >> 2 | iVar7 * 0x40000000;
                      uVar5 = in_stack_00002768 ^ in_stack_00002778 ^ uVar35 ^ uVar40;
                      uVar43 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar27 = uVar43 + uVar27 + (uVar32 >> 0x1b | uVar32 * 0x20) +
                               (uVar29 ^ uVar26 ^ uVar30) + 0xca62c1d6;
                      uVar29 = uVar29 >> 2 | iVar8 * 0x40000000;
                      uVar5 = in_stack_00002770 ^ uVar9 ^ uVar36 ^ uVar41;
                      uVar44 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar30 = uVar44 + uVar30 + (uVar27 >> 0x1b | uVar27 * 0x20) +
                               (uVar32 ^ uVar29 ^ uVar26) + 0xca62c1d6;
                      uVar32 = uVar32 >> 2 | uVar32 * 0x40000000;
                      uVar5 = in_stack_00002778 ^ uVar28 ^ uVar37 ^ uVar42;
                      uVar45 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar26 = uVar45 + uVar26 + (uVar30 >> 0x1b | uVar30 * 0x20) +
                               (uVar27 ^ uVar32 ^ uVar29) + 0xca62c1d6;
                      uVar27 = uVar27 >> 2 | uVar27 * 0x40000000;
                      uVar5 = uVar9 ^ uVar31 ^ uVar38 ^ uVar43;
                      uVar46 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar9 = uVar46 + uVar29 + (uVar26 >> 0x1b | uVar26 * 0x20) +
                              (uVar30 ^ uVar27 ^ uVar32) + 0xca62c1d6;
                      uVar29 = uVar30 >> 2 | uVar30 * 0x40000000;
                      uVar5 = uVar28 ^ uVar33 ^ uVar39 ^ uVar44;
                      uVar28 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar30 = uVar28 + uVar32 + (uVar9 >> 0x1b | uVar9 * 0x20) +
                               (uVar26 ^ uVar29 ^ uVar27) + 0xca62c1d6;
                      uVar26 = uVar26 >> 2 | uVar26 * 0x40000000;
                      uVar5 = uVar31 ^ uVar34 ^ uVar40 ^ uVar45;
                      uVar31 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar27 = uVar31 + uVar27 + (uVar30 >> 0x1b | uVar30 * 0x20) +
                               (uVar9 ^ uVar26 ^ uVar29) + 0xca62c1d6;
                      uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
                      uVar5 = uVar33 ^ uVar35 ^ uVar41 ^ uVar46;
                      uVar32 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar29 = uVar32 + uVar29 + (uVar27 >> 0x1b | uVar27 * 0x20) +
                               (uVar30 ^ uVar9 ^ uVar26) + 0xca62c1d6;
                      uVar30 = uVar30 >> 2 | uVar30 * 0x40000000;
                      uVar5 = uVar34 ^ uVar36 ^ uVar42 ^ uVar28;
                      uVar33 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar26 = uVar33 + uVar26 + (uVar29 >> 0x1b | uVar29 * 0x20) +
                               (uVar27 ^ uVar30 ^ uVar9) + 0xca62c1d6;
                      uVar27 = uVar27 >> 2 | uVar27 * 0x40000000;
                      uVar5 = uVar35 ^ uVar37 ^ uVar43 ^ uVar31;
                      uVar34 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar9 = uVar34 + uVar9 + (uVar26 >> 0x1b | uVar26 * 0x20) +
                              (uVar29 ^ uVar27 ^ uVar30) + 0xca62c1d6;
                      uVar29 = uVar29 >> 2 | uVar29 * 0x40000000;
                      uVar5 = uVar36 ^ uVar38 ^ uVar44 ^ uVar32;
                      uVar35 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar30 = uVar35 + uVar30 + (uVar9 >> 0x1b | uVar9 * 0x20) +
                               (uVar26 ^ uVar29 ^ uVar27) + 0xca62c1d6;
                      uVar36 = uVar26 >> 2 | uVar26 * 0x40000000;
                      uVar5 = uVar37 ^ uVar39 ^ uVar45 ^ uVar33;
                      uVar37 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar27 = uVar37 + uVar27 + (uVar30 >> 0x1b | uVar30 * 0x20) +
                               (uVar9 ^ uVar36 ^ uVar29) + 0xca62c1d6;
                      uVar47 = uVar9 >> 2 | uVar9 * 0x40000000;
                      uVar5 = uVar38 ^ uVar40 ^ uVar46 ^ uVar34;
                      uVar9 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar29 = uVar9 + uVar29 + (uVar27 >> 0x1b | uVar27 * 0x20) +
                               (uVar30 ^ uVar47 ^ uVar36) + 0xca62c1d6;
                      uVar30 = uVar30 >> 2 | uVar30 * 0x40000000;
                      uVar5 = uVar39 ^ uVar41 ^ uVar28 ^ uVar35;
                      uVar26 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar36 = uVar26 + uVar36 + (uVar29 >> 0x1b | uVar29 * 0x20) +
                               (uVar27 ^ uVar30 ^ uVar47) + 0xca62c1d6;
                      uVar27 = uVar27 >> 2 | uVar27 * 0x40000000;
                      uVar5 = uVar40 ^ uVar42 ^ uVar31 ^ uVar37;
                      uVar5 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar31 = uVar5 + uVar47 + (uVar36 >> 0x1b | uVar36 * 0x20) +
                               (uVar29 ^ uVar27 ^ uVar30) + 0xca62c1d6;
                      uVar29 = uVar29 >> 2 | uVar29 * 0x40000000;
                      uVar9 = uVar41 ^ uVar43 ^ uVar32 ^ uVar9;
                      uVar9 = uVar9 >> 0x1f | uVar9 * 2;
                      uVar30 = uVar9 + uVar30 + (uVar31 >> 0x1b | uVar31 * 0x20) +
                               (uVar36 ^ uVar29 ^ uVar27) + 0xca62c1d6;
                      uVar32 = uVar36 >> 2 | uVar36 * 0x40000000;
                      uVar26 = uVar42 ^ uVar44 ^ uVar33 ^ uVar26;
                      uVar26 = uVar26 >> 0x1f | uVar26 * 2;
                      uVar27 = uVar26 + uVar27 + (uVar30 >> 0x1b | uVar30 * 0x20) +
                               (uVar31 ^ uVar32 ^ uVar29) + 0xca62c1d6;
                      uVar31 = uVar31 >> 2 | uVar31 * 0x40000000;
                      uVar5 = uVar43 ^ uVar45 ^ uVar34 ^ uVar5;
                      uVar5 = (uVar5 >> 0x1f | uVar5 * 2) + uVar29 +
                              (uVar27 >> 0x1b | uVar27 * 0x20) + (uVar30 ^ uVar31 ^ uVar32) +
                              0xca62c1d6;
                      uVar29 = uVar30 >> 2 | uVar30 * 0x40000000;
                      uVar9 = uVar44 ^ uVar46 ^ uVar35 ^ uVar9;
                      uVar9 = (uVar9 >> 0x1f | uVar9 * 2) + uVar32 + (uVar5 >> 0x1b | uVar5 * 0x20)
                              + (uVar27 ^ uVar29 ^ uVar31) + 0xca62c1d6;
                      uVar27 = uVar27 >> 2 | uVar27 * 0x40000000;
                      uVar26 = uVar45 ^ uVar28 ^ uVar37 ^ uVar26;
                      *in_stack_000026fc =
                           *in_stack_000026fc +
                           (uVar26 >> 0x1f | uVar26 * 2) + uVar31 + (uVar9 >> 0x1b | uVar9 * 0x20) +
                           (uVar5 ^ uVar27 ^ uVar29) + -0x359d3e2a;
                      in_stack_000026fc[1] = 0;
                      in_stack_000026fc[2] = in_stack_000026fc[2] + uVar9;
                      in_stack_000026fc[3] = 0;
                      in_stack_000026fc[4] =
                           in_stack_000026fc[4] + (uVar5 >> 2 | uVar5 * 0x40000000);
                      in_stack_000026fc[5] = 0;
                      in_stack_000026fc[6] = in_stack_000026fc[6] + uVar27;
                      in_stack_000026fc[7] = 0;
                      in_stack_000026fc[8] = in_stack_000026fc[8] + uVar29;
                      in_stack_000026fc[9] = 0;
                      in_stack_000026f8 = in_stack_000026f8 + -0x40;
                      if (in_stack_000026f8 < 1) break;
                      uVar5 = *in_stack_000026fc;
                      uVar9 = in_stack_000026fc[2];
                      uVar26 = in_stack_000026fc[4];
                      uVar27 = in_stack_000026fc[6];
                      puVar52 = puVar53 + 0x20;
                      uVar28 = *puVar52 + in_stack_000026fc[8] + (uVar5 >> 0x1b | uVar5 << 5) +
                               ((uVar26 ^ uVar27) & uVar9 ^ uVar27) + 0x5a827999;
                      uVar9 = uVar9 >> 2 | uVar9 << 0x1e;
                      uVar27 = puVar53[0x22] + uVar27 + (uVar28 >> 0x1b | uVar28 * 0x20) +
                               ((uVar9 ^ uVar26) & uVar5 ^ uVar26) + 0x5a827999;
                      uVar5 = uVar5 >> 2 | uVar5 << 0x1e;
                      uVar26 = puVar53[0x24] + uVar26 + (uVar27 >> 0x1b | uVar27 * 0x20) +
                               ((uVar5 ^ uVar9) & uVar28 ^ uVar9) + 0x5a827999;
                      uVar28 = uVar28 >> 2 | uVar28 * 0x40000000;
                      uVar9 = puVar53[0x26] + uVar9 + (uVar26 >> 0x1b | uVar26 * 0x20) +
                              ((uVar28 ^ uVar5) & uVar27 ^ uVar5) + 0x5a827999;
                      uVar27 = uVar27 >> 2 | uVar27 * 0x40000000;
                      uVar5 = puVar53[0x28] + uVar5 + (uVar9 >> 0x1b | uVar9 * 0x20) +
                              ((uVar27 ^ uVar28) & uVar26 ^ uVar28) + 0x5a827999;
                      uVar26 = uVar26 >> 2 | uVar26 * 0x40000000;
                      uVar28 = puVar53[0x2a] + uVar28 + (uVar5 >> 0x1b | uVar5 * 0x20) +
                               ((uVar26 ^ uVar27) & uVar9 ^ uVar27) + 0x5a827999;
                      uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
                      uVar27 = puVar53[0x2c] + uVar27 + (uVar28 >> 0x1b | uVar28 * 0x20) +
                               ((uVar9 ^ uVar26) & uVar5 ^ uVar26) + 0x5a827999;
                      uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
                      uVar26 = puVar53[0x2e] + uVar26 + (uVar27 >> 0x1b | uVar27 * 0x20) +
                               ((uVar5 ^ uVar9) & uVar28 ^ uVar9) + 0x5a827999;
                      uVar28 = uVar28 >> 2 | uVar28 * 0x40000000;
                      uVar9 = puVar53[0x30] + uVar9 + (uVar26 >> 0x1b | uVar26 * 0x20) +
                              ((uVar28 ^ uVar5) & uVar27 ^ uVar5) + 0x5a827999;
                      uVar27 = uVar27 >> 2 | uVar27 * 0x40000000;
                      uVar5 = puVar53[0x32] + uVar5 + (uVar9 >> 0x1b | uVar9 * 0x20) +
                              ((uVar27 ^ uVar28) & uVar26 ^ uVar28) + 0x5a827999;
                      uVar26 = uVar26 >> 2 | uVar26 * 0x40000000;
                      uVar28 = puVar53[0x34] + uVar28 + (uVar5 >> 0x1b | uVar5 * 0x20) +
                               ((uVar26 ^ uVar27) & uVar9 ^ uVar27) + 0x5a827999;
                      uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
                      uVar27 = puVar53[0x36] + uVar27 + (uVar28 >> 0x1b | uVar28 * 0x20) +
                               ((uVar9 ^ uVar26) & uVar5 ^ uVar26) + 0x5a827999;
                      uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
                      uVar26 = puVar53[0x38] + uVar26 + (uVar27 >> 0x1b | uVar27 * 0x20) +
                               ((uVar5 ^ uVar9) & uVar28 ^ uVar9) + 0x5a827999;
                      uVar28 = uVar28 >> 2 | uVar28 * 0x40000000;
                      uVar9 = puVar53[0x3a] + uVar9 + (uVar26 >> 0x1b | uVar26 * 0x20) +
                              ((uVar28 ^ uVar5) & uVar27 ^ uVar5) + 0x5a827999;
                      uVar27 = uVar27 >> 2 | uVar27 * 0x40000000;
                      uVar29 = puVar53[0x3c] + uVar5 + (uVar9 >> 0x1b | uVar9 * 0x20) +
                               ((uVar27 ^ uVar28) & uVar26 ^ uVar28) + 0x5a827999;
                      uVar26 = uVar26 >> 2 | uVar26 * 0x40000000;
                      uVar28 = puVar53[0x3e] + uVar28 + (uVar29 >> 0x1b | uVar29 * 0x20) +
                               ((uVar26 ^ uVar27) & uVar9 ^ uVar27) + 0x5a827999;
                      uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
                      uVar5 = *puVar52 ^ puVar53[0x24] ^ puVar53[0x30] ^ puVar53[0x3a];
                      uVar31 = (puVar53[0x3b] ^ puVar53[0x31] ^ puVar53[0x25] ^ puVar53[0x21]) * 2 +
                               (uint)CARRY4(uVar5,uVar5);
                      uVar30 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar27 = (uVar28 >> 0x1b | uVar28 * 0x20) + uVar27 +
                               ((uVar9 ^ uVar26) & uVar29 ^ uVar26) + uVar30 + 0x5a827999;
                      uVar29 = uVar29 >> 2 | uVar29 * 0x40000000;
                      uVar5 = puVar53[0x22] ^ puVar53[0x26] ^ puVar53[0x32] ^ puVar53[0x3c];
                      uVar32 = (puVar53[0x3d] ^ puVar53[0x33] ^ puVar53[0x27] ^ puVar53[0x23]) * 2 +
                               (uint)CARRY4(uVar5,uVar5);
                      uVar33 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar26 = (uVar27 >> 0x1b | uVar27 * 0x20) + uVar26 +
                               ((uVar29 ^ uVar9) & uVar28 ^ uVar9) + uVar33 + 0x5a827999;
                      uVar28 = uVar28 >> 2 | uVar28 * 0x40000000;
                      uVar5 = puVar53[0x24] ^ puVar53[0x28] ^ puVar53[0x34] ^ puVar53[0x3e];
                      uVar34 = (puVar53[0x3f] ^ puVar53[0x35] ^ puVar53[0x29] ^ puVar53[0x25]) * 2 +
                               (uint)CARRY4(uVar5,uVar5);
                      uVar35 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar9 = (uVar26 >> 0x1b | uVar26 * 0x20) + uVar9 +
                              ((uVar28 ^ uVar29) & uVar27 ^ uVar29) + uVar35 + 0x5a827999;
                      uVar27 = uVar27 >> 2 | uVar27 * 0x40000000;
                      uVar5 = puVar53[0x26] ^ puVar53[0x2a] ^ puVar53[0x36] ^ uVar30;
                      uVar36 = (uVar31 ^ puVar53[0x37] ^ puVar53[0x2b] ^ puVar53[0x27]) * 2 +
                               (uint)CARRY4(uVar5,uVar5);
                      uVar37 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar29 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar29 +
                               ((uVar27 ^ uVar28) & uVar26 ^ uVar28) + uVar37 + 0x5a827999;
                      uVar26 = uVar26 >> 2 | uVar26 * 0x40000000;
                      uVar5 = puVar53[0x28] ^ puVar53[0x2c] ^ puVar53[0x38] ^ uVar33;
                      uVar38 = (uVar32 ^ puVar53[0x39] ^ puVar53[0x2d] ^ puVar53[0x29]) * 2 +
                               (uint)CARRY4(uVar5,uVar5);
                      uVar39 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar28 = (uVar29 >> 0x1b | uVar29 * 0x20) + uVar28 + (uVar9 ^ uVar26 ^ uVar27)
                               + uVar39 + 0x6ed9eba1;
                      uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
                      uVar5 = puVar53[0x2a] ^ puVar53[0x2e] ^ puVar53[0x3a] ^ uVar35;
                      uVar40 = (uVar34 ^ puVar53[0x3b] ^ puVar53[0x2f] ^ puVar53[0x2b]) * 2 +
                               (uint)CARRY4(uVar5,uVar5);
                      uVar41 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar27 = (uVar28 >> 0x1b | uVar28 * 0x20) + uVar27 + (uVar29 ^ uVar9 ^ uVar26)
                               + uVar41 + 0x6ed9eba1;
                      uVar29 = uVar29 >> 2 | uVar29 * 0x40000000;
                      uVar5 = puVar53[0x2c] ^ puVar53[0x30] ^ puVar53[0x3c] ^ uVar37;
                      uVar42 = (uVar36 ^ puVar53[0x3d] ^ puVar53[0x31] ^ puVar53[0x2d]) * 2 +
                               (uint)CARRY4(uVar5,uVar5);
                      uVar43 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar26 = (uVar27 >> 0x1b | uVar27 * 0x20) + uVar26 + (uVar28 ^ uVar29 ^ uVar9)
                               + uVar43 + 0x6ed9eba1;
                      uVar28 = uVar28 >> 2 | uVar28 * 0x40000000;
                      uVar5 = puVar53[0x2e] ^ puVar53[0x32] ^ puVar53[0x3e] ^ uVar39;
                      uVar44 = (uVar38 ^ puVar53[0x3f] ^ puVar53[0x33] ^ puVar53[0x2f]) * 2 +
                               (uint)CARRY4(uVar5,uVar5);
                      uVar45 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar9 = (uVar26 >> 0x1b | uVar26 * 0x20) + uVar9 + (uVar27 ^ uVar28 ^ uVar29)
                              + uVar45 + 0x6ed9eba1;
                      uVar27 = uVar27 >> 2 | uVar27 * 0x40000000;
                      uVar5 = puVar53[0x30] ^ puVar53[0x34] ^ uVar30 ^ uVar41;
                      uVar46 = (uVar40 ^ uVar31 ^ puVar53[0x35] ^ puVar53[0x31]) * 2 +
                               (uint)CARRY4(uVar5,uVar5);
                      uVar47 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar29 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar29 + (uVar26 ^ uVar27 ^ uVar28)
                               + uVar47 + 0x6ed9eba1;
                      uVar26 = uVar26 >> 2 | uVar26 * 0x40000000;
                      uVar5 = puVar53[0x32] ^ puVar53[0x36] ^ uVar33 ^ uVar43;
                      uVar12 = (uVar42 ^ uVar32 ^ puVar53[0x37] ^ puVar53[0x33]) * 2 +
                               (uint)CARRY4(uVar5,uVar5);
                      uVar13 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar28 = (uVar29 >> 0x1b | uVar29 * 0x20) + uVar28 + (uVar9 ^ uVar26 ^ uVar27)
                               + uVar13 + 0x6ed9eba1;
                      uVar14 = uVar9 >> 2 | uVar9 * 0x40000000;
                      uVar5 = puVar53[0x34] ^ puVar53[0x38] ^ uVar35 ^ uVar45;
                      uVar15 = (uVar44 ^ uVar34 ^ puVar53[0x39] ^ puVar53[0x35]) * 2 +
                               (uint)CARRY4(uVar5,uVar5);
                      uVar16 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar27 = (uVar28 >> 0x1b | uVar28 * 0x20) + uVar27 +
                               (uVar29 ^ uVar14 ^ uVar26) + uVar16 + 0x6ed9eba1;
                      uVar29 = uVar29 >> 2 | uVar29 * 0x40000000;
                      uVar5 = puVar53[0x36] ^ puVar53[0x3a] ^ uVar37 ^ uVar47;
                      uVar17 = uVar5 >> 0x1f | uVar5 * 2;
                      uVar26 = (uVar27 >> 0x1b | uVar27 * 0x20) + uVar26 +
                               (uVar28 ^ uVar29 ^ uVar14) + uVar17 + 0x6ed9eba1;
                      uVar28 = uVar28 >> 2 | uVar28 * 0x40000000;
                      uVar9 = puVar53[0x38] ^ puVar53[0x3c] ^ uVar39 ^ uVar13;
                      uVar18 = (uVar12 ^ uVar38 ^ puVar53[0x3d] ^ puVar53[0x39]) * 2 +
                               (uint)CARRY4(uVar9,uVar9);
                      uVar19 = uVar9 >> 0x1f | uVar9 * 2;
                      uVar14 = (uVar26 >> 0x1b | uVar26 * 0x20) + uVar14 +
                               (uVar27 ^ uVar28 ^ uVar29) + uVar19 + 0x6ed9eba1;
                      uVar27 = uVar27 >> 2 | uVar27 * 0x40000000;
                      uVar9 = puVar53[0x3a] ^ puVar53[0x3e] ^ uVar41 ^ uVar16;
                      uVar20 = (uVar15 ^ uVar40 ^ puVar53[0x3f] ^ puVar53[0x3b]) * 2 +
                               (uint)CARRY4(uVar9,uVar9);
                      uVar21 = uVar9 >> 0x1f | uVar9 * 2;
                      uVar29 = (uVar14 >> 0x1b | uVar14 * 0x20) + uVar29 +
                               (uVar26 ^ uVar27 ^ uVar28) + uVar21 + 0x6ed9eba1;
                      uVar22 = uVar26 >> 2 | uVar26 * 0x40000000;
                      uVar9 = puVar53[0x3c] ^ uVar30 ^ uVar43 ^ uVar17;
                      uVar23 = uVar9 >> 0x1f | uVar9 * 2;
                      uVar28 = (uVar29 >> 0x1b | uVar29 * 0x20) + uVar28 +
                               (uVar14 ^ uVar22 ^ uVar27) + uVar23 + 0x6ed9eba1;
                      uVar14 = uVar14 >> 2 | uVar14 * 0x40000000;
                      uVar26 = puVar53[0x3e] ^ uVar33 ^ uVar45 ^ uVar19;
                      uVar24 = (uVar18 ^ uVar44 ^ uVar32 ^ puVar53[0x3f]) * 2 +
                               (uint)CARRY4(uVar26,uVar26);
                      in_stack_00002778 = uVar26 >> 0x1f | uVar26 * 2;
                      uVar27 = (uVar28 >> 0x1b | uVar28 * 0x20) + uVar27 +
                               (uVar29 ^ uVar14 ^ uVar22) + in_stack_00002778 + 0x6ed9eba1;
                      uVar29 = uVar29 >> 2 | uVar29 * 0x40000000;
                      uVar26 = uVar30 ^ uVar35 ^ uVar47 ^ uVar21;
                      in_stack_00002704 =
                           (uVar20 ^ uVar46 ^ uVar34 ^ uVar31) * 2 + (uint)CARRY4(uVar26,uVar26);
                      in_stack_00002700 = uVar26 >> 0x1f | uVar26 * 2;
                      uVar30 = (uVar27 >> 0x1b | uVar27 * 0x20) + uVar22 +
                               (uVar28 ^ uVar29 ^ uVar14) + in_stack_00002700 + 0x6ed9eba1;
                      uVar28 = uVar28 >> 2 | uVar28 * 0x40000000;
                      uVar26 = uVar33 ^ uVar37 ^ uVar13 ^ uVar23;
                      in_stack_00002708 = uVar26 >> 0x1f | uVar26 * 2;
                      uVar33 = (uVar30 >> 0x1b | uVar30 * 0x20) + uVar14 +
                               (uVar27 ^ uVar28 ^ uVar29) + in_stack_00002708 + 0x6ed9eba1;
                      uVar14 = uVar27 >> 2 | uVar27 * 0x40000000;
                      uVar27 = uVar35 ^ uVar39 ^ uVar16 ^ in_stack_00002778;
                      in_stack_00002714 =
                           (uVar24 ^ uVar15 ^ uVar38 ^ uVar34) * 2 + (uint)CARRY4(uVar27,uVar27);
                      in_stack_00002710 = uVar27 >> 0x1f | uVar27 * 2;
                      uVar29 = (uVar33 >> 0x1b | uVar33 * 0x20) + uVar29 +
                               (uVar30 ^ uVar14 ^ uVar28) + in_stack_00002710 + 0x6ed9eba1;
                      uVar30 = uVar30 >> 2 | uVar30 * 0x40000000;
                      uVar27 = uVar37 ^ uVar41 ^ uVar17 ^ in_stack_00002700;
                      in_stack_00002718 = uVar27 >> 0x1f | uVar27 * 2;
                      uVar34 = (uVar29 >> 0x1b | uVar29 * 0x20) + uVar28 +
                               (uVar33 ^ uVar30 ^ uVar14) + in_stack_00002718 + 0x6ed9eba1;
                      uVar33 = uVar33 >> 2 | uVar33 * 0x40000000;
                      uVar27 = uVar39 ^ uVar43 ^ uVar19 ^ in_stack_00002708;
                      in_stack_00002720 = uVar27 >> 0x1f | uVar27 * 2;
                      uVar35 = (uVar34 >> 0x1b | uVar34 * 0x20) + uVar14 +
                               (uVar29 ^ uVar33 ^ uVar30) + in_stack_00002720 + 0x6ed9eba1;
                      uVar29 = uVar29 >> 2 | uVar29 * 0x40000000;
                      uVar28 = uVar41 ^ uVar45 ^ uVar21 ^ in_stack_00002710;
                      uVar37 = (in_stack_00002714 ^ uVar20 ^ uVar44 ^ uVar40) * 2 +
                               (uint)CARRY4(uVar28,uVar28);
                      in_stack_00002728 = uVar28 >> 0x1f | uVar28 * 2;
                      uVar30 = (uVar35 >> 0x1b | uVar35 * 0x20) + uVar30 +
                               (uVar34 ^ uVar29 ^ uVar33) + in_stack_00002728 + 0x6ed9eba1;
                      uVar34 = uVar34 >> 2 | uVar34 * 0x40000000;
                      uVar28 = uVar43 ^ uVar47 ^ uVar23 ^ in_stack_00002718;
                      in_stack_00002730 = uVar28 >> 0x1f | uVar28 * 2;
                      uVar33 = (uVar30 >> 0x1b | uVar30 * 0x20) + uVar33 +
                               (uVar35 ^ uVar34 ^ uVar29) + in_stack_00002730 + 0x6ed9eba1;
                      uVar35 = uVar35 >> 2 | uVar35 * 0x40000000;
                      uVar28 = uVar45 ^ uVar13 ^ in_stack_00002778 ^ in_stack_00002720;
                      in_stack_00002738 = uVar28 >> 0x1f | uVar28 * 2;
                      uVar39 = (uVar33 >> 0x1b | uVar33 * 0x20) + uVar29 +
                               (uVar30 ^ uVar35 ^ uVar34) + in_stack_00002738 + 0x6ed9eba1;
                      uVar30 = uVar30 >> 2 | uVar30 * 0x40000000;
                      uVar29 = uVar47 ^ uVar16 ^ in_stack_00002700 ^ in_stack_00002728;
                      in_stack_00002744 =
                           (uVar37 ^ in_stack_00002704 ^ uVar15 ^ uVar46) * 2 +
                           (uint)CARRY4(uVar29,uVar29);
                      in_stack_00002740 = uVar29 >> 0x1f | uVar29 * 2;
                      iVar4 = (uVar39 >> 0x1b | uVar39 * 0x20) + uVar34 +
                              (uVar33 & uVar30 | (uVar33 | uVar30) & uVar35) + in_stack_00002740;
                      uVar34 = iVar4 + 0x8f1bbcdc;
                      uVar33 = uVar33 >> 2 | uVar33 * 0x40000000;
                      uVar29 = uVar13 ^ uVar17 ^ in_stack_00002708 ^ in_stack_00002730;
                      in_stack_00002748 = uVar29 >> 0x1f | uVar29 * 2;
                      iVar7 = (uVar34 >> 0x1b | uVar34 * 0x20) + uVar35 +
                              (uVar39 & uVar33 | (uVar39 | uVar33) & uVar30) + in_stack_00002748;
                      uVar35 = iVar7 + 0x8f1bbcdc;
                      uVar39 = uVar39 >> 2 | uVar39 * 0x40000000;
                      uVar29 = uVar16 ^ uVar19 ^ in_stack_00002710 ^ in_stack_00002738;
                      in_stack_00002750 = uVar29 >> 0x1f | uVar29 * 2;
                      iVar8 = (uVar35 >> 0x1b | uVar35 * 0x20) + uVar30 +
                              (uVar34 & uVar39 | (uVar34 | uVar39) & uVar33) + in_stack_00002750;
                      uVar40 = iVar8 + 0x8f1bbcdc;
                      uVar34 = uVar34 >> 2 | iVar4 * 0x40000000;
                      uVar30 = uVar17 ^ uVar21 ^ in_stack_00002718 ^ in_stack_00002740;
                      in_stack_00002758 = uVar30 >> 0x1f | uVar30 * 2;
                      iVar4 = (uVar40 >> 0x1b | uVar40 * 0x20) + uVar33 +
                              (uVar35 & uVar34 | (uVar35 | uVar34) & uVar39) + in_stack_00002758;
                      uVar33 = iVar4 + 0x8f1bbcdc;
                      uVar35 = uVar35 >> 2 | iVar7 * 0x40000000;
                      uVar30 = uVar19 ^ uVar23 ^ in_stack_00002720 ^ in_stack_00002748;
                      in_stack_00002760 = uVar30 >> 0x1f | uVar30 * 2;
                      iVar7 = (uVar33 >> 0x1b | uVar33 * 0x20) + uVar39 +
                              (uVar40 & uVar35 | (uVar40 | uVar35) & uVar34) + in_stack_00002760;
                      uVar39 = iVar7 + 0x8f1bbcdc;
                      in_stack_00002780 = uVar40 >> 2 | iVar8 * 0x40000000;
                      uVar30 = uVar21 ^ in_stack_00002778 ^ in_stack_00002728 ^ in_stack_00002750;
                      in_stack_0000276c =
                           (((((((uVar46 ^ uVar36 ^ puVar53[0x3b] ^ puVar53[0x37]) * 2 +
                                 (uint)CARRY4(uVar5,uVar5) ^ uVar42 ^ uVar31 ^ puVar53[0x3d]) * 2 +
                                (uint)CARRY4(uVar9,uVar9) ^ uVar12 ^ uVar36 ^ uVar32) * 2 +
                               (uint)CARRY4(uVar26,uVar26) ^ uVar18 ^ uVar42 ^ uVar38) * 2 +
                              (uint)CARRY4(uVar27,uVar27) ^ uVar24 ^ uVar12 ^ uVar44) * 2 +
                             (uint)CARRY4(uVar28,uVar28) ^ in_stack_00002714 ^ uVar18 ^ uVar15) * 2
                            + (uint)CARRY4(uVar29,uVar29) ^ uVar37 ^ uVar24 ^ uVar20) * 2 +
                           (uint)CARRY4(uVar30,uVar30);
                      in_stack_00002768 = uVar30 >> 0x1f | uVar30 * 2;
                      in_stack_00002798 =
                           (uVar39 >> 0x1b | uVar39 * 0x20) + uVar34 +
                           (uVar33 & in_stack_00002780 | (uVar33 | in_stack_00002780) & uVar35) +
                           in_stack_00002768 + 0x8f1bbcdc;
                      in_stack_00002788 = uVar33 >> 2 | iVar4 * 0x40000000;
                      uVar5 = uVar23 ^ in_stack_00002700 ^ in_stack_00002730 ^ in_stack_00002758;
                      in_stack_00002770 = uVar5 >> 0x1f | uVar5 * 2;
                      in_stack_000027a0 =
                           (in_stack_00002798 >> 0x1b | in_stack_00002798 * 0x20) + uVar35 +
                           (uVar39 & in_stack_00002788 |
                           (uVar39 | in_stack_00002788) & in_stack_00002780) + in_stack_00002770 +
                           0x8f1bbcdc;
                      puVar51 = (undefined4 *)(iVar7 * 0x40000000);
                      puVar11 = (uint *)&stack0x00000f88;
code_r0x0c4f0208:
                      in_stack_00002790 = *puVar11 | (uint)puVar51;
                      uVar5 = in_stack_00002778 ^ in_stack_00002708 ^ in_stack_00002738 ^
                              in_stack_00002760;
                      in_stack_00002778 = uVar5 >> 0x1f | uVar5 * 2;
                      in_stack_000027a8 =
                           (in_stack_000027a0 >> 0x1b | in_stack_000027a0 << 5) + in_stack_00002780
                           + (in_stack_00002798 & in_stack_00002790 |
                             (in_stack_00002798 | in_stack_00002790) & in_stack_00002788) +
                           in_stack_00002778 + 0x8f1bbcdc;
                      in_stack_00002798 = in_stack_00002798 >> 2 | in_stack_00002798 << 0x1e;
                      puVar25 = (uint *)(in_stack_0000276c ^
                                        in_stack_00002744 ^ in_stack_00002714 ^ in_stack_00002704);
                      puVar10 = &stack0x000021d8;
                      in_stack_000021f8 =
                           (uint *)(in_stack_00002700 ^ in_stack_00002710 ^ in_stack_00002740 ^
                                   in_stack_00002768);
                    }
                    return;
                  case (uint *)0x1:
                    goto alipay_get_dev_companyName;
                  case (uint *)0x2:
                    goto alipay_dev_get_productType;
                  case (uint *)0x3:
                  case (uint *)0x5:
                  case (uint *)0x7:
                    goto alipay_inner_gen_device_model;
                  case (uint *)0x4:
                  case (uint *)0x6:
                    goto code_r0x0c4f0208;
                  }
                  goto LAB_0c470544;
                }
              }
              *(undefined1 *)(puVar51 + 0xd) = 0;
              FUN_0c2f7c38(puVar52,puVar51,0x200);
              FUN_0c2f7530(puVar52,puVar51,0x14,0x28);
            }
            FUN_0c2f71a4(puVar51);
          }
        }
      }
LAB_0c4705b4:
      iVar4 = FUN_0c2f780c(param_1,param_2);
      if (iVar4 != 0) {
        return;
      }
    }
  }
  puVar48 = (undefined4 *)0x0;
  do {
    do {
      puVar51 = puRam200d2828;
      if (puVar48 != (undefined4 *)0x0) {
        puVar51 = (undefined4 *)*puVar48;
      }
      if (puVar51 == (undefined4 *)0x0) {
        piVar49 = (int *)0x0;
        while( true ) {
          piVar50 = piRam200d2810;
          if (piVar49 != (int *)0x0) {
            piVar50 = (int *)*piVar49;
          }
          if (piVar50 == (int *)0x0) break;
          piVar49 = piVar50;
          if (param_1 == (uint *)piVar50[9]) {
            param_1[0xf] = 0;
            FUN_0c2f7b18(param_1,0x4000,piVar50[2]);
            iVar4 = FUN_0c2f780c(param_1,param_2);
            if (iVar4 != 0) {
              return;
            }
          }
        }
        return;
      }
      puVar48 = puVar51;
    } while (param_1 != (uint *)puVar51[0x15]);
    if (*(short *)(puVar51 + 10) == 0) {
LAB_0c47072c:
      *(undefined2 *)(param_1 + 0xf) = 0;
    }
    else {
      param_1[0xf] = 0;
      FUN_0c2f7cc0(param_1,puVar51,0x10);
      if (*(short *)((int)param_1 + 0x3e) == 0) goto LAB_0c47072c;
      FUN_0c2f735c(param_1,puVar51);
    }
    iVar4 = FUN_0c2f780c(param_1,param_2);
    if (iVar4 != 0) {
      return;
    }
  } while( true );
}



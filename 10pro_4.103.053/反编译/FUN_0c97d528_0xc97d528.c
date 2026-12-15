// FUN_0c97d528 @ 0xc97d528  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c97d528(undefined4 param_1,undefined4 param_2,int *param_3)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  uint extraout_r1;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  code *pcVar10;
  uint uVar11;
  int unaff_r4;
  uint uVar12;
  int unaff_r5;
  uint unaff_r6;
  ulonglong *puVar13;
  uint unaff_r9;
  ulonglong *unaff_r11;
  int iVar14;
  ulonglong uVar15;
  ulonglong extraout_d7;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  if (param_3 != (int *)0x0) {
    FUN_0ca61a5c(2,&uStack_28);
    iVar14 = uStack_28._4_4_ +
             ((((uStack_28._4_4_ << 5 | (uint)uStack_28 >> 0x1b) - uStack_28._4_4_) -
              (uint)((uint)uStack_28 * 0x20 < (uint)uStack_28)) * 0x200 |
             (uint)uStack_28 * 0x1f >> 0x17) +
             (uint)CARRY4((uint)uStack_28 * 0x3e00,(uint)uStack_28);
    uStack_20._0_4_ = (int)(uint)uStack_20 / 1000;
    *param_3 = (uint)uStack_28 * 1000000 + (uint)uStack_20;
    param_3[1] = uStack_28._4_4_ +
                 (((iVar14 * 0x40 | (uint)uStack_28 * 0x3e01 >> 0x1a) - iVar14) -
                 (uint)((uint)uStack_28 * 0xf8040 < (uint)uStack_28 * 0x3e01)) +
                 (uint)CARRY4((uint)uStack_28 * 999999,(uint)uStack_28) +
                 ((int)(uint)uStack_20 >> 0x1f) +
                 (uint)CARRY4((uint)uStack_28 * 1000000,(uint)uStack_20);
    FUN_0ca6c144(0,param_3 + 6,&UNK_0c97e6d5,param_3,0);
    return 0;
  }
  FUN_0ca3dfe4(0x2cceefa8,0x89b);
  uVar11 = extraout_r1;
  uStack_28 = extraout_d7;
  do {
    uVar15 = *unaff_r11;
    FUN_0c983d1c(0x2ce0f254,0x2ccef0e8,uVar11);
    uVar6 = *(uint *)(unaff_r4 + 0x94);
    do {
      uVar11 = unaff_r6;
      if (uVar6 != 0) {
        uStack_20 = CONCAT44(unaff_r6,unaff_r9);
        puVar13 = unaff_r11 + 0xfc;
        uVar11 = uVar6;
        uVar7 = 0;
        if (0x28 < uVar6) goto LAB_0c97d2f0;
        do {
          iVar14 = uVar11 * 0x28;
          iVar2 = uVar11 << 2;
          uVar12 = uVar6;
          while( true ) {
            iVar5 = uVar7 * 0x18;
            puVar8 = puVar13;
            do {
              puVar9 = puVar8 + 5;
              *(uint *)(puVar8 + 1) = *(uint *)(*(int *)(unaff_r4 + 0x78) + iVar5 + 8);
              *(uint *)((int)puVar8 + 0xc) = *(uint *)(*(int *)(unaff_r4 + 0x78) + iVar5 + 0xc);
              *(uint *)(puVar8 + 2) = *(uint *)(*(int *)(unaff_r4 + 0x78) + iVar5 + 8);
              *(uint *)((int)puVar8 + 0x14) = *(uint *)(*(int *)(unaff_r4 + 0x78) + iVar5 + 0xc);
              *(undefined2 *)((int)puVar8 + 0x1c) =
                   *(undefined2 *)(*(int *)(unaff_r4 + 0x78) + iVar5 + 0x14);
              *(undefined2 *)((int)puVar8 + 0x1e) =
                   *(undefined2 *)(*(int *)(unaff_r4 + 0x78) + iVar5 + 0x16);
              *(undefined2 *)(puVar8 + 4) =
                   *(undefined2 *)(*(int *)(unaff_r4 + 0x78) + iVar5 + 0x14);
              *(undefined2 *)((int)puVar8 + 0x22) =
                   *(undefined2 *)(*(int *)(unaff_r4 + 0x78) + iVar5 + 0x16);
              *puVar8 = *(ulonglong *)(*(int *)(unaff_r4 + 0x78) + iVar5);
              iVar3 = *(int *)(unaff_r4 + 0x78) + iVar5;
              iVar5 = iVar5 + 0x18;
              *(uint *)(puVar8 + 3) = *(uint *)(iVar3 + 0x10);
              puVar8 = puVar9;
            } while (puVar13 + iVar2 + uVar11 != puVar9);
            pcVar10 = *(code **)((uint)unaff_r11[0xc] + unaff_r5 + 0xc);
            (*pcVar10)(*(undefined4 *)(unaff_r4 + 0x1c),puVar13,iVar14,pcVar10,uVar15);
            uVar6 = *(uint *)(unaff_r4 + 0x94);
            if (uVar6 <= uVar12) {
              uVar11 = uStack_20._4_4_;
              unaff_r9 = (uint)uStack_20;
              goto LAB_0c97d30c;
            }
            uVar11 = uVar6 - uVar12;
            uVar7 = uVar12;
            if (uVar11 < 0x29) break;
LAB_0c97d2f0:
            FUN_0c983d6c(0x2ce0f254,0x2ccef124,uVar6,0x28);
            uVar11 = 0x28;
            iVar14 = 0x640;
            iVar2 = 0xa0;
            uVar12 = uVar7 + 0x28;
          }
        } while( true );
      }
LAB_0c97d30c:
      uStack_20 = *unaff_r11;
      uStack_28 = CONCAT44(uStack_28._4_4_,*(undefined4 *)(unaff_r4 + 0x7c));
      uVar15 = (ulonglong)((uint)unaff_r11[1] == 0 && *(uint *)((int)unaff_r11 + 0xc) == 0);
      FUN_0c97ec0c();
      do {
        unaff_r9 = unaff_r9 + 1;
        if ((uint)*(byte *)(**(int **)((int)unaff_r11 + 100) + 9) <= (unaff_r9 & 0xff)) {
          uVar6 = uStack_28._4_4_;
          if ((uVar11 != 0) && (FUN_0c97eda4(), *(char *)((int)unaff_r11 + 0x82) != '\0')) {
            FUN_0ca6c144(0,unaff_r11 + 9,0xc97d5e1);
          }
          uVar11 = *(uint *)((int)unaff_r11 + 4);
          if (*(uint *)((int)unaff_r11 + 0x74) + 30000 < uVar6) {
            *(uint *)(unaff_r11 + 1) = (uint)*unaff_r11;
            *(uint *)((int)unaff_r11 + 0xc) = uVar11;
          }
          *(uint *)(unaff_r11 + 2) = (uint)*unaff_r11;
          *(uint *)((int)unaff_r11 + 0x14) = uVar11;
          return uVar11;
        }
        unaff_r5 = unaff_r9 * 0xd0;
        unaff_r4 = (uint)unaff_r11[0xc] + unaff_r5;
        uVar6 = *(uint *)(unaff_r4 + 0x94);
        if (*(uint *)(unaff_r4 + 4) < uVar6) {
          FUN_0ca3dfe4(0x2cceefa8,0x4f1,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      } while ((uVar6 == 0) || (unaff_r6 = (uint)*(byte *)(unaff_r4 + 0xa1), unaff_r6 == 0));
      uVar7 = (uint)*unaff_r11;
      uVar12 = *(uint *)((int)unaff_r11 + 4);
      uVar11 = FUN_0ca9dd58(uVar7 - (uint)unaff_r11[1],
                            (uVar12 - *(uint *)((int)unaff_r11 + 0xc)) -
                            (uint)(uVar7 < (uint)unaff_r11[1]),uVar6,0);
      uVar6 = uVar11 * (uVar6 - 1);
      piVar4 = *(int **)(unaff_r4 + 0x78);
      *piVar4 = uVar7 - uVar6;
      piVar4[1] = uVar12 - (uVar7 < uVar6);
      uVar6 = *(uint *)(unaff_r4 + 0x94);
      if (1 < uVar6) {
        uVar7 = 1;
        do {
          uVar6 = uVar11 * ((uVar6 - uVar7) + -1);
          uVar1 = *unaff_r11;
          uVar12 = *(uint *)((int)unaff_r11 + 4);
          iVar14 = *(int *)(unaff_r4 + 0x78);
          *(uint *)(iVar14 + uVar7 * 0x18) = (uint)uVar1 - uVar6;
          *(uint *)(iVar14 + uVar7 * 0x18 + 4) = uVar12 - ((uint)uVar1 < uVar6);
          uVar6 = *(uint *)(unaff_r4 + 0x94);
          uVar7 = uVar7 + 1 & 0xff;
        } while (uVar7 < uVar6);
      }
      uVar7 = *(uint *)(unaff_r4 + 0x7c);
      if (uVar7 < uVar11) {
        uVar11 = uVar11 - uVar7;
      }
      else {
        uVar11 = uVar7 - uVar11;
      }
    } while ((uVar11 <= uVar7 / 0x14) || (*(char *)((int)unaff_r11 + 0x84) != '\0'));
    uStack_20 = CONCAT44(uStack_20._4_4_,uVar6);
    uStack_28 = unaff_r11[1];
  } while( true );
}



// FUN_0c5fe314 @ 0xc5fe314  (thumb)

void FUN_0c5fe314(int param_1,undefined1 *param_2,int param_3,byte *param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uStack_460;
  undefined4 *puStack_450;
  undefined4 *puStack_44c;
  undefined4 *puStack_448;
  undefined4 *puStack_440;
  byte bStack_431;
  int iStack_430;
  uint uStack_42c;
  undefined1 auStack_428 [256];
  undefined1 auStack_328 [772];
  
  FUN_0c5fcf88(param_1 + 0xc,auStack_428);
  if (param_3 != 0) {
    uStack_42c = 0;
    iVar3 = FUN_0c5fd550(auStack_328,&uStack_42c);
    if (-1 < iVar3) {
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(uStack_42c + 7);
      *(undefined4 *)(param_3 + 6) = *(undefined4 *)(uStack_42c + 0xb);
      *(undefined4 *)(param_3 + 10) = *(undefined4 *)(uStack_42c + 0xf);
      *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(uStack_42c + 0x13);
      *(undefined2 *)(param_3 + 0x57) = *(undefined2 *)(uStack_42c + 0x15);
      *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(uStack_42c + 0x17);
      *(undefined1 *)(param_3 + 0x2b) = *(undefined1 *)(uStack_42c + 0x18);
      *(undefined1 *)(param_3 + 0x2c) = *(undefined1 *)(uStack_42c + 0x19);
      *(undefined1 *)(param_3 + 0x201) = *(undefined1 *)(uStack_42c + 0x1a);
      *(undefined1 *)(param_3 + 0x202) = *(undefined1 *)(uStack_42c + 0x1b);
      *(undefined4 *)(param_3 + 0x204) = *(undefined4 *)(uStack_42c + 0x1d);
      *(undefined4 *)(param_3 + 0x208) = *(undefined4 *)(uStack_42c + 0x21);
      *(undefined4 *)(param_3 + 0x20c) = *(undefined4 *)(uStack_42c + 0x25);
      *(undefined4 *)(param_3 + 0x210) = *(undefined4 *)(uStack_42c + 0x29);
      *(undefined4 *)(param_3 + 0x214) = *(undefined4 *)(uStack_42c + 0x2d);
      *(undefined1 *)(param_3 + 0xb6) = *(undefined1 *)(uStack_42c + 0x31);
      *(undefined1 *)(param_3 + 0xb7) = *(undefined1 *)(uStack_42c + 0x32);
      *(undefined1 *)(param_3 + 0xb8) = *(undefined1 *)(uStack_42c + 0x33);
      *(undefined1 *)(param_3 + 0xb9) = *(undefined1 *)(uStack_42c + 0x34);
      *(undefined1 *)(param_3 + 0xba) = *(undefined1 *)(uStack_42c + 0x35);
      *(undefined1 *)(param_3 + 0x218) = *(undefined1 *)(uStack_42c + 0x36);
      *(undefined4 *)(param_3 + 0x219) = *(undefined4 *)(uStack_42c + 0x37);
      *(undefined4 *)(param_3 + 0x21d) = *(undefined4 *)(uStack_42c + 0x3b);
      *(undefined4 *)(param_3 + 0x221) = *(undefined4 *)(uStack_42c + 0x3f);
      *(undefined4 *)(param_3 + 0x225) = *(undefined4 *)(uStack_42c + 0x43);
      *(undefined1 *)(param_3 + 0x229) = *(undefined1 *)(uStack_42c + 0x47);
      *(undefined1 *)(param_3 + 0x22a) = *(undefined1 *)(uStack_42c + 0x48);
      *(undefined1 *)(param_3 + 0x22b) = *(undefined1 *)(uStack_42c + 0x49);
      *(undefined1 *)(param_3 + 0x22c) = *(undefined1 *)(uStack_42c + 0x4a);
      *(undefined1 *)(param_3 + 0x22d) = *(undefined1 *)(uStack_42c + 0x4b);
      *(undefined2 *)(param_3 + 0x22e) = *(undefined2 *)(uStack_42c + 0x4c);
      *(undefined2 *)(param_3 + 0x230) = *(undefined2 *)(uStack_42c + 0x4e);
      *(undefined2 *)(param_3 + 0x232) = *(undefined2 *)(uStack_42c + 0x50);
      *(undefined2 *)(param_3 + 0x234) = *(undefined2 *)(uStack_42c + 0x52);
      *(undefined2 *)(param_3 + 0x236) = *(undefined2 *)(uStack_42c + 0x54);
      *(undefined2 *)(param_3 + 0x238) = *(undefined2 *)(uStack_42c + 0x56);
      *(undefined2 *)(param_3 + 0x23a) = *(undefined2 *)(uStack_42c + 0x58);
      *(undefined2 *)(param_3 + 0x23c) = *(undefined2 *)(uStack_42c + 0x5a);
      *(undefined2 *)(param_3 + 0x23e) = *(undefined2 *)(uStack_42c + 0x5c);
      *(undefined2 *)(param_3 + 0x240) = *(undefined2 *)(uStack_42c + 0x5e);
      *(undefined4 *)(param_3 + 0x242) = *(undefined4 *)(uStack_42c + 0x60);
      *(undefined4 *)(param_3 + 0x246) = *(undefined4 *)(uStack_42c + 100);
      *(undefined4 *)(param_3 + 0x24a) = *(undefined4 *)(uStack_42c + 0x68);
      *(undefined4 *)(param_3 + 0x24e) = *(undefined4 *)(uStack_42c + 0x6c);
      *(undefined4 *)(param_3 + 0x252) = *(undefined4 *)(uStack_42c + 0x70);
      lv_dropdown_get_selected_str();
    }
  }
  if (param_2 != (undefined1 *)0x0) {
    puStack_440 = (undefined4 *)0x0;
    FUN_0c130d20(6,0x2cc02940,0x2cb3d264,0x2cd45694);
    iStack_430 = 0;
    iVar4 = FUN_0c5fd550(auStack_428,&iStack_430);
    iVar3 = iStack_430;
    if (-1 < iVar4) {
      puVar8 = (undefined4 *)(iVar4 + -3);
      puVar12 = (undefined4 *)(iStack_430 + 3);
      puVar15 = (undefined4 *)0x8;
      puVar16 = (undefined4 *)0x3;
      FUN_0c130d20(6,0x2cc0296c,0x2cb3d264,0x2cd45694,puVar8,3,8,3);
      if ((int)puVar8 < 1) {
        bStack_431 = 0;
        uStack_42c = 0;
        FUN_0c5fd4d4(0,&bStack_431,&uStack_42c);
        *param_4 = 0;
        puVar14 = (undefined4 *)0x0;
        uStack_460 = uStack_42c;
        FUN_0c130d20(6,0x2cc02ae0,0x2cb3d264,0x2cd45688,*(undefined4 *)(iVar3 + 3),puVar8,puVar15,
                     puVar16);
        puVar9 = (undefined4 *)0x0;
        puStack_44c = (undefined4 *)0x0;
      }
      else {
        puVar9 = (undefined4 *)0x0;
        iVar4 = 0;
        puVar14 = puVar12;
        do {
          puVar6 = (undefined4 *)*puVar14;
          puVar15 = puVar12;
          puVar16 = puVar9;
          iVar17 = iVar4;
          FUN_0c130d20(6,0x2cc029bc,0x2cb3d264,0x2cd45694,puVar8,puVar14,puVar12,puVar9,puVar6,iVar4
                      );
          if (((int)puVar9 < 0) || (puVar8 < puVar9 + 2)) {
            puVar15 = puVar12;
            puVar6 = puVar8;
            FUN_0c130d20(3,0x2cc02a10,0x2cb3d264,0x2cd45694,iVar4,puVar14,puVar12,puVar9,puVar8,
                         iVar17);
            puVar16 = puVar9;
LAB_0c5fe594:
            puVar10 = (undefined4 *)0x0;
            bStack_431 = 0;
            uStack_42c = 0;
            FUN_0c5fd4d4(iVar4,&bStack_431,&uStack_42c);
            *param_4 = 0;
            puStack_440 = (undefined4 *)(uint)bStack_431;
            uStack_460 = uStack_42c;
            FUN_0c130d20(6,0x2cc02ae0,0x2cb3d264,0x2cd45688,*(undefined4 *)(iVar3 + 3),puVar8,
                         puVar15,puVar16,puVar6,iVar17);
            if (puStack_440 == (undefined4 *)0x0) goto LAB_0c5fe83a;
            puVar6 = (undefined4 *)(uint)*param_4;
            if ((undefined4 *)0x7 < puVar8) goto LAB_0c5fe5e0;
            puStack_44c = (undefined4 *)0x0;
            puStack_450 = (undefined4 *)0x0;
            bVar2 = false;
            puVar13 = puVar10;
            puVar14 = puVar10;
            puVar9 = puVar10;
            puStack_448 = puVar12;
            goto LAB_0c5fe6f2;
          }
          iVar5 = *(int *)((int)puVar12 + (int)puVar9);
          puVar14 = (undefined4 *)((int)puVar12 + (int)puVar9);
          puVar9 = (undefined4 *)(iVar5 * 3 + (int)(puVar9 + 2));
          if ((int)puVar8 < (int)puVar9) {
            FUN_0c130d20(3,0x2cc02a54,0x2cb3d264,0x2cd45694,puVar9,iVar5,puVar15,puVar16,puVar6,
                         iVar17);
            goto LAB_0c5fe594;
          }
          iVar4 = iVar4 + iVar5;
          puVar15 = puVar12;
          puVar16 = puVar9;
          iVar17 = iVar4;
          FUN_0c130d20(6,0x2cc02a8c,0x2cb3d264,0x2cd45694,puVar8,puVar14,puVar12,puVar9,iVar5,iVar4)
          ;
        } while ((int)puVar9 < (int)puVar8);
        bStack_431 = 0;
        uStack_42c = 0;
        FUN_0c5fd4d4(iVar4,&bStack_431,&uStack_42c);
        *param_4 = 0;
        puStack_440 = (undefined4 *)(uint)bStack_431;
        uStack_460 = uStack_42c;
        FUN_0c130d20(6,0x2cc02ae0,0x2cb3d264,0x2cd45688,*(undefined4 *)(iVar3 + 3),puVar8,puVar15,
                     puVar16,iVar5,iVar17);
        if (puStack_440 == (undefined4 *)0x0) {
LAB_0c5fe83a:
          puStack_44c = puStack_440;
          puVar14 = puStack_440;
          puVar9 = puStack_440;
        }
        else {
          puVar6 = (undefined4 *)(uint)*param_4;
LAB_0c5fe5e0:
          puVar9 = (undefined4 *)0x0;
          puVar14 = (undefined4 *)0x0;
          puVar10 = (undefined4 *)0x0;
          puStack_44c = (undefined4 *)0x0;
          puStack_450 = (undefined4 *)0x8;
          bVar2 = false;
          puVar11 = (undefined4 *)0x0;
          puVar15 = puStack_450;
          do {
            puStack_450 = puVar15;
            puStack_448 = (undefined4 *)((int)puVar12 + (int)puVar11);
            *(undefined4 *)(param_4 + (int)puVar6 * 4 + 0x194) =
                 *(undefined4 *)((int)puVar12 + (int)puVar11);
            puVar15 = puVar10;
            puVar16 = puStack_440;
            FUN_0c130d20(6,0x2cc02b64,0x2cb3d264,0x2cd45688,
                         *(undefined4 *)((int)puVar12 + (int)puVar11),0,puVar10,puStack_440);
            if (*(int *)((int)puVar12 + (int)puVar11) == 0) {
              puVar13 = (undefined4 *)0x0;
            }
            else if (puVar10 < puStack_440) {
              puVar13 = (undefined4 *)0x0;
              for (puVar6 = puStack_450; puVar6 <= puVar8; puVar6 = (undefined4 *)((int)puVar6 + 3))
              {
                bVar1 = *(byte *)((int)puVar12 + (int)puVar6);
                puVar13 = (undefined4 *)((int)puVar13 + 1);
                (param_2 + (int)puVar10)[1] = bVar1;
                if (puVar14 < (undefined4 *)(uint)bVar1) {
                  puVar9 = puStack_44c;
                  puVar14 = (undefined4 *)(uint)bVar1;
                }
                if ((bVar2) ||
                   (puStack_44c == (undefined4 *)(uStack_460 * ((uint)puStack_44c / uStack_460)))) {
                  puVar10 = (undefined4 *)((int)puVar10 + 1U & 0xff);
                  if (puStack_440 <= puVar10) {
                    bVar2 = true;
                    puVar10 = (undefined4 *)((int)puStack_440 - 1U & 0xff);
                  }
                  if ((undefined4 *)*puStack_448 <= puVar13) goto LAB_0c5fe6b4;
                }
                else if (((undefined4 *)*puStack_448 <= puVar13) || (puStack_440 <= puVar10)) {
LAB_0c5fe6b4:
                  puStack_450 = (undefined4 *)((int)puVar13 * 3 + (int)puStack_450);
                  puStack_44c = (undefined4 *)((int)puStack_44c + 1U);
                  goto LAB_0c5fe6be;
                }
                puStack_44c = (undefined4 *)((int)puStack_44c + 1U);
              }
              FUN_0c130d20(3,0x2cc02ba8,0x2cb3d264,0x2cd45688,puVar6,puVar8,puVar15,puVar16);
              puStack_450 = puVar6;
            }
            else {
              puVar13 = (undefined4 *)0x0;
            }
LAB_0c5fe6be:
            puVar6 = (undefined4 *)(uint)*param_4;
            if (puVar6 < (undefined4 *)0x64) {
              uVar7 = (int)puVar6 + 1;
              puVar6 = (undefined4 *)(uVar7 & 0xff);
              *param_4 = (byte)uVar7;
            }
            puVar11 = puStack_440;
            if (((int)puVar8 <= (int)puStack_450) || (puStack_440 <= puVar10))
            goto joined_r0x0c5fe7c4;
          } while ((-1 < (int)puStack_450) &&
                  (puVar11 = puStack_450, puVar15 = puStack_450 + 2, puStack_450 + 2 <= puVar8));
LAB_0c5fe6f2:
          FUN_0c130d20(3,0x2cc02b08,0x2cb3d264,0x2cd45688,puStack_44c,puVar13,puVar6,puStack_448,
                       puVar12,puStack_450,puVar8);
          puVar15 = puVar6;
          puVar16 = puStack_448;
          puVar11 = puStack_440;
joined_r0x0c5fe7c4:
          puStack_440 = puVar10;
          if (bVar2) {
            puStack_440 = puVar11;
          }
        }
      }
      *param_2 = (char)puStack_440;
      *(undefined4 **)(param_2 + 0x40) = puStack_44c;
      FUN_0c130d20(6,0x2cc02bdc,0x2cb3d264,0x2cd45688,puStack_440,puStack_44c,puVar15,puVar16);
      param_2[0x44] = 0xff;
      FUN_0c5fd878(param_2,uStack_460,puVar9,puVar14);
      FUN_0c130d20(6,0x2cc02c04,0x2cb3d264,0x2cd45688,puVar9,puVar14,puStack_440);
      lv_dropdown_get_selected_str(iStack_430);
    }
  }
  return;
}



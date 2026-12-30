// FUN_0c85a104 @ 0xc85a104  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c85a104(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint extraout_r1;
  uint uVar6;
  undefined4 uVar7;
  uint extraout_r1_00;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  int iStack_40;
  int iStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar2 = (undefined4 *)FUN_0c689664(0xa0);
  puStack_54 = puVar2 + 0x28;
  FUN_0c7d57f0(auStack_50,param_2,param_3,param_4);
  uVar6 = extraout_r1;
  puVar14 = puVar2;
  do {
    while( true ) {
      do {
        iVar3 = FUN_0c7d5854(auStack_50,uVar6);
        uVar8 = uStack_2c;
        uVar7 = uStack_30;
        puVar10 = puVar14;
        if (iVar3 == 0) {
          for (; puVar10 != puVar2; puVar10 = puVar10 + 4) {
            settings_on_backpress(param_2,*puVar10,param_3,param_4,*puVar10);
          }
          FUN_0c7d58c8(auStack_50);
          if (puVar14 != (undefined4 *)0x0) {
            FUN_0c688864(puVar14,(int)puStack_54 - (int)puVar14);
          }
          return;
        }
        iVar3 = iStack_40 + iStack_38 * 8;
        uVar15 = *(undefined4 *)(iVar3 + 4);
        uVar16 = FUN_0c7d63b8(param_2,iVar3,uStack_30,uStack_2c);
        uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
      } while ((int)uVar16 == 0);
      uVar16 = FUN_0c7d7a30(param_2,param_3,uVar7,uVar8,param_3,param_4);
      uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
      if (puStack_54 <= puVar2) break;
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x10;
      }
      else {
        *puVar2 = uVar15;
        *(undefined8 *)(puVar2 + 2) = uVar16;
        puVar2 = puVar2 + 4;
      }
    }
    iVar3 = (int)puVar2 - (int)puVar14;
    uVar4 = (iVar3 >> 4) + 1;
    if (0xfffffff < uVar4) {
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar6 = (int)puStack_54 - (int)puVar14;
    uVar1 = (int)uVar6 >> 4;
    if (uVar6 < 0x7fffffe1) {
      if (uVar1 * 2 < uVar4) {
        iVar11 = iVar3 + 0x10;
        goto LAB_0c85a260;
      }
      if ((uVar1 & 0x7fffffff) != 0) {
        iVar11 = uVar1 << 5;
        goto LAB_0c85a260;
      }
      iVar5 = 0;
      puStack_54 = (undefined4 *)0x0;
    }
    else {
      iVar11 = -0x10;
LAB_0c85a260:
      iVar5 = FUN_0c689664(iVar11);
      puStack_54 = (undefined4 *)(iVar5 + iVar11);
    }
    puVar10 = (undefined4 *)(iVar5 + iVar3);
    if (puVar10 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar5 + iVar3) = uVar15;
      *(undefined8 *)(puVar10 + 2) = uVar16;
    }
    puVar13 = puVar10;
    puVar12 = puVar2;
    if (puVar14 != puVar2) {
      do {
        puVar9 = puVar12 + -4;
        uVar7 = puVar12[-3];
        uVar8 = puVar12[-2];
        uVar15 = puVar12[-1];
        puVar13[-4] = *puVar9;
        puVar13[-3] = uVar7;
        puVar13[-2] = uVar8;
        puVar13[-1] = uVar15;
        puVar12 = puVar9;
        puVar13 = puVar13 + -4;
      } while (puVar9 != puVar14);
      puVar13 = (undefined4 *)
                ((int)puVar10 + ~((int)puVar2 + (-0x10 - (int)puVar14) & 0xfffffff0U ^ 0xf));
    }
    if (puVar14 != (undefined4 *)0x0) {
      FUN_0c688864(puVar14);
      uVar6 = extraout_r1_00;
    }
    puVar2 = puVar10 + 4;
    puVar14 = puVar13;
  } while( true );
}



// FUN_0c415304 @ 0xc415304  (thumb)

void FUN_0c415304(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *extraout_r1;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int unaff_r5;
  int *unaff_r6;
  int iVar8;
  undefined1 unaff_r9;
  undefined1 *puVar9;
  
  iVar7 = param_1[4];
  if (iVar7 == param_1[3]) {
    if (*(char *)(param_1 + 8) != '\0') goto LAB_0c4153de;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  else {
    if ((uint)(iVar7 - param_1[3]) < 8) {
      puVar4 = (undefined1 *)0x0;
      FUN_0ca3dfe4(0x2cc09334,0x90);
      puVar2 = extraout_r1;
LAB_0c41539a:
      iVar1 = unaff_r6[2];
      if (iVar1 == 0) goto LAB_0c4153ea;
      puVar2 = puVar2 + (((uint)(puVar2 + (1 - iVar1)) >> 1) - iVar1);
      param_2 = unaff_r5;
      do {
        iVar8 = (int)puVar4 - iVar1;
        puVar9 = (undefined1 *)(iVar8 + 1);
        if ((undefined1 *)(iVar8 + 1) < puVar2) {
          puVar9 = puVar2;
        }
        if (puVar9 == (undefined1 *)0x0) {
          FUN_0ca57f88();
          unaff_r6[2] = 0;
          unaff_r6[3] = iVar8;
          unaff_r6[4] = 0;
        }
        else {
          iVar1 = norflash_calib_magic_word_valid_3(iVar1,puVar9);
          puVar4 = (undefined1 *)(iVar1 + iVar8);
          puVar6 = puVar4 + 1;
          unaff_r6[2] = iVar1;
          unaff_r6[3] = (int)puVar4;
          unaff_r6[4] = (int)(puVar9 + iVar1);
          if (puVar6 <= puVar9 + iVar1) goto LAB_0c415344;
        }
        FUN_0ca3dfe4(0x2cc09334,0x81,0);
        unaff_r5 = param_2;
LAB_0c4153de:
        puVar4 = (undefined1 *)0x0;
        iVar1 = FUN_0ca3dfe4(0x2cc1c558,0x1c4);
LAB_0c4153ea:
        if (*unaff_r6 == 0) {
          iVar1 = FUN_0c9c1e5c(1);
          puVar4 = (undefined1 *)unaff_r6[3];
          *unaff_r6 = iVar1;
          unaff_r6[1] = iVar1;
          iVar1 = unaff_r6[2];
        }
        puVar2 = (undefined1 *)unaff_r6[5];
        param_2 = unaff_r5;
      } while( true );
    }
    uVar5 = *(uint *)(iVar7 + -8);
    uVar3 = (uint)*(byte *)(iVar7 + -4);
    if (uVar5 == 0) goto LAB_0c415368;
    unaff_r6 = (int *)*param_1;
    if (uVar3 == 0) {
      puVar4 = (undefined1 *)unaff_r6[3];
      puVar2 = (undefined1 *)unaff_r6[4];
      puVar6 = puVar4 + 1;
      if ((uVar5 & 1) == 0) {
        unaff_r9 = 0x2c;
      }
      else {
        unaff_r9 = 0x3a;
      }
      unaff_r5 = param_2;
      if (puVar2 < puVar6) goto LAB_0c41539a;
LAB_0c415344:
      unaff_r6[3] = (int)puVar6;
      *puVar4 = unaff_r9;
    }
    else {
      puVar2 = (undefined1 *)FUN_0c4121e0(unaff_r6);
      *puVar2 = 0x2c;
    }
    uVar5 = *(uint *)(iVar7 + -8);
    if ((*(char *)(iVar7 + -4) == '\0') && (-1 < (int)(uVar5 << 0x1f))) {
      do {
        if (param_2 == 5) break;
        uVar3 = 0;
        FUN_0ca3dfe4(0x2cc1c558,0x1c0);
LAB_0c415368:
      } while (uVar3 == 0);
    }
    *(uint *)(iVar7 + -8) = uVar5 + 1;
  }
  return;
}



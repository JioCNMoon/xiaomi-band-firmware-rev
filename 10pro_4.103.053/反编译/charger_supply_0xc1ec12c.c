// charger_supply @ 0xc1ec12c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0caae694) */
/* WARNING: Removing unreachable block (ram,0x0caae736) */

void charger_supply(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  undefined1 uVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 uVar18;
  int *piVar19;
  code *pcVar20;
  int iVar21;
  char acStack_34 [2];
  undefined2 uStack_32;
  char cStack_30;
  undefined1 *puStack_2c;
  
  uVar2 = FUN_0c347c5c();
  FUN_0ca4ef40(6,0,0x2cbd1300,0x2cbcb8a4,0x2cbd1080,0x2cd7ac50,uVar2);
  iVar3 = FUN_0c1dd2d4(param_1,0,2);
  if (iVar3 == 0xffff) {
LAB_0c1ec212:
    FUN_0ca4ef40(3,0,0x2cbd0e60,0x2cbcb8a4,0x2cbd1080,0x2cd7ac38,uVar2);
    return;
  }
  cVar12 = '\x10';
  FUN_0c1ee930(0,iVar3,param_1);
  iVar4 = FUN_0c1dd63c(param_1);
  if (iVar4 == 0) {
    uVar2 = FUN_0c347c5c(param_1);
    FUN_0ca4ef40(3,0,0x2cbd1330,0x2cbcb8a4,0x2cbd1080,0x2cd7ac38,uVar2);
    return;
  }
  puVar5 = (undefined1 *)FUN_0ca58054((uint)*(byte *)(iVar4 + 0x58) * 0xc);
  uStack_32 = (undefined2)iVar3;
  if (puVar5 == (undefined1 *)0x0) {
    puVar5 = (undefined1 *)FUN_0ca3dfe4(0x2cbd110c,0xe4,0);
LAB_0c1ec31c:
    acStack_34[0] = cVar12;
    cStack_30 = cVar12;
    puStack_2c = puVar5;
    FUN_0cab2f88(1,acStack_34);
  }
  else {
    cVar12 = *(char *)(iVar4 + 0x58);
    if (cVar12 == '\0') goto LAB_0c1ec31c;
    iVar21 = 0;
    puVar15 = puVar5;
    iVar6 = 0;
    do {
      iVar17 = iVar6;
      *puVar15 = 0;
      *(undefined2 *)(puVar15 + 2) = 0;
      bVar1 = *(byte *)(*(int *)(iVar4 + 0x5c) + iVar21 + 0x14);
      puVar15[4] = bVar1;
      iVar6 = FUN_0ca58054((uint)bVar1 << 2);
      if (iVar6 == 0) {
        FUN_0ca3dfe4(0x2cbd110c,0xed,0);
        goto LAB_0c1ec212;
      }
      if (puVar15[4] != '\0') {
        iVar9 = 0;
        iVar14 = 0;
        do {
          iVar10 = *(int *)(*(int *)(iVar4 + 0x5c) + iVar21 + 0x18);
          iVar11 = iVar10 + iVar9;
          *(undefined1 *)(iVar6 + iVar14 * 4) = *(undefined1 *)(iVar10 + iVar9);
          iVar9 = iVar9 + 0x48;
          *(undefined2 *)(iVar6 + 2 + iVar14 * 4) = *(undefined2 *)(iVar11 + 0x1a);
          iVar14 = iVar14 + 1;
        } while (iVar14 < (int)(uint)(byte)puVar15[4]);
      }
      *(int *)(puVar15 + 8) = iVar6;
      iVar6 = iVar17 + 1;
      puVar15 = puVar15 + 0xc;
      iVar21 = iVar21 + 0x1c;
    } while (iVar6 < (int)(uint)*(byte *)(iVar4 + 0x58));
    cStack_30 = (char)iVar6;
    acStack_34[0] = '\0';
    puStack_2c = puVar5;
    FUN_0cab2f88(1,acStack_34);
    puVar15 = puVar5;
    do {
      if (*(int *)(puVar15 + 8) != 0) {
        FUN_0ca57f88();
      }
      puVar15 = puVar15 + 0xc;
    } while (puVar5 + iVar17 * 0xc + 0xc != puVar15);
  }
  FUN_0ca57f88(puVar5);
  iVar6 = FUN_0c1eba48(param_1);
  if (iVar6 == 0) {
    FUN_0ca4ef40(6,0,0x2cbd11b8,0x2cbcb8a4,0x2cbd1080,0x2cd7ac38,iVar4 + 0x18,
                 *(undefined1 *)(iVar4 + 0x3f));
    FUN_0cab84d8(iVar3,iVar4 + 0x18,*(undefined1 *)(iVar4 + 0x3e),*(undefined1 *)(iVar4 + 0x3f),
                 *(undefined2 *)(iVar4 + 0x38),0,0,0xc1ebbc9);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cbd1354,0x2cbcb8a4,0x2cbd1080,0x2cd7ac38,iVar4 + 0x18,
               *(undefined1 *)(iVar4 + 0x3f));
  iVar4 = FUN_0cab2c14();
  if (iVar4 == 0) {
    iVar3 = FUN_0caaf2b4(0x2cd06f74);
    if (iVar3 == 0) {
      return;
    }
    uVar2 = 0x2cd0724c;
    goto code_r0x0c1e805c;
  }
  puVar16 = *(undefined4 **)(iVar4 + 0x40);
  piVar19 = (int *)(iVar4 + 0x3c);
  if (puVar16 == (undefined4 *)0x0) {
    puVar16 = (undefined4 *)FUN_0c914ed4(0x168);
    if (puVar16 == (undefined4 *)0x0) {
      puVar16 = *(undefined4 **)(iVar4 + 0x40);
    }
    else {
      func_0x0cbbb510(puVar16,0,0x168);
      puVar16[2] = &UNK_0caadfbd;
      puVar16[5] = &UNK_0caadf6d;
      puVar16[3] = &UNK_0caadf61;
      uVar2 = FUN_0c1e8090();
      puVar16[1] = uVar2;
      FUN_0caab760(puVar16);
      puVar16[0x59] = piVar19;
      *puVar16 = 0;
      *(undefined4 **)(iVar4 + 0x40) = puVar16;
    }
  }
  FUN_0caab584(piVar19,0x21);
  puVar16[0x58] = 0xc1ebbc9;
  *(undefined1 *)(puVar16 + 6) = 0;
  iVar6 = FUN_0caab688(piVar19);
  iVar21 = *(int *)(iVar4 + 0x40);
  pcVar20 = *(code **)(iVar21 + 0x160);
  if (iVar6 == 0) {
    if (pcVar20 != (code *)0x0) {
      uVar13 = 5;
LAB_0caae6b6:
      *(undefined1 *)(iVar21 + 0x10c) = uVar13;
      uVar2 = FUN_0caab7bc(piVar19);
      (*pcVar20)(uVar2,iVar21 + 0x10c);
    }
  }
  else if (pcVar20 != (code *)0x0) {
    uVar13 = 6;
    goto LAB_0caae6b6;
  }
  FUN_0caab76c(puVar16,60000);
  piVar8 = (int *)FUN_0caab3d4();
  if (piVar8 == (int *)0x0) {
    *(undefined1 *)(puVar16 + 0x44) = 8;
LAB_0caae75e:
    iVar3 = *(int *)(iVar4 + 0x40);
    pcVar20 = *(code **)(iVar3 + 0x160);
    if (pcVar20 != (code *)0x0) {
      *(undefined1 *)(iVar3 + 0x10c) = 8;
      uVar2 = FUN_0caab7bc(piVar19);
      (*pcVar20)(uVar2,iVar3 + 0x10c);
    }
    FUN_0c1e80b8(*(undefined4 *)(iVar4 + 0x50));
    bVar1 = *(byte *)(iVar4 + 0x54);
    FUN_0c1e80ec(*(undefined4 *)(iVar4 + 0x50));
    if ((bVar1 & 0xf0) == 0) {
      return;
    }
    piVar8 = (int *)(iVar4 + 0x40);
    if ((bVar1 & 0xf0) == 0x10) {
      piVar8 = piVar19;
    }
    FUN_0c1e7488(*(undefined4 *)(*piVar8 + 0x10));
    uVar2 = 0;
  }
  else {
    FUN_0c1e7860((int)puVar16 + 0xaa,0x10);
    func_0x0cbbb388(*piVar8 + 2,(int)puVar16 + 0xaa,0x10);
    iVar6 = FUN_0cab9478(iVar4 + 0x44,piVar8[1],puVar16 + 0x3f);
    if (iVar6 != 0) {
      iVar3 = FUN_0caaf2b4(0x2cd06f74);
      if (iVar3 != 0) {
        FUN_0c1e805c(0x2cd07278);
      }
      *(undefined1 *)(puVar16 + 0x44) = 8;
      FUN_0caab418(piVar8);
      goto LAB_0caae75e;
    }
    cVar12 = *(char *)(puVar16 + 6);
    if (cVar12 != '\0') {
      *(undefined1 *)((int)piVar8 + 9) = 1;
    }
    *(char *)(piVar8 + 2) = cVar12;
    FUN_0caaac50(iVar3,0x1a,0x1e,piVar8);
    FUN_0caab418(piVar8);
    uVar2 = 1;
  }
  FUN_0c1e80b8(*(undefined4 *)(iVar4 + 0x50));
  bVar1 = *(byte *)(iVar4 + 0x54);
  FUN_0c1e80ec(*(undefined4 *)(iVar4 + 0x50));
  if ((bVar1 & 0xf0) != 0) {
    piVar8 = (int *)(iVar4 + 0x40);
    if ((bVar1 & 0xf0) == 0x10) {
      piVar8 = piVar19;
    }
    puVar16 = (undefined4 *)*piVar8;
    FUN_0c1e80b8(puVar16[1]);
    uVar18 = *puVar16;
    *puVar16 = uVar2;
    FUN_0c1e80ec(puVar16[1]);
    if (puVar16[3] == 0) {
      uVar7 = FUN_0caaf2b4(0x2cd05c38);
      if (2 < uVar7) {
        uVar2 = 0x2cd05ca4;
        goto code_r0x0c1e805c;
      }
    }
    else {
      uVar7 = FUN_0caaf2b4(0x2cd05c38);
      if (2 < uVar7) {
        (*(code *)puVar16[3])(uVar18);
        (*(code *)puVar16[3])(uVar2);
        uVar2 = 0x2cd05c7c;
code_r0x0c1e805c:
        FUN_0ca4ef74(6,uVar2);
        return;
      }
    }
  }
  return;
}



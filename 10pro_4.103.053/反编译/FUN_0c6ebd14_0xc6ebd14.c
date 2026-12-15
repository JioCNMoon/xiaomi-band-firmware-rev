// FUN_0c6ebd14 @ 0xc6ebd14  (thumb)

/* WARNING: Possible PIC construction at 0x0c6ebee8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6ebfd6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6ebeec) */
/* WARNING: Removing unreachable block (ram,0x0c6ebfda) */
/* WARNING: Removing unreachable block (ram,0x0c6ebef2) */

void FUN_0c6ebd14(undefined4 *param_1)

{
  char *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  char *pcVar10;
  uint uVar11;
  undefined1 auStack_128 [28];
  char cStack_10c;
  char acStack_10b [231];
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc74e98,0x2cc74620);
    return;
  }
  puVar9 = (undefined4 *)*param_1;
  if (puVar9 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc74eb0,0x2cc74620);
    goto SUB_0c596b38;
  }
  if (*(char *)((int)puVar9 + 0xd) == '\0') {
    FUN_0c280bc0(0x201099a8,0xc6e8c51,30000,0);
    FUN_0c280d54(0x201099a8);
    iVar5 = func_0x0c597308(0x200ddd54);
    if ((iVar5 == 0) || (4 < uRam2010998c)) {
      FUN_0ca4ef40(6,0,0x2cc7582c,0x2cc74620);
      uRam2010998c = 0;
      FUN_0c6e96d4();
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc75808,0x2cc74620);
      uRam2010998c = uRam2010998c + 1;
      FUN_0c6e8bcc(iVar5);
    }
  }
  else {
    uRam2010998c = 0;
    FUN_0c6ea070(puVar9[1],1);
    FUN_0ca4ef40(6,0,0x2cc75858,0x2cc74620);
    if (cRam201099a1 == '\0') {
      cRam201099a1 = '\x01';
      piVar2 = (int *)func_0x0c596910(0x40);
      if (piVar2 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc53acc,0x2cc74620);
        FUN_0ca57f88(puVar9[1]);
        puVar9[1] = 0;
        FUN_0ca57f88(puVar9[2]);
        puVar9[2] = 0;
        FUN_0c88ebc8(*puVar9);
        FUN_0ca57f88(puVar9);
        goto SUB_0c596b38;
      }
      puVar3 = (undefined4 *)func_0x0c596910(0x10);
      pcVar4 = (char *)FUN_0ca4e878(puVar9[1]);
      pcVar8 = pcVar4;
      iVar5 = FUN_0ca53f70(0x2cc74bbc,0);
      if (iVar5 != 0) {
        FUN_0ca27f7c(0x2cc74bbc,0x1ed);
      }
      uVar11 = 0;
      pcVar1 = pcVar4;
      while (pcVar10 = pcVar1, uVar6 = func_0x0c5975d8(pcVar4), uVar11 < uVar6) {
        uVar11 = uVar11 + 1;
        if (*pcVar10 == '.') {
          pcVar8 = (char *)0x5f;
        }
        pcVar1 = pcVar10 + 1;
        if (*pcVar10 == '.') {
          *pcVar10 = (char)pcVar8;
        }
      }
      func_0x0c595e00(auStack_128,0,0x100);
      FUN_0ca46938(auStack_128,0x100,0x2cbf3b7c,0x2cc74b9c);
      pcVar8 = &cStack_10c;
      do {
        pcVar8 = pcVar8 + 1;
        if (*pcVar8 == '.') {
          *pcVar8 = '_';
        }
      } while (acStack_10b + 0xe2 != pcVar8);
      FUN_0ca4ec80(auStack_128,0x2cc88768,0x100);
      uVar7 = FUN_0c8a34fc(auStack_128,0x30,0x10);
      FUN_0ca57f88(pcVar4);
      *puVar3 = uVar7;
      uVar7 = FUN_0ca4e878(puVar9[1]);
      *(undefined1 *)(puVar3 + 3) = 1;
      puVar3[1] = uVar7;
      *piVar2 = (int)puVar3;
      iVar5 = FUN_0c27e734(uRam200fdf10,piVar2,0xc6e9e0d,0xc6ea269);
      if (iVar5 != 0) {
        FUN_0ca57f88(puVar3[1]);
        puVar3[1] = 0;
        FUN_0ca57f88(puVar3[2]);
        puVar3[2] = 0;
        FUN_0c88ebc8(*puVar3);
        FUN_0ca57f88(puVar3);
        FUN_0ca4ef40(3,0,0x2cc53afc,0x2cc74620);
        FUN_0ca57f88(puVar9[1]);
        puVar9[1] = 0;
        FUN_0ca57f88(puVar9[2]);
        puVar9[2] = 0;
        FUN_0c88ebc8(*puVar9);
        FUN_0ca57f88(puVar9);
        goto SUB_0c596b38;
      }
    }
    else {
      FUN_0c280bc0(0x201099a8,0xc6e8c51,30000,0);
      FUN_0c6e96d4();
    }
  }
  FUN_0ca57f88(puVar9[1]);
  puVar9[1] = 0;
  FUN_0ca57f88(puVar9[2]);
  puVar9[2] = 0;
  FUN_0c88ebc8(*puVar9);
  FUN_0ca57f88(puVar9);
SUB_0c596b38:
  (*(code *)0x1c066089)(param_1);
  return;
}



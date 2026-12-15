// FUN_0c1b02bc @ 0xc1b02bc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c1b0460) overlaps instruction at (ram,0x0c1b045e)
    */

void FUN_0c1b02bc(int param_1,undefined1 *param_2,int param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int unaff_r9;
  undefined4 uVar9;
  char cVar10;
  undefined8 extraout_d7;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_78 [24];
  undefined1 *puStack_60;
  int iStack_5c;
  int iStack_58;
  undefined1 *puStack_54;
  int iStack_50;
  undefined1 auStack_38 [4];
  undefined1 *puStack_34;
  byte abStack_30 [8];
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar6 = *(int *)(param_1 + 0x10);
  iVar8 = *(int *)(param_1 + 0x30);
  if (iVar6 == 0x7b) {
    FUN_0c1b0118(param_1,abStack_30);
LAB_0c1b030e:
    puVar5 = *(undefined1 **)(param_2 + 8);
    if (1 < abStack_30[0] - 0x12) {
      if (abStack_30[0] != 0) {
        puStack_34 = puVar5;
        FUN_0c1a28fc(iVar8,abStack_30);
        puVar5 = puStack_34;
      }
      cVar10 = (char)puVar5;
      goto LAB_0c1b0326;
    }
  }
  else {
    if (iVar6 == 0x125) {
      uStack_28 = *(undefined4 *)(param_1 + 0x18);
      abStack_30[0] = 7;
      uStack_20 = 0xffffffff;
      uStack_1c = 0xffffffff;
      FUN_0c1ac8b4();
      goto LAB_0c1b030e;
    }
    cVar10 = SBORROW4(iVar6,0x28);
    iVar3 = param_1;
    if (iVar6 != 0x28) {
LAB_0c1b03f6:
      uVar12 = FUN_0c1ac7e8(iVar3,0x2cbbd74c);
      pcVar4 = (char *)((ulonglong)uVar12 >> 0x20);
      puVar7 = (undefined1 *)uVar12;
      puVar5 = auStack_38;
      iVar3 = param_3;
      if (cVar10 != '\0') {
        iVar8 = (int)param_2 >> 8;
        goto code_r0x0c1b045e;
      }
      uVar11 = extraout_d7;
      uVar1 = CONCAT44(param_1,param_2);
      if (!SBORROW4((int)param_2,0xbb)) goto LAB_0c1b049c;
      iVar3 = *(int *)(puVar7 + 0x30);
      unaff_r9 = *(int *)(puVar7 + 4);
      puVar5 = auStack_78;
      puStack_60 = param_2;
      iStack_5c = param_1;
      iStack_58 = iVar8;
      puStack_54 = auStack_38;
      iStack_50 = param_3;
      if (*(int *)(puVar7 + 0x10) == 0x28) {
        FUN_0c1ac8b4();
        FUN_0c1afc98(puVar7,pcVar4,0);
        if (*(int *)(puVar7 + 0x10) != 0x29) {
          if (unaff_r9 == *(int *)(puVar7 + 4)) goto LAB_0c1b05ac;
          iVar3 = *(int *)(puVar7 + 0x34);
          pcVar4 = (char *)FUN_0c1aae90(puVar7,0x29);
          uVar2 = FUN_0c1aae90(puVar7,0x28);
          uVar2 = FUN_0c1adc20(iVar3,0x2cbbd630,pcVar4,uVar2);
          FUN_0c1ac7e8(puVar7,uVar2);
        }
        uVar12 = CONCAT44(pcVar4,puVar7);
        FUN_0c1ac8b4(puVar7);
        FUN_0c1a26dc(*(undefined4 *)(puVar7 + 0x30),pcVar4);
      }
      else {
        if (*(int *)(puVar7 + 0x10) != 0x124) {
          FUN_0c1ac7e8(puVar7,0x2cbbd768);
LAB_0c1b05ac:
          FUN_0c1adfcc(puVar7,0x29);
LAB_0c1b05b4:
          FUN_0c1adfcc(puVar7,0x124);
LAB_0c1b05be:
          FUN_0c1adfcc(puVar7,0x5d);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar9 = *(undefined4 *)(puVar7 + 0x18);
        FUN_0c1ac8b4();
        uVar2 = *(undefined4 *)(puVar7 + 0x30);
        FUN_0c1ae068(uVar2,uVar9,pcVar4,1);
        if (*pcVar4 == '\0') {
          FUN_0c1ae068(uVar2,*(undefined4 *)(puVar7 + 0x4c),pcVar4,1);
          goto LAB_0c1b04e4;
        }
      }
LAB_0c1b044a:
      iVar6 = *(int *)((int)uVar12 + 0x10);
joined_r0x0c1b044e:
      iVar8 = (int)((ulonglong)uVar12 >> 0x20);
      puVar7 = (undefined1 *)uVar12;
      if (iVar6 == 0x3a) goto LAB_0c1b047e;
      if (iVar6 < 0x3b) {
        if (iVar6 != 0x28) {
          if (iVar6 != 0x2e) {
            return;
          }
          uVar2 = *(undefined4 *)(puVar7 + 0x30);
          FUN_0c1a3208(uVar2,iVar8);
          FUN_0c1ac8b4(puVar7);
          if (*(int *)(puVar7 + 0x10) != 0x124) goto LAB_0c1b05b4;
          uVar9 = *(undefined4 *)(puVar7 + 0x18);
          FUN_0c1ac8b4(puVar7);
LAB_0c1b04e4:
          *(undefined8 *)(puVar5 + 0x10) = 0xffffffffffffffff;
          *(undefined4 *)(puVar5 + 8) = uVar9;
          *puVar5 = 7;
          FUN_0c1a409c(uVar2,(int)((ulonglong)uVar12 >> 0x20),puVar5);
          goto LAB_0c1b044a;
        }
      }
      else {
        if (iVar6 == 0x5b) {
          FUN_0c1a3208(iVar3,iVar8);
          FUN_0c1ac8b4(puVar7);
          FUN_0c1afc98(puVar7,puVar5,0);
          FUN_0c1a34bc(*(undefined4 *)(puVar7 + 0x30),puVar5);
          if (*(int *)(puVar7 + 0x10) != 0x5d) goto LAB_0c1b05be;
          FUN_0c1ac8b4(puVar7);
          FUN_0c1a409c(iVar3,iVar8,puVar5);
          goto LAB_0c1b044a;
        }
        if (iVar6 < 0x5b) {
          return;
        }
        param_2 = puVar7;
        if (iVar6 != 0x7b) {
code_r0x0c1b045e:
          uVar12 = CONCAT44(iVar8,param_2);
          if (iVar6 != 0x125) {
            return;
          }
        }
      }
      uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
      FUN_0c1a28fc(iVar3,uVar2);
      FUN_0c1b02bc((int)uVar12,uVar2,unaff_r9);
      iVar6 = *(int *)((int)uVar12 + 0x10);
      goto joined_r0x0c1b044e;
    }
    FUN_0c1ac8b4();
    if (*(int *)(param_1 + 0x10) == 0x29) {
      abStack_30[0] = 0;
LAB_0c1b02ee:
      FUN_0c1ac8b4(param_1);
      goto LAB_0c1b030e;
    }
    while( true ) {
      FUN_0c1afc98(param_1,abStack_30,0);
      iVar6 = *(int *)(param_1 + 0x10);
      if (iVar6 != 0x2c) break;
      FUN_0c1ac8b4(param_1);
      FUN_0c1a28fc(*(undefined4 *)(param_1 + 0x30),abStack_30);
    }
    if (abStack_30[0] - 0x12 < 2) {
      FUN_0c1a2624(iVar8,abStack_30,0xffffffff);
      iVar6 = *(int *)(param_1 + 0x10);
    }
    if (iVar6 == 0x29) goto LAB_0c1b02ee;
    iVar6 = *(int *)(param_1 + 4);
    cVar10 = SBORROW4(param_3,iVar6);
    if (param_3 == iVar6) {
      iVar3 = FUN_0c1adfcc(param_1,0x29);
      goto LAB_0c1b03f6;
    }
    iVar8 = *(int *)(param_1 + 0x34);
    param_2 = (undefined1 *)FUN_0c1aae90(param_1,0x29);
    uVar2 = FUN_0c1aae90(param_1,0x28);
    puVar5 = param_2;
    uVar2 = FUN_0c1adc20(iVar8,0x2cbbd630,param_2,uVar2);
    FUN_0c1ac7e8(param_1,uVar2);
  }
  cVar10 = (char)puVar5;
LAB_0c1b0326:
  uVar2 = FUN_0c1a1d48(iVar8,0x44);
  *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_2 + 8) = uVar2;
  *param_2 = 0x12;
  FUN_0c1a535c(iVar8,param_3);
  *(char *)(iVar8 + 0x34) = cVar10 + '\x01';
  return;
LAB_0c1b047e:
  FUN_0c1ac8b4(puVar7);
  if (*(int *)(puVar7 + 0x10) != 0x124) goto LAB_0c1b05b4;
  iVar8 = *(int *)(puVar7 + 0x18);
  FUN_0c1ac8b4(puVar7);
  uVar11 = 0xffffffffffffffff;
  iVar6 = 7;
  uVar1 = uVar12;
LAB_0c1b049c:
  uVar12 = uVar1;
  uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
  *(undefined8 *)(puVar5 + 0x10) = uVar11;
  *(int *)(puVar5 + 8) = iVar8;
  *puVar5 = (char)iVar6;
  FUN_0c1a39cc(iVar3,uVar2,puVar5);
  FUN_0c1b02bc((int)uVar12,uVar2,unaff_r9);
  goto LAB_0c1b044a;
}



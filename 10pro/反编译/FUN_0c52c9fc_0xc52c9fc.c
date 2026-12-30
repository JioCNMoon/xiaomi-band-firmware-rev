// FUN_0c52c9fc @ 0xc52c9fc  (thumb)

void FUN_0c52c9fc(char *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 unaff_r10;
  bool bVar8;
  undefined4 uStack_20c;
  uint uStack_208;
  uint uStack_204;
  char acStack_200 [8];
  undefined2 auStack_1f8 [4];
  undefined1 uStack_1f0;
  undefined2 uStack_170;
  undefined2 uStack_16e;
  undefined1 auStack_168 [328];
  
  if (*param_1 != '\0') {
    FUN_0c130d20(3,0x2cb866d4,0x2cbcb09c,0x2cd2e8cc,*param_1);
    return;
  }
  pcVar7 = *(char **)(param_1 + 0x18);
  if (*pcVar7 == '\x04') {
    if (pcVar7[1] != '\x04') goto LAB_0c52cc1e;
    unaff_r10 = 0x201194e4;
    func_0x0c4c8980(auStack_1f8,0,0x88);
    func_0x0c4c8980(&uStack_170,0,0x150);
    FUN_0c12a8bc(0x201194e4,0x40,0x2cb417c4,*(undefined4 *)(pcVar7 + 0x10));
    if ((pcVar7[0x2a] == '\0') || (pcVar7[0x34] == '\0')) {
      FUN_0c130d20(6,0x2cbca40c,0x2cbcb09c,0x2cd2e8cc);
      FUN_0c9c6c68(0);
      iVar2 = FUN_0c53e598(0x201194e4);
      bVar8 = iVar2 != 0;
joined_r0x0c52caf6:
      if (!bVar8) {
        FUN_0c53e3f0(0x201194e4,0);
        FUN_0c9d6bdc(0x201194e4);
        uStack_1f0 = 2;
        goto LAB_0c52ca8a;
      }
    }
    else {
      sVar1 = *(short *)(pcVar7 + 0x36);
      FUN_0c130d20(6,0x2cbca3f0,0x2cbcb09c,0x2cd2e8cc,sVar1);
      FUN_0c9c6c68(sVar1);
      iVar2 = FUN_0c53e598(0x201194e4);
      if (iVar2 != 0) {
        bVar8 = sVar1 != 0;
        goto joined_r0x0c52caf6;
      }
    }
    if (pcVar7[0x18] == '\0') {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)(pcVar7 + 0x20);
    }
    iVar3 = FUN_0c9d5b4c();
    for (iVar2 = *(int *)(iVar3 + 4); iVar3 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
      iVar4 = func_0x0c4c9518(iVar2 + 8,0x201194e4);
      if (iVar4 == 0) {
        if (*(char *)(iVar2 + 0x91) != '\0') break;
        if (uVar6 <= *(uint *)(iVar2 + 0x8c)) {
          FUN_0c130d20(3,0x2cbca438,0x2cbcb09c,0x2cd2e8a8);
          uStack_1f0 = 5;
          goto LAB_0c52ca8a;
        }
      }
    }
    uVar6 = FUN_0c9d5f28(1);
    uStack_20c = 0;
    uVar5 = FUN_0c406578(&uStack_20c);
    iVar2 = func_0x0c4c9518(uVar5,0x2cbca454);
    if (iVar2 != 0) {
      iVar2 = func_0x0c4c9518(uVar5,0x2cbca4ac);
      if ((iVar2 == 0) || (iVar2 = func_0x0c4c9518(uVar5,0x2cbca4bc), iVar2 == 0)) {
        if (0x15 < uVar6) goto LAB_0c52cbf2;
        goto LAB_0c52cb54;
      }
      goto LAB_0c52cc2a;
    }
    if (0x12 < uVar6) goto LAB_0c52cbf2;
  }
  else {
    FUN_0c124180(0x2cbca0b8,0x41f,0);
LAB_0c52cc1e:
    FUN_0c124180(0x2cbca0b8,0x420,0);
    uVar6 = 0;
LAB_0c52cc2a:
    if (0x13 < uVar6) {
LAB_0c52cbf2:
      FUN_0c130d20(6,0x2cbca464,0x2cbcb09c,0x2cd2e8cc);
      uStack_1f0 = 7;
      goto LAB_0c52ca8a;
    }
  }
LAB_0c52cb54:
  FUN_0c130d20(6,0x2cbca4cc,0x2cbcb09c,0x2cd2e8cc,uVar6);
  uVar5 = *(undefined4 *)(pcVar7 + 0x14);
  FUN_0c130d20(6,0x2cbca4f4,0x2cbcb09c,0x2cd2e8cc,uVar5);
  uStack_208 = 0;
  uStack_204 = 0;
  iVar2 = FUN_0c52c970(&uStack_208);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cbca514,0x2cbcb09c,0x2cd2e8cc,uVar5);
  }
  else {
    if (uStack_204 != 0 || uStack_204 < (0x13fffff < uStack_208)) {
      readjust_scroll(acStack_200,0xe,uStack_208,uStack_204 - (0x13fffff >= uStack_208));
      uStack_1f0 = acStack_200[0] == '\x01';
      goto LAB_0c52ca8a;
    }
    FUN_0c130d20(3,0x2cbca54c,0x2cbcb09c,0x2cd2e8cc,uVar5);
  }
  uStack_1f0 = 3;
LAB_0c52ca8a:
  uStack_170 = *(undefined2 *)pcVar7;
  auStack_1f8[0] = 5;
  uStack_16e = 6;
  func_0x0c4c8db0(auStack_168,auStack_1f8,0x88);
  FUN_0c9e5204(&uStack_170,0);
  FUN_0c130d20(6,0x2cbca584,0x2cbcb09c,0x2cd2e8cc,unaff_r10);
  return;
}



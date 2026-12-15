// FUN_0c2ad25c @ 0xc2ad25c  (thumb)

int FUN_0c2ad25c(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [16];
  
  iVar6 = *(int *)(param_1 + 0x18);
  uStack_3c = 0;
  uStack_38 = 0;
  if (param_2 == 0) {
    uStack_50 = *(undefined4 *)(iVar6 + 0x50);
    iVar5 = *(int *)(param_1 + 0x588);
    iVar9 = *(int *)(param_1 + 0xccc);
    iStack_4c = iVar6 + 0x204;
    if (iVar5 == 0) {
      iVar5 = 0x2cbeaf54;
    }
    iVar4 = *(int *)(param_1 + 0xcd0);
    piVar8 = (int *)(param_1 + 0xcb0);
    pcVar7 = (char *)(iVar6 + 0x200);
    iVar6 = param_1 + 0x900;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x584);
    iVar9 = *(int *)(param_1 + 0xcd4);
    uStack_50 = *(undefined4 *)(iVar6 + 0x98);
    if (iVar5 == 0) {
      iVar5 = 0x2cbeaf54;
    }
    iVar4 = *(int *)(param_1 + 0xcd8);
    iStack_4c = iVar6 + 0x218;
    piVar8 = (int *)(param_1 + 0xca4);
    pcVar7 = (char *)(iVar6 + 0x201);
    iVar6 = param_1 + 0x910;
  }
  if (iVar4 == 0) {
    iVar4 = 0x2ccef414;
  }
  *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) & 0xfe;
  FUN_0c2927e8(auStack_34);
  cVar1 = *pcVar7;
  if (iVar9 == 0) {
    iVar9 = 0x2ccef414;
  }
  if (cVar1 == '\x03') {
    *pcVar7 = '\x04';
LAB_0c2ad3aa:
    (*pcRam200d3014)(*piVar8,extraout_r1,iVar4);
    *piVar8 = 0;
    *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) | 1;
  }
  else if (cVar1 == '\x02') {
    iVar5 = FUN_0c2c6f64(param_1,iVar9,iVar4,iStack_4c,auStack_34);
    if (iVar5 != 0) goto LAB_0c2ad2f0;
    iVar5 = FUN_0c29284c(auStack_34);
    if (iVar5 != 0) {
      uVar2 = FUN_0c29283c(auStack_34);
      uVar3 = FUN_0c29284c(auStack_34);
      iVar5 = FUN_0c2924c0(uVar2,uVar3,&uStack_3c,&uStack_38);
      if (iVar5 != 0) goto LAB_0c2ad2f0;
      (*pcRam200d3014)(*piVar8);
      uVar2 = 0x2cbea4d4;
      if (param_2 == 0) {
        uVar2 = 0x2ccef414;
      }
      iVar5 = FUN_0c2b2178(0x2cbeb324,uVar2,uStack_3c);
      *piVar8 = iVar5;
      (*pcRam200d3014)(uStack_3c);
      if (*piVar8 == 0) {
LAB_0c2ad376:
        iVar5 = 0x1b;
        goto LAB_0c2ad2f0;
      }
      *pcVar7 = '\x03';
      *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) | 1;
    }
  }
  else {
    if (cVar1 == '\x04') goto LAB_0c2ad3aa;
    iVar5 = FUN_0c2c6edc(param_1,iVar9,iVar4,iVar5,uStack_50,iStack_4c,auStack_34);
    if (iVar5 != 0) goto LAB_0c2ad2f0;
    uVar2 = FUN_0c29283c(auStack_34);
    uVar3 = FUN_0c29284c(auStack_34);
    iVar5 = FUN_0c2924c0(uVar2,uVar3,&uStack_3c,&uStack_38);
    if (iVar5 != 0) goto LAB_0c2ad2f0;
    (*pcRam200d3014)(*piVar8);
    uVar2 = 0x2cbea4d4;
    if (param_2 == 0) {
      uVar2 = 0x2ccef414;
    }
    iVar6 = FUN_0c2b2178(0x2cbeb324,uVar2,uStack_3c);
    *piVar8 = iVar6;
    (*pcRam200d3014)(uStack_3c);
    if (*piVar8 == 0) goto LAB_0c2ad376;
  }
  iVar5 = 0;
LAB_0c2ad2f0:
  FUN_0c2927fc(auStack_34);
  return iVar5;
}



// FUN_0c137dcc @ 0xc137dcc  (thumb)

int FUN_0c137dcc(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  char *pcStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  iStack_30 = 0;
  aiStack_2c[0] = 0;
  pcStack_38 = (char *)0x0;
  iStack_34 = 0;
  iVar3 = FUN_0c13329c();
  uStack_40 = 0;
  uStack_3c = 0;
  if (iVar3 == 0) goto LAB_0c137df6;
  iVar8 = FUN_0c13752c(iVar3,0,param_3,0x208);
  if (iVar8 != 0) {
    FUN_0c12f298(param_1,0x2c656c24,param_3,iVar8);
    iVar8 = 5;
    goto LAB_0c137df8;
  }
  iVar8 = oxygen_btn(iVar3,1,&uStack_3c);
  uVar1 = uStack_3c;
  if (iVar8 != 0) goto LAB_0c137df6;
  iVar8 = free_incoming_data(0x2c655fe9);
  if (iVar8 == 0) {
    iVar8 = free_incoming_data(0x2c656bde,uVar1);
    if (iVar8 == 0) {
      iVar8 = free_incoming_data(0x2c656be6,uVar1);
      if (iVar8 == 0) {
        iVar8 = free_incoming_data(0x2c656bed,uVar1);
        if (iVar8 == 0) {
          iVar8 = free_incoming_data(0x2c656bf5,uVar1);
          if ((iVar8 == 0) && (iVar8 = free_incoming_data(0x2c656bfc,uVar1), iVar8 == 0)) {
            iVar8 = free_incoming_data(0x2c624630,uVar1);
            if (iVar8 == 0) {
              FUN_0c12f298(param_1,0x2c656c02,param_3);
              iVar8 = 7;
              goto LAB_0c137df8;
            }
          }
          else {
            param_4 = 4;
          }
        }
        else {
          param_4 = 6;
        }
      }
      else {
        param_4 = 5;
      }
    }
    else {
      param_4 = 7;
    }
  }
  else {
    param_4 = 2;
  }
  if ((-1 < *(int *)(iRam200a1a08 + 8) << 0x1b) && (param_4 == 2)) {
    FUN_0c12f298(param_1,0x2c656c45,param_3);
    iVar8 = 4;
    goto LAB_0c137df8;
  }
  uVar7 = param_4 - 4U & 0xff;
  if (uVar7 < 4) {
    puVar9 = (undefined4 *)(param_2 + 0x7c);
  }
  else {
    puVar9 = (undefined4 *)(param_2 + 0x9c);
  }
  *(char *)(puVar9 + 5) = (char)param_4;
  iVar4 = oxygen_btn(iVar3,2,&iStack_30,0x40);
  iVar8 = 0;
  if (((iVar4 != 0) && (iVar4 != 0xb)) ||
     ((iVar5 = oxygen_btn(iVar3,3,&iStack_34,0x40), iVar2 = iStack_30, iVar4 = iStack_34, iVar5 != 0
      && (iVar5 != 0xc)))) goto LAB_0c137df8;
  if ((iStack_30 != 0) || (iStack_34 != 0)) {
    (*pcRam200a19cc)(puVar9[6]);
    puVar9[6] = iVar2;
    iVar8 = FUN_0c1333ac(param_1 + 0xc84,iVar2);
    iStack_30 = 0;
    if (iVar8 != 0) goto LAB_0c137df8;
    (*pcRam200a19cc)(puVar9[7]);
    puVar9[7] = 0;
    if ((iVar4 == 0) && (iStack_34 = (*pcRam200a1a04)(0x2c62996e), iStack_34 == 0)) {
      iStack_34 = 0;
      goto LAB_0c137df6;
    }
    puVar9[7] = iStack_34;
    iVar8 = FUN_0c1333ac(param_1 + 0xc88);
    iStack_34 = 0;
    if (iVar8 != 0) goto LAB_0c137df8;
    *(byte *)(param_2 + 0x208) = *(byte *)(param_2 + 0x208) | 4;
  }
  oxygen_btn(iVar3,6,aiStack_2c,0);
  iVar8 = aiStack_2c[0];
  if (aiStack_2c[0] == 0) {
    iVar4 = *(int *)(param_1 + 0x13c);
    if (iVar4 != 0) goto LAB_0c137fb2;
    iVar4 = 0x1bb;
    if (param_4 != 2) {
      iVar4 = 0x438;
    }
LAB_0c138054:
    puVar9[4] = iVar4;
    if (((*(int *)(param_2 + 0x2cc) < 0) || (uVar7 < 4)) || (*(int *)(param_2 + 0x7c) == 0)) {
      *(int *)(param_2 + 0x2cc) = iVar4;
    }
  }
  else {
    iVar4 = FUN_0c065a9c(aiStack_2c[0],0,10);
    (*pcRam200a19cc)(iVar8);
LAB_0c137fb2:
    if (-1 < iVar4) goto LAB_0c138054;
  }
  iVar8 = oxygen_btn(iVar3,5,&pcStack_38,0x40);
  pcVar6 = pcStack_38;
  if (iVar8 == 0) {
    iVar8 = 0;
    if ((3 < uVar7) || (iVar4 = free_incoming_data(0x2c655f98,pcStack_38), iVar4 == 0)) {
LAB_0c138074:
      (*pcRam200a19cc)(*puVar9);
      *puVar9 = pcVar6;
      if (*pcVar6 == '[') {
        iVar4 = func_0x0c434888(pcVar6);
        pcStack_38 = pcVar6 + 1;
        pcVar6[iVar4 + -1] = '\0';
      }
      puVar9[2] = pcStack_38;
      pcStack_38 = (char *)0x0;
      goto LAB_0c137df8;
    }
    iVar4 = oxygen_btn(iVar3,7,&uStack_40,0x40);
    uVar1 = uStack_40;
    if (iVar4 == 0) {
      iVar4 = func_0x0c434c78(0x2c65f041);
      if (iVar4 == 0) goto LAB_0c138074;
      (*pcRam200a19cc)(pcVar6);
      pcVar6 = (char *)FUN_0c137094(0x2c656c8f,uVar1);
      pcStack_38 = pcVar6;
      if (pcVar6 != (char *)0x0) {
        (*pcRam200a19cc)(*puVar9);
        *puVar9 = pcVar6;
        puVar9[2] = pcVar6;
        pcStack_38 = (char *)0x0;
        goto LAB_0c137df8;
      }
    }
  }
LAB_0c137df6:
  iVar8 = 0x1b;
LAB_0c137df8:
  (*pcRam200a19cc)(iStack_30);
  (*pcRam200a19cc)(iStack_34);
  (*pcRam200a19cc)(pcStack_38);
  (*pcRam200a19cc)(uStack_3c);
  (*pcRam200a19cc)(uStack_40);
  share_control_result_cb(iVar3);
  return iVar8;
}



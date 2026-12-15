// FUN_0c2c0924 @ 0xc2c0924  (thumb)

int FUN_0c2c0924(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  char *pcStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_40 = 0;
  pcStack_34 = (char *)0x0;
  iVar3 = FUN_0c2c53fc();
  uStack_30 = 0;
  auStack_2c[0] = 0;
  if (iVar3 == 0) {
LAB_0c2c09bc:
    iVar4 = 0x1b;
    goto LAB_0c2c09c2;
  }
  iVar4 = FUN_0c2c5a74(iVar3,0,param_3,0x208);
  if (iVar4 != 0) {
    uVar7 = FUN_0c2be608();
    FUN_0c29cd8c(param_1,0x2cbeddc4,param_3,uVar7);
    iVar4 = 5;
    goto LAB_0c2c09c2;
  }
  iVar4 = FUN_0c2c5508(iVar3,1,&uStack_30);
  if (iVar4 != 0) goto LAB_0c2c09bc;
  iVar4 = FUN_0c2be414(0x2cbe9044,uStack_30);
  if (iVar4 == 0) {
    iVar4 = FUN_0c2be414(0x2cbedd78,uStack_30);
    if (iVar4 == 0) {
      iVar4 = FUN_0c2be414(0x2cbedd80,uStack_30);
      if (iVar4 == 0) {
        iVar4 = FUN_0c2be414(0x2cbedd88,uStack_30);
        if (iVar4 == 0) {
          iVar4 = FUN_0c2be414(0x2cbedd90,uStack_30);
          if ((iVar4 == 0) && (iVar4 = FUN_0c2be414(0x2cbedd98,uStack_30), iVar4 == 0)) {
            iVar4 = FUN_0c2be414(0x2cbe6584,uStack_30);
            if (iVar4 == 0) {
              FUN_0c29cd8c(param_1,0x2cbedda0,param_3);
              iVar4 = 7;
              goto LAB_0c2c09c2;
            }
            iVar4 = FUN_0c2ca41c(param_1,0x10);
            if ((iVar4 == 0) && (param_4 - 2U < 2)) goto LAB_0c2c09fa;
            if (param_4 == 7) goto LAB_0c2c0b24;
            if (param_4 == 5) goto LAB_0c2c0bee;
            if (param_4 == 6) goto LAB_0c2c0c20;
            if (param_4 != 4) goto LAB_0c2c0994;
          }
          else {
            FUN_0c2ca41c(param_1,0x10);
          }
          param_4 = 4;
        }
        else {
          FUN_0c2ca41c(param_1,0x10);
LAB_0c2c0c20:
          param_4 = 6;
        }
      }
      else {
        FUN_0c2ca41c(param_1,0x10);
LAB_0c2c0bee:
        param_4 = 5;
      }
    }
    else {
      FUN_0c2ca41c(param_1,0x10);
LAB_0c2c0b24:
      param_4 = 7;
    }
    puVar8 = (undefined4 *)(param_2 + 0x70);
    bVar1 = true;
  }
  else {
    if (param_4 == 3) {
      iVar4 = FUN_0c2ca41c(param_1,0x10);
      if (iVar4 == 0) goto LAB_0c2c09fa;
    }
    else {
      iVar4 = FUN_0c2ca41c(param_1,0x10);
      if (iVar4 == 0) {
LAB_0c2c09fa:
        FUN_0c29cd8c(param_1,0x2cbeddec,param_3);
        iVar4 = 4;
        goto LAB_0c2c09c2;
      }
      param_4 = 2;
    }
LAB_0c2c0994:
    puVar8 = (undefined4 *)(param_2 + 0x90);
    bVar1 = false;
  }
  *(char *)(puVar8 + 5) = (char)param_4;
  iVar5 = FUN_0c2c5508(iVar3,2,&iStack_3c,0x40);
  iVar2 = 0;
  iVar4 = iVar2;
  if (((iVar5 != 0) && (iVar5 != 0xb)) ||
     ((iVar5 = FUN_0c2c5508(iVar3,3,&iStack_38,0x40), iVar5 != 0 && (iVar5 != 0xc))))
  goto LAB_0c2c09c2;
  if ((iStack_3c == 0) && (iStack_38 == 0)) {
LAB_0c2c0a80:
    FUN_0c2c5508(iVar3,6,&iStack_40,0);
    if (iStack_40 == 0) {
      uVar6 = (uint)*(ushort *)(param_1 + 0x458);
      if ((uVar6 == 0) && (uVar6 = 0x1bb, 1 < param_4 - 2U)) {
        uVar6 = 0x438;
      }
LAB_0c2c0aaa:
      puVar8[4] = uVar6;
      if (((*(int *)(param_2 + 0x2fc) < 0) || (bVar1)) || (*(int *)(param_2 + 0x70) == 0)) {
        *(uint *)(param_2 + 0x2fc) = uVar6;
        goto LAB_0c2c0b68;
      }
      iVar4 = FUN_0c2c5508(iVar3,5,&pcStack_34,0x40);
      if (iVar4 != 0) goto LAB_0c2c0b52;
LAB_0c2c0ad6:
      (*pcRam200d3014)(*puVar8);
      *puVar8 = pcStack_34;
      if (*pcStack_34 == '[') {
        iVar4 = func_0x0c5975d8();
        pcStack_34[iVar4 + -1] = '\0';
        pcStack_34 = pcStack_34 + 1;
      }
      puVar8[2] = pcStack_34;
      pcStack_34 = (char *)0x0;
      iVar4 = iVar2;
      goto LAB_0c2c09c2;
    }
    uVar6 = FUN_0ca48520(iStack_40,0,10);
    (*pcRam200d3014)(iStack_40);
    if (-1 < (int)uVar6) goto LAB_0c2c0aaa;
LAB_0c2c0b68:
    iVar4 = FUN_0c2c5508(iVar3,5,&pcStack_34,0x40);
    if (iVar4 == 0) {
      if ((!bVar1) || (iVar4 = FUN_0c2be414(0x2cbe8c4c,pcStack_34), iVar4 == 0)) goto LAB_0c2c0ad6;
      iVar4 = FUN_0c2c5508(iVar3,7,auStack_2c,0x40);
      if (iVar4 == 0) {
        iVar4 = func_0x0c597140(0x2cbef188,auStack_2c[0]);
        if (iVar4 == 0) goto LAB_0c2c0ad6;
        (*pcRam200d3014)(pcStack_34);
        pcStack_34 = (char *)FUN_0c2b2178(0x2cbede38,auStack_2c[0]);
        if (pcStack_34 != (char *)0x0) {
          (*pcRam200d3014)(*puVar8);
          *puVar8 = pcStack_34;
          puVar8[2] = pcStack_34;
          pcStack_34 = (char *)0x0;
          iVar4 = 0;
          goto LAB_0c2c09c2;
        }
      }
    }
  }
  else {
    (*pcRam200d3014)(puVar8[6]);
    puVar8[6] = iStack_3c;
    iVar4 = FUN_0c2b9f80(param_1 + 0xcd4);
    iStack_3c = 0;
    if (iVar4 != 0) goto LAB_0c2c09c2;
    (*pcRam200d3014)(puVar8[7]);
    puVar8[7] = 0;
    if ((iStack_38 != 0) || (iStack_38 = (*pcRam200d300c)(0x2ccef414), iStack_38 != 0)) {
      puVar8[7] = iStack_38;
      iVar4 = FUN_0c2b9f80(param_1 + 0xcd8);
      iStack_38 = 0;
      if (iVar4 != 0) goto LAB_0c2c09c2;
      *(byte *)(param_2 + 0x1c0) = *(byte *)(param_2 + 0x1c0) | 4;
      goto LAB_0c2c0a80;
    }
  }
LAB_0c2c0b52:
  iVar4 = 0x1b;
LAB_0c2c09c2:
  (*pcRam200d3014)(iStack_3c);
  (*pcRam200d3014)(iStack_38);
  (*pcRam200d3014)(pcStack_34);
  (*pcRam200d3014)(uStack_30);
  (*pcRam200d3014)(auStack_2c[0]);
  FUN_0c2c5414(iVar3);
  return iVar4;
}



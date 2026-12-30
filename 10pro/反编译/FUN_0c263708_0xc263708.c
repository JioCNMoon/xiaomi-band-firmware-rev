// FUN_0c263708 @ 0xc263708  (thumb)

int FUN_0c263708(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  char *pcStack_34;
  undefined4 uStack_30;
  byte *apbStack_2c [2];
  
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_40 = 0;
  pcStack_34 = (char *)0x0;
  iVar4 = aRF();
  uStack_30 = 0;
  apbStack_2c[0] = (byte *)0x0;
  if (iVar4 == 0) {
LAB_0c2637a0:
    iVar5 = 0x1b;
    goto LAB_0c2637a6;
  }
  iVar5 = FUN_0c2687c8(iVar4,0,param_3,0x208);
  if (iVar5 != 0) {
    uVar8 = FUN_0c2613b4();
    FUN_0c23f74c(param_1,0x2cb46704,param_3,uVar8);
    iVar5 = 5;
    goto LAB_0c2637a6;
  }
  iVar5 = FUN_0c268250(iVar4,1,&uStack_30);
  if (iVar5 != 0) goto LAB_0c2637a0;
  iVar5 = FUN_0c2611c0(0x2cb419fc,uStack_30);
  if (iVar5 == 0) {
    iVar5 = FUN_0c2611c0(0x2cb466b8,uStack_30);
    if (iVar5 == 0) {
      iVar5 = FUN_0c2611c0(0x2cb466c0,uStack_30);
      if (iVar5 == 0) {
        iVar5 = FUN_0c2611c0(0x2cb466c8,uStack_30);
        if (iVar5 == 0) {
          iVar5 = FUN_0c2611c0(0x2cb466d0,uStack_30);
          if ((iVar5 == 0) && (iVar5 = FUN_0c2611c0(0x2cb466d8,uStack_30), iVar5 == 0)) {
            iVar5 = FUN_0c2611c0(0x2cb3f0c4,uStack_30);
            if (iVar5 == 0) {
              FUN_0c23f74c(param_1,0x2cb466e0,param_3);
              iVar5 = 7;
              goto LAB_0c2637a6;
            }
            iVar5 = FUN_0c26d148(param_1,0x10);
            if ((iVar5 == 0) && (param_4 - 2U < 2)) goto LAB_0c2637de;
            if (param_4 == 7) goto LAB_0c26391e;
            if (param_4 == 5) goto LAB_0c2639f0;
            if (param_4 == 6) goto LAB_0c263a4a;
            if (param_4 != 4) goto LAB_0c263778;
          }
          else {
            FUN_0c26d148(param_1,0x10);
          }
          param_4 = 4;
        }
        else {
          FUN_0c26d148(param_1,0x10);
LAB_0c263a4a:
          param_4 = 6;
        }
      }
      else {
        FUN_0c26d148(param_1,0x10);
LAB_0c2639f0:
        param_4 = 5;
      }
    }
    else {
      FUN_0c26d148(param_1,0x10);
LAB_0c26391e:
      param_4 = 7;
    }
    puVar9 = (undefined4 *)(param_2 + 0x70);
    bVar1 = true;
  }
  else {
    if (param_4 == 3) {
      iVar5 = FUN_0c26d148(param_1,0x10);
      if (iVar5 == 0) goto LAB_0c2637de;
    }
    else {
      iVar5 = FUN_0c26d148(param_1,0x10);
      if (iVar5 == 0) {
LAB_0c2637de:
        FUN_0c23f74c(param_1,0x2cb4672c,param_3);
        iVar5 = 4;
        goto LAB_0c2637a6;
      }
      param_4 = 2;
    }
LAB_0c263778:
    puVar9 = (undefined4 *)(param_2 + 0x90);
    bVar1 = false;
  }
  *(char *)(puVar9 + 5) = (char)param_4;
  iVar6 = FUN_0c268250(iVar4,2,&iStack_3c,0x40);
  iVar2 = 0;
  iVar5 = iVar2;
  if (((iVar6 != 0) && (iVar6 != 0xb)) ||
     ((iVar6 = FUN_0c268250(iVar4,3,&iStack_38,0x40), iVar6 != 0 && (iVar6 != 0xc))))
  goto LAB_0c2637a6;
  if ((iStack_3c == 0) && (iStack_38 == 0)) {
LAB_0c263864:
    FUN_0c268250(iVar4,6,&iStack_40,0);
    if (iStack_40 == 0) {
      uVar7 = (uint)*(ushort *)(param_1 + 0x458);
      if ((uVar7 == 0) && (uVar7 = 0x1bb, 1 < param_4 - 2U)) {
        uVar7 = 0x438;
      }
LAB_0c26388e:
      puVar9[4] = uVar7;
      if (((*(int *)(param_2 + 0x2fc) < 0) || (bVar1)) || (*(int *)(param_2 + 0x70) == 0)) {
        *(uint *)(param_2 + 0x2fc) = uVar7;
        goto LAB_0c263964;
      }
      iVar5 = FUN_0c268250(iVar4,5,&pcStack_34,0x40);
      if (iVar5 != 0) goto LAB_0c26394e;
LAB_0c2638ba:
      (*pcRam200c9aec)(*puVar9);
      pcVar3 = pcStack_34;
      *puVar9 = pcStack_34;
      if (*pcStack_34 == '[') {
        iVar5 = func_0x0c4c85b0(pcStack_34);
        pcVar3[iVar5 + -1] = '\0';
        pcStack_34 = pcStack_34 + 1;
      }
      puVar9[2] = pcStack_34;
      pcStack_34 = (char *)0x0;
      iVar5 = iVar2;
      goto LAB_0c2637a6;
    }
    uVar7 = sgateway(iStack_40,0,10);
    (*pcRam200c9aec)(iStack_40);
    if (-1 < (int)uVar7) goto LAB_0c26388e;
LAB_0c263964:
    iVar5 = FUN_0c268250(iVar4,5,&pcStack_34,0x40);
    if (iVar5 == 0) {
      if ((!bVar1) || (iVar5 = FUN_0c2611c0(0x2cb4162c,pcStack_34), iVar5 == 0)) goto LAB_0c2638ba;
      iVar5 = FUN_0c268250(iVar4,7,apbStack_2c,0x40);
      if (iVar5 == 0) {
        iVar5 = 0x2f - (uint)*apbStack_2c[0];
        if (iVar5 == 0) {
          iVar5 = -(uint)apbStack_2c[0][1];
        }
        if (iVar5 == 0) goto LAB_0c2638ba;
        (*pcRam200c9aec)(pcStack_34);
        pcStack_34 = (char *)FUN_0c254e04(0x2cb46778,apbStack_2c[0]);
        if (pcStack_34 != (char *)0x0) {
          (*pcRam200c9aec)(*puVar9);
          *puVar9 = pcStack_34;
          puVar9[2] = pcStack_34;
          pcStack_34 = (char *)0x0;
          iVar5 = 0;
          goto LAB_0c2637a6;
        }
      }
    }
  }
  else {
    (*pcRam200c9aec)(puVar9[6]);
    puVar9[6] = iStack_3c;
    iVar5 = FUN_0c25cd30(param_1 + 0xcd4);
    iStack_3c = 0;
    if (iVar5 != 0) goto LAB_0c2637a6;
    (*pcRam200c9aec)(puVar9[7]);
    puVar9[7] = 0;
    if ((iStack_38 != 0) || (iStack_38 = (*pcRam200c9ae4)(0x2cb31d9c), iStack_38 != 0)) {
      puVar9[7] = iStack_38;
      iVar5 = FUN_0c25cd30(param_1 + 0xcd8);
      iStack_38 = 0;
      if (iVar5 != 0) goto LAB_0c2637a6;
      *(byte *)(param_2 + 0x1c0) = *(byte *)(param_2 + 0x1c0) | 4;
      goto LAB_0c263864;
    }
  }
LAB_0c26394e:
  iVar5 = 0x1b;
LAB_0c2637a6:
  (*pcRam200c9aec)(iStack_3c);
  (*pcRam200c9aec)(iStack_38);
  (*pcRam200c9aec)(pcStack_34);
  (*pcRam200c9aec)(uStack_30);
  (*pcRam200c9aec)(apbStack_2c[0]);
  FUN_0c268160(iVar4);
  return iVar5;
}



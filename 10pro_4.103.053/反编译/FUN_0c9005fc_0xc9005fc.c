// FUN_0c9005fc @ 0xc9005fc  (thumb)

char * FUN_0c9005fc(char *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int unaff_r5;
  int unaff_r6;
  char acStack_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_2c;
  
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  uVar7 = uRam20119370;
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  switch(param_2) {
  case 0:
  case 1:
  case 2:
  case 3:
    if (pcRam201196c4 != (char *)0x0) {
      if (param_2 == 2) {
        *param_1 = pcRam201196c4[2];
      }
      else if (param_2 == 3) {
        *param_1 = pcRam201196c4[3];
      }
      else {
        if (param_2 == 1) {
          cVar3 = pcRam201196c4[1];
        }
        else {
          cVar3 = *pcRam201196c4;
        }
        *param_1 = cVar3;
      }
      return param_1;
    }
    goto code_r0x0c9007e8;
  case 4:
  case 5:
  case 6:
  case 7:
  case 0x12:
  case 0x14:
  case 0x16:
    if (pcRam201196c4 != (char *)0x0) {
      switch(param_2) {
      case 4:
        *param_1 = pcRam201196c4[4];
        return param_1;
      case 5:
        *param_1 = pcRam201196c4[5];
        return param_1;
      case 6:
        *param_1 = pcRam201196c4[6];
        return param_1;
      case 7:
        *param_1 = pcRam201196c4[7];
        return param_1;
      case 8:
        *param_1 = pcRam201196c4[10];
        return param_1;
      default:
        *param_1 = '\0';
        return param_1;
      case 0x12:
        *param_1 = pcRam201196c4[0x13];
        return param_1;
      case 0x14:
        *param_1 = pcRam201196c4[8];
        return param_1;
      case 0x16:
        *param_1 = pcRam201196c4[0x1d];
        return param_1;
      }
    }
    goto code_r0x0c90083c;
  case 8:
    if (pcRam201196c4 != (char *)0x0) {
      cVar3 = pcRam201196c4[10];
      if (cVar3 != '\0') {
        cVar3 = '\x01';
      }
      *param_1 = cVar3;
      return param_1;
    }
    goto code_r0x0c900820;
  case 9:
    if (pcRam201196c4 != (char *)0x0) {
      *param_1 = pcRam201196c4[9];
      return param_1;
    }
    goto code_r0x0c900804;
  case 10:
    if (pcRam201196c4 != (char *)0x0) {
      *param_1 = pcRam201196c4[0xb];
      return param_1;
    }
    FUN_0ca4ef40(3,0,0x2ccd6df0,0x2ccd6b9c);
    FUN_0ca3dfe4(0x2ccd6e20,0x6dd,0x2cbbc434);
    goto code_r0x0c9007b0;
  case 0xb:
    uVar7 = 0x201194a0;
    cVar3 = cRam201194a0;
    goto joined_r0x0c9006ae;
  case 0xc:
    uVar7 = 0x201193a0;
    cVar3 = cRam201193a0;
joined_r0x0c9006ae:
    if (cVar3 == '\0') {
      uVar7 = 0;
      FUN_0ca4ef40(3,0,0x2ccc0700,0x2ccd6b9c);
    }
code_r0x0c900636:
    *(undefined4 *)param_1 = uVar7;
    break;
  case 0xd:
    uVar7 = *(undefined4 *)(pcRam201196c4 + 0xc);
    goto code_r0x0c900636;
  case 0xe:
    *param_1 = pcRam201196c4[0x10];
    break;
  case 0xf:
    *param_1 = pcRam201196c4[0x11];
    break;
  case 0x10:
    if (pcRam201196c4 != (char *)0x0) {
      *param_1 = pcRam201196c4[0x12];
      return param_1;
    }
    goto code_r0x0c900874;
  case 0x11:
    if (pcRam201196c4 != (char *)0x0) {
      *(undefined4 *)param_1 = uRam2011936c;
      *(undefined4 *)(param_1 + 4) = uVar7;
      return param_1;
    }
    goto code_r0x0c900858;
  case 0x13:
    uVar7 = *(undefined4 *)(pcRam201196c4 + 0x18);
    *(undefined4 *)param_1 = *(undefined4 *)(pcRam201196c4 + 0x14);
    *(undefined4 *)(param_1 + 4) = uVar7;
    break;
  case 0x15:
    if (pcRam201196c4 != (char *)0x0) {
      *param_1 = pcRam201196c4[0x1c];
      return param_1;
    }
code_r0x0c9007b0:
    FUN_0ca4ef40(3,0,0x2ccd6df0,0x2ccd6b9c);
    FUN_0ca3dfe4(0x2ccd6e20,0x6cb,0x2cbbc434);
code_r0x0c9007cc:
    FUN_0ca4ef40(3,0,0x2ccd6df0,0x2ccd6b9c);
    FUN_0ca3dfe4(0x2ccd6e20,0x6d1,0x2cbbc434);
code_r0x0c9007e8:
    FUN_0ca4ef40(3,0,0x2ccd6df0,0x2ccd6b9c);
    FUN_0ca3dfe4(0x2ccd6e20,0x67f,0x2cbbc434);
code_r0x0c900804:
    FUN_0ca4ef40(3,0,0x2ccd6df0,0x2ccd6b9c);
    FUN_0ca3dfe4(0x2ccd6e20,0x6c5,0x2cbbc434);
code_r0x0c900820:
    FUN_0ca4ef40(3,0,0x2ccd6df0,0x2ccd6b9c);
    FUN_0ca3dfe4(0x2ccd6e20,0x6d7,0x2cbbc434);
code_r0x0c90083c:
    FUN_0ca4ef40(3,0,0x2ccd6df0,0x2ccd6b9c);
    FUN_0ca3dfe4(0x2ccd6e20,0x699,0x2cbbc434);
code_r0x0c900858:
    FUN_0ca4ef40(3,0,0x2ccd6df0,0x2ccd6b9c);
    FUN_0ca3dfe4(0x2ccd6e20,0x64e,0x2cbbc434);
code_r0x0c900874:
    iVar9 = 0x2ccd6b9c;
    FUN_0ca4ef40(3,0,0x2ccd6df0);
    iVar8 = 0x2cbbc434;
    FUN_0ca3dfe4(0x2ccd6e20,0x648);
    *(undefined1 *)(unaff_r5 * 2) = 0x11;
    piStack_2c = *(int **)(iVar9 + 0x38);
    *(undefined1 *)(unaff_r6 + 0x11) = 0x11;
    uVar1 = SUB41(piStack_2c,0);
    *(undefined1 *)(iVar8 + unaff_r6) = uVar1;
    *piStack_2c = iVar8;
    piStack_2c[1] = (int)piStack_2c;
    piStack_2c[2] = unaff_r5;
    iVar4 = piStack_2c[0x18];
    *(undefined1 *)(unaff_r6 + (int)piStack_2c) = uVar1;
    uVar2 = (undefined1)iVar4;
    *(undefined1 *)(iVar9 + (int)piStack_2c) = uVar2;
    *(undefined1 *)((int)piStack_2c + (int)&stack0xfffffff0) = uVar1;
    (&stack0xfffffff0)[unaff_r6] = uVar2;
    *(undefined1 *)((int)piStack_2c + unaff_r6) = uVar1;
    (&stack0xfffffff0)[iVar8] = uVar2;
    *(undefined1 *)(iVar4 + unaff_r5) = uVar1;
    *(undefined1 *)(iVar8 + unaff_r5) = uVar1;
    uStack_40 = 0;
    iVar8 = FUN_0c287824(0x2ce0b444,0,&uStack_40,1,0);
    if (iVar8 < 0) {
      puVar6 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2ccd70c0,0x2ccd6b9c,0x2ce056d0,*puVar6);
    }
    FUN_0ca61a5c(1,&uStack_40);
    uStack_50 = uStack_40;
    uStack_4c = uStack_3c;
    FUN_0c9005fc(acStack_58,iVar4);
    if (iVar4 == 4) {
      uStack_48 = acStack_58[0] == '\0';
    }
    else if (iVar4 == 9) {
      if (acStack_58[0] == '\0') {
        uStack_48 = 3;
      }
      else {
        uStack_48 = 2;
      }
    }
    FUN_0ca4ef40(6,0,0x2ccd70fc,0x2ccd6b9c,0x2ce056d0,uStack_48);
    FUN_0c287554(iVar8,&uStack_50,uRam2ce0b448);
    pcVar5 = (char *)FUN_0c2874e0(iVar8);
    return pcVar5;
  case 0x17:
    cVar3 = FUN_0c76e430();
    *param_1 = cVar3;
    break;
  case 0x18:
    if (pcRam201196c4 != (char *)0x0) {
      *param_1 = pcRam201196c4[0x1f];
      return param_1;
    }
    goto code_r0x0c9007cc;
  }
  return param_1;
}



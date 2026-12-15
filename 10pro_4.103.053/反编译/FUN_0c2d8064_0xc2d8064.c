// FUN_0c2d8064 @ 0xc2d8064  (thumb)

int FUN_0c2d8064(undefined4 param_1,char *param_2,int param_3,int param_4,undefined4 param_5,
                ushort param_6,char *param_7,int param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  undefined8 uVar9;
  char *pcStack_13c;
  char acStack_128 [260];
  
  iVar2 = param_8;
  pcVar6 = param_7;
  if (param_6 < 10000) {
    piVar5 = (int *)0x2cd99090;
    iVar2 = 0x2cbf2914;
    do {
      iVar2 = func_0x0c597140(param_5,iVar2);
      if (iVar2 == 0) {
        pcVar7 = (char *)piVar5[1];
        goto LAB_0c2d80a8;
      }
      piVar5 = piVar5 + 2;
      iVar2 = *piVar5;
    } while (iVar2 != 0);
    pcVar7 = (char *)0x0;
LAB_0c2d80a8:
    FUN_0c2b0b2c(acStack_128,0x100,0x2cbf3c00,pcVar6);
    iVar1 = FUN_0c2bcc38(param_1,param_6,pcVar6);
    if (pcVar7 != pcVar6) {
LAB_0c2d80ca:
      pcVar6 = acStack_128;
      iVar2 = *(int *)(param_3 + 0x14);
      if (iVar2 == 0) goto LAB_0c2d80da;
      if (iVar1 == 0) goto LAB_0c2d81f4;
    }
  }
  else {
    if (param_6 < 30000) {
      pcStack_13c = param_7;
      if (param_6 < 20000) {
        if (param_7 == (char *)0x0) goto LAB_0c2d81e8;
        if (param_2 == (char *)0x0) {
          pcVar6 = (char *)0x2cbf3bcc;
          pcStack_13c = (char *)0x1;
          bVar8 = false;
        }
        else {
          bVar8 = false;
          pcStack_13c = (char *)0x0;
        }
      }
      else if (param_7 == (char *)0x0) {
LAB_0c2d81e8:
        bVar8 = true;
        param_2 = param_7;
      }
      else {
        bVar8 = false;
        pcStack_13c = (char *)0x1;
        param_2 = (char *)0x0;
        pcVar6 = (char *)0x2cbf3bdc;
      }
      uVar9 = FUN_0c2bcc38(param_1,param_6);
    }
    else {
      if (param_6 < 40000) {
        FUN_0c2b0b2c(acStack_128,0x100,0x2cbf3c08,&param_7,param_7,param_8);
        iVar1 = FUN_0c2bcc38(param_1,param_6,pcVar6,iVar2);
        if (pcVar6 != (char *)0x0 || iVar2 != 0) goto LAB_0c2d80ca;
        goto LAB_0c2d80d8;
      }
      bVar8 = param_7 == (char *)0x0;
      pcStack_13c = param_7;
      if (!bVar8) {
        pcStack_13c = (char *)0x1;
        pcVar6 = (char *)0x2cbf3bf0;
      }
      uVar9 = FUN_0c2bcc38(param_1,param_6);
      param_2 = (char *)0x0;
    }
    iVar1 = (int)uVar9;
    iVar2 = *(int *)(param_3 + 0x14);
    if (iVar2 == 0) goto LAB_0c2d80da;
    if ((!bVar8) && (iVar1 == 0)) {
      if (pcStack_13c != (char *)0x0) {
        uVar3 = 0x2ccef414;
        if (*pcVar6 == 'o') {
          uVar3 = 0x2cc0909c;
        }
        iVar1 = FUN_0c2cc0a0(0x20101870,0x2cbf3c1c,param_5,uVar3,pcVar6);
        iVar2 = 0;
        goto LAB_0c2d80da;
      }
      if (param_2 != (char *)0x0) {
        if (param_6 == 0x271f) {
          uVar3 = *(undefined4 *)(param_4 + 0x50);
          uVar4 = *(undefined4 *)(param_4 + 0x54);
        }
        else {
          uVar3 = 0xffffffff;
          uVar4 = 0xffffffff;
        }
        iVar2 = FUN_0c2d7914(pcVar6,(int)((ulonglong)uVar9 >> 0x20),uVar3,uVar4);
        if (iVar2 == 0) {
          iVar1 = 0x1b;
        }
        else {
          iVar1 = FUN_0c2cc0a0(0x20101874,0x2cbf3c34,param_5,iVar2);
        }
        goto LAB_0c2d80da;
      }
LAB_0c2d81f4:
      iVar1 = FUN_0c2cc0a0(0x20101874,0x2cbf3c58,param_5,pcVar6);
      iVar2 = 0;
      goto LAB_0c2d80da;
    }
  }
LAB_0c2d80d8:
  iVar2 = 0;
LAB_0c2d80da:
  FUN_0ca57f88(iVar2);
  return iVar1;
}



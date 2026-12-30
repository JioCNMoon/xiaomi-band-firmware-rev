// FUN_0c824670 @ 0xc824670  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c824670(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  code *pcVar7;
  code *unaff_r8;
  int iVar8;
  code *unaff_r9;
  undefined1 auStack_29c [8];
  undefined4 uStack_294;
  undefined1 auStack_290 [628];
  
  pcVar7 = (code *)0x2cc9c894;
  if (*(char *)(param_1[1] + 5) == '\0') {
    uVar4 = 0x2cb782c8;
  }
  else {
    uVar4 = 0x2cc9c894;
  }
  FUN_0c85475c(1,0x2cc9f1c0,0x2cbbd290,0x104,uVar4);
  if (*(int *)(*(int *)(param_1[1] + 0x198) + 0x28) == 0) {
    FUN_0c85475c(3,0x2cc960e0,0x2cbbd290,0x105,0x2cc9f234,0x2cc9f20c,0x2cb343d8,0x2cc9f1e8);
    FUN_0c124180(0x2cc9eed8,0x105,0);
    piVar5 = (int *)0x0;
LAB_0c824a78:
    FUN_0c85475c(3,0x2cc960e0,0x2cbbd290,0x10e,0x2cc9f274,0x2cc9f20c,0x2cb343d8,0x2cc96114);
    FUN_0c124180(0x2cc9eed8,0x10e,piVar5);
LAB_0c824aa2:
    param_1 = (int *)0x2cc9f454;
    pcVar2 = (code *)0x132;
    FUN_0c85475c(3,0x2cc960e0,0x2cbbd290,0x132,0x2cc9f454,0x2cc9f20c,0x2cb343d8,0x2cc9f3dc);
    FUN_0c124180(0x2cc9eed8,0x132,unaff_r8);
LAB_0c824acc:
    iVar3 = (*pcVar2)(piVar5);
LAB_0c8249d0:
    FUN_0c851ac4(iVar3);
    if (*(code **)(*piVar5 + 0x28) == pcVar7) {
      iVar3 = piVar5[0x19];
    }
    else {
      iVar3 = (**(code **)(*piVar5 + 0x28))(piVar5);
    }
    FUN_0c851b90(iVar3);
    setSwipeTo(param_1 + 2);
    pcVar7 = *(code **)(*piVar5 + 0x68);
    if (pcVar7 == unaff_r9) goto LAB_0c8247ae;
LAB_0c8249f4:
    (*pcVar7)(piVar5,3);
    pcVar7 = *(code **)(*param_1 + 0x2c);
    if (pcVar7 != unaff_r8) goto LAB_0c824a04;
  }
  else {
    *(undefined1 *)(param_1[1] + 0x1c8) = 0;
    iVar3 = param_1[1];
    if (*(int **)(iVar3 + 0x19c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar3 + 0x19c) + 4))();
      *(undefined4 *)(param_1[1] + 0x19c) = 0;
      iVar3 = param_1[1];
    }
    pcVar7 = *(code **)(*(int *)(iVar3 + 0x198) + 0x28);
    if (*(code **)(*param_1 + 0x20) == (code *)0xc8e4169) {
      iVar3 = FUN_0c689664(0x1e0);
      if (iVar3 != 0) {
        FUN_0c819d88(iVar3,pcVar7,*(undefined1 *)(param_1[1] + 5));
      }
      *(int *)(param_1[1] + 0x19c) = iVar3;
      piVar5 = *(int **)(param_1[1] + 0x19c);
    }
    else {
      piVar5 = (int *)(**(code **)(*param_1 + 0x20))(param_1,pcVar7);
    }
    if (piVar5 == (int *)0x0) goto LAB_0c824a78;
    iVar3 = param_1[1];
    if (*(char *)(iVar3 + 5) != '\0') {
      *(undefined1 **)(iVar3 + 8) = auStack_290;
      iVar3 = FUN_0c21c9a0(*(undefined4 *)(param_1[1] + 8));
      if (iVar3 != 0) {
        FUN_0c85475c(3,0x2cc960e0,0x2cbbd290,0x130,0x2cc9f308,0x2cc9f20c,0x2cb343d8,0x2cc9f2dc);
        FUN_0c124180(0x2cc9eed8,0x130,0);
LAB_0c824b72:
        FUN_0c85475c(3,0x2cc960e0,0x2cbbd290,0x131,0x2cc9f39c,0x2cc9f20c,0x2cb343d8,0x2cc9f348);
        FUN_0c124180(0x2cc9eed8,0x131,iVar3);
LAB_0c824b9c:
        FUN_0c85475c(3,0x2cc960e0,0x2cbbd290,0x134,0x2cc9f4c4,0x2cc9f20c,0x2cb343d8,0x2cc9f494);
        FUN_0c124180(0x2cc9eed8,0x134,unaff_r9);
LAB_0c824bc6:
        FUN_0c85475c(3,0x2cc960e0,0x2cbbd290,0x135,0x2cc9f534,0x2cc9f20c,0x2cb343d8,0x2cc9f504);
        FUN_0c124180(0x2cc9eed8,0x135,iVar3);
LAB_0c824bf0:
        FUN_0c85475c(3,0x2cc960e0,0x2cbbd290,0x144,0x2cc9f580,0x2cc9f20c,0x2cb343d8,0x2cc9f574);
        FUN_0c124180(0x2cc9eed8,0x144,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar8 = FUN_0c2214e8(*(undefined4 *)(param_1[1] + 8),param_1[1] + 0xc,0xc8e4231);
      if (iVar8 != 0) goto LAB_0c824b72;
      unaff_r9 = (code *)FUN_0c2214e8(*(undefined4 *)(param_1[1] + 8),param_1[1] + 0xec,0xc8e50d1);
      pcVar7 = (code *)0x0;
      unaff_r8 = (code *)0x0;
      if (unaff_r9 == (code *)0x0) {
        iVar3 = param_1[1];
        *(int *)(iVar3 + 0xec) = iVar3;
        iVar3 = FUN_0c21cccc(iVar3 + 0x15c);
        unaff_r9 = (code *)0x0;
        if (iVar3 != 0) goto LAB_0c824b9c;
        iVar8 = FUN_0c21ce98(param_1[1] + 0x18c,0);
        if (iVar8 == 0) {
          *(int *)(param_1[1] + 0xc) = param_1[1] + 4;
          FUN_0c129854(auStack_29c);
          uStack_294 = 0x20000;
          auStack_29c[0] = 0x66;
          iVar3 = *piVar5;
          if (*(code **)(iVar3 + 0x98) == (code *)0xc8d7205) {
            piVar5[0x18] = *(int *)(param_1[1] + 0x198);
          }
          else {
            (**(code **)(iVar3 + 0x98))(piVar5);
            iVar3 = *piVar5;
          }
          if (*(code **)(iVar3 + 0x4c) == (code *)0xc8d71d5) {
            piVar1 = piVar5 + 0x17;
          }
          else {
            piVar1 = (int *)(**(code **)(iVar3 + 0x4c))(piVar5);
          }
          iVar3 = FUN_0c129a10(piVar1,auStack_29c,0xc8e4e51,piVar5);
          if (iVar3 != 0) goto LAB_0c824bf0;
          iVar3 = setAttrBounces(*(undefined4 *)(param_1[1] + 8));
          param_1[2] = iVar3;
          FUN_0c85475c(2,0x2cc9f5c0,0x2cbbd290,0x148,param_1[1] + 0x18c);
          cHdI(param_1[1] + 0x18c);
          FUN_0c85475c(2,0x2cc9f5f4,0x2cbbd290,0x14a);
          FUN_0c85475c(1,0x2cc9f624,0x2cbbd290,0x14d);
          FUN_0c21b9a4(*(undefined4 *)(param_1[1] + 8),0);
          FUN_0c85475c(1,0x2cc9f648,0x2cbbd290,0x14f);
          setSwipeTo(param_1 + 2);
          FUN_0c21b874(param_1[1] + 0xc,0);
          FUN_0c21b874(param_1[1] + 0xec,0);
          FUN_0c21cd8c(param_1[1] + 0x15c);
          FUN_0c21ceb4(param_1[1] + 0x18c);
          FUN_0c21e60c(*(undefined4 *)(param_1[1] + 8),0xc8e4109,0);
          iVar3 = 5;
          do {
            iVar8 = FUN_0c21e860(*(undefined4 *)(param_1[1] + 8));
            if (iVar8 == 0) goto LAB_0c8247cc;
            FUN_0c21b9a4(*(undefined4 *)(param_1[1] + 8),2);
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
          FUN_0c85475c(3,0x2cc9f670,0x2cbbd290,0x164);
          uVar6 = *(undefined4 *)(param_1[1] + 8);
          uVar4 = FUN_0c12bc8c(2);
          FUN_0c21e674(uVar6,uVar4);
          goto LAB_0c8247cc;
        }
        goto LAB_0c824bc6;
      }
      goto LAB_0c824aa2;
    }
    (**(code **)(*piVar5 + 8))(piVar5,*(undefined4 *)(iVar3 + 0x198));
    pcVar7 = (code *)&UNK_0c898879;
    if (*(code **)(*piVar5 + 0x28) == (code *)&UNK_0c898879) {
      iVar3 = piVar5[0x19];
    }
    else {
      iVar3 = (**(code **)(*piVar5 + 0x28))(piVar5);
    }
    *(undefined4 *)(param_1[1] + 8) = *(undefined4 *)(iVar3 + 0x18);
    iVar3 = *piVar5;
    if (*(code **)(iVar3 + 0x6c) == (code *)&UNK_0c898889) {
      pcVar2 = *(code **)(iVar3 + 0x28);
      iVar8 = piVar5[0x1b];
      if (pcVar2 != (code *)&UNK_0c898879) goto LAB_0c824a1e;
LAB_0c824746:
      pcVar2 = *(code **)(iVar3 + 0x40);
      uVar4 = *(undefined4 *)(piVar5[0x19] + 0x18);
      if (pcVar2 != (code *)0xc895529) goto LAB_0c824a30;
LAB_0c824754:
      if ((int)((uint)*(byte *)(piVar5 + 0xd) << 0x1f) < 0) {
        iVar3 = piVar5[0xf];
      }
      else {
        iVar3 = (int)piVar5 + 0x35;
      }
    }
    else {
      iVar8 = (**(code **)(iVar3 + 0x6c))(piVar5);
      iVar3 = *piVar5;
      pcVar2 = *(code **)(iVar3 + 0x28);
      if (pcVar2 == (code *)&UNK_0c898879) goto LAB_0c824746;
LAB_0c824a1e:
      iVar3 = (*pcVar2)(piVar5);
      pcVar2 = *(code **)(*piVar5 + 0x40);
      uVar4 = *(undefined4 *)(iVar3 + 0x18);
      if (pcVar2 == (code *)0xc895529) goto LAB_0c824754;
LAB_0c824a30:
      iVar3 = (*pcVar2)(piVar5);
    }
    FUN_0c8620ac(iVar8,uVar4,iVar3);
    (**(code **)(*piVar5 + 0x10))(piVar5);
    unaff_r9 = (code *)0xc8d71f5;
    if (*(code **)(*piVar5 + 0x68) == (code *)0xc8d71f5) {
      piVar5[0x16] = 2;
    }
    else {
      (**(code **)(*piVar5 + 0x68))(piVar5,2);
    }
    unaff_r8 = (code *)0xc89551d;
    *(int **)(param_1[1] + 0x7c) = param_1;
    if (*(code **)(*param_1 + 0x2c) != (code *)0xc89551d) {
      (**(code **)(*param_1 + 0x2c))(param_1,1,piVar5);
    }
    if (*(char *)(*(int *)(param_1[1] + 0x198) + 0x24) == '\0') {
      FUN_0c85475c(1,0x2cc9f2b4,0x2cbbd290,0x121);
      iVar3 = setAttrBounces(*(undefined4 *)(param_1[1] + 8));
      param_1[2] = iVar3;
      pcVar2 = *(code **)(*piVar5 + 0x28);
      if (pcVar2 != (code *)&UNK_0c898879) goto LAB_0c824acc;
      iVar3 = piVar5[0x19];
      goto LAB_0c8249d0;
    }
    pcVar7 = *(code **)(*piVar5 + 0x68);
    if (pcVar7 != (code *)0xc8d71f5) goto LAB_0c8249f4;
LAB_0c8247ae:
    piVar5[0x16] = 3;
    pcVar7 = *(code **)(*param_1 + 0x2c);
    if (pcVar7 != unaff_r8) {
LAB_0c824a04:
      (*pcVar7)(param_1,3,piVar5);
    }
  }
  (**(code **)(*piVar5 + 0x20))(piVar5);
  (**(code **)(*piVar5 + 0x70))(piVar5);
LAB_0c8247cc:
  *(undefined4 *)(param_1[1] + 0x19c) = 0;
  return;
}



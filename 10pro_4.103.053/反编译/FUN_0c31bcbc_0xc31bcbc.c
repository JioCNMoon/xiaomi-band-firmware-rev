// FUN_0c31bcbc @ 0xc31bcbc  (thumb)

undefined4 FUN_0c31bcbc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  char cStack_f0;
  char cStack_ef;
  char cStack_ee;
  char cStack_ed;
  char cStack_ec;
  char cStack_eb;
  char cStack_ea;
  char cStack_e9;
  char cStack_e8;
  char cStack_e7;
  char cStack_e6;
  char cStack_e5;
  char cStack_e4;
  char cStack_e3;
  char cStack_e2;
  char acStack_e1 [200];
  undefined1 uStack_19;
  code *pcStack_18;
  
  uVar9 = FUN_0c31bc90();
  pcVar8 = (char *)((ulonglong)uVar9 >> 0x20);
  iVar2 = (int)uVar9;
  uVar5 = *(uint *)(iVar2 + 0xa0) & 0x8000;
  if (*(int *)(iVar2 + 0xa4) << 0xb < 0) {
    if ((uVar5 == 0) || (uVar5 = *(uint *)(iVar2 + 0x148), uVar5 == 0)) {
      pcVar7 = pcVar8;
      if (iVar2 != 0) {
        if (*pcVar8 == '#') {
          if (pcVar8[1] == ' ') {
            pcVar7 = pcVar8 + 1;
          }
          else if (pcVar8[2] == ' ') {
            pcVar7 = pcVar8 + 2;
          }
          else if (pcVar8[3] == ' ') {
            pcVar7 = pcVar8 + 3;
          }
          else if (pcVar8[4] == ' ') {
            pcVar7 = pcVar8 + 4;
          }
          else if (pcVar8[5] == ' ') {
            pcVar7 = pcVar8 + 5;
          }
          else if (pcVar8[6] == ' ') {
            pcVar7 = pcVar8 + 6;
          }
          else if (pcVar8[7] == ' ') {
            pcVar7 = pcVar8 + 7;
          }
          else if (pcVar8[8] == ' ') {
            pcVar7 = pcVar8 + 8;
          }
          else if (pcVar8[9] == ' ') {
            pcVar7 = pcVar8 + 9;
          }
          else if (pcVar8[10] == ' ') {
            pcVar7 = pcVar8 + 10;
          }
          else if (pcVar8[0xb] == ' ') {
            pcVar7 = pcVar8 + 0xb;
          }
          else if (pcVar8[0xc] == ' ') {
            pcVar7 = pcVar8 + 0xc;
          }
          else if (pcVar8[0xd] == ' ') {
            pcVar7 = pcVar8 + 0xd;
          }
          else if (pcVar8[0xe] == ' ') {
            pcVar7 = pcVar8 + 0xe;
          }
          else {
            pcVar7 = pcVar8 + 0xf;
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x7c);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar1 = (*UNRECOVERED_JUMPTABLE)(iVar2,pcVar7);
          return uVar1;
        }
      }
      uVar1 = FUN_0ca47eb0(2,pcVar8,uVar5,UNRECOVERED_JUMPTABLE);
      FUN_0ca47ba0(uVar1,0x2cbf6854,pcVar7);
      iVar2 = FUN_0ca47eb0(2);
      goto code_r0x0ca47a88;
    }
  }
  else {
    pcStack_18 = UNRECOVERED_JUMPTABLE;
    if ((uVar5 == 0) || (*(int *)(iVar2 + 0x148) == 0)) {
      FUN_0c31bab8(iVar2,pcVar8);
    }
    uVar9 = FUN_0c31bc90();
  }
  uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
  iVar2 = (int)uVar9;
  pcVar8 = &cStack_f0;
  if (iVar2 == 0) {
    uVar3 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar3,0x2cbf6854,uVar1);
    iVar2 = FUN_0ca47eb0(2);
code_r0x0ca47a88:
    uVar1 = 10;
    FUN_0ca47e70(iVar2);
    uStack_19 = 10;
    iVar4 = FUN_0ca4773c(&uStack_19,1,iVar2);
    if ((iVar4 < 1) ||
       (((int)((uint)*(byte *)(iVar2 + 0x7e) << 0x1d) < 0 &&
        (iVar4 = FUN_0ca47954(iVar2), iVar4 < 0)))) {
      uVar1 = 0xffffffff;
    }
    FUN_0ca47e80(iVar2);
    return uVar1;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar2 + 0x148),&cStack_f0,uVar1);
  if (cStack_f0 == '#') {
    if (cStack_ef == ' ') {
      pcVar8 = &cStack_ef;
    }
    else if (cStack_ee == ' ') {
      pcVar8 = &cStack_ee;
    }
    else if (cStack_ed == ' ') {
      pcVar8 = &cStack_ed;
    }
    else if (cStack_ec == ' ') {
      pcVar8 = &cStack_ec;
    }
    else if (cStack_eb == ' ') {
      pcVar8 = &cStack_eb;
    }
    else if (cStack_ea == ' ') {
      pcVar8 = &cStack_ea;
    }
    else if (cStack_e9 == ' ') {
      pcVar8 = &cStack_e9;
    }
    else if (cStack_e8 == ' ') {
      pcVar8 = &cStack_e8;
    }
    else if (cStack_e7 == ' ') {
      pcVar8 = &cStack_e7;
    }
    else if (cStack_e6 == ' ') {
      pcVar8 = &cStack_e6;
    }
    else if (cStack_e5 == ' ') {
      pcVar8 = &cStack_e5;
    }
    else if (cStack_e4 == ' ') {
      pcVar8 = &cStack_e4;
    }
    else if (cStack_e3 == ' ') {
      pcVar8 = &cStack_e3;
    }
    else {
      if (cStack_e2 != ' ') {
        pcVar6 = *(code **)(iVar2 + 0x7c);
        pcVar8 = acStack_e1;
        goto joined_r0x0c31b98a;
      }
      pcVar8 = &cStack_e2;
    }
  }
  pcVar6 = *(code **)(iVar2 + 0x7c);
joined_r0x0c31b98a:
  if (pcVar6 == (code *)0x0) {
    uVar1 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar1,0x2cbf6854,pcVar8);
    uVar1 = FUN_0ca47eb0(2);
    uVar1 = FUN_0ca47a88(10,uVar1);
    return uVar1;
  }
  uVar1 = (*pcVar6)(iVar2,pcVar8);
  return uVar1;
}



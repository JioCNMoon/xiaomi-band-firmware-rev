// FUN_0c67d8ec @ 0xc67d8ec  (FUN_0c3a2658)

undefined4 FUN_0c67d8ec(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if (param_1 < 2) goto LAB_0c67d9ae;
  uVar3 = *(undefined4 *)(param_2 + 4);
  iVar1 = func_0x0c4c9518(uVar3,0x2cb40904,param_3,param_4,param_4);
  if (iVar1 == 0) {
    if (iRam200e0c14 == -1) {
      if (param_1 == 3) {
        pcVar2 = *(char **)(param_2 + 8);
        if (*pcVar2 != '-') {
LAB_0c67d9ae:
          func_0x0c12ab30(0x2cc1e828);
          return 0xffffffff;
        }
        if ((pcVar2[1] == 'd') && (pcVar2[2] == '\0')) {
          func_0x0c180398(0x2cc1e7b0);
        }
        else {
          if ((pcVar2[1] != 'w') || (pcVar2[2] != '\0')) goto LAB_0c67d9ae;
          func_0x0c180398(0x2cc1e7d0);
        }
      }
      else {
        func_0x0c180398(0x2cc1e7f0);
      }
    }
  }
  else {
    iVar1 = func_0x0c4c9518(uVar3,0x2cbfaec0);
    if (iVar1 == 0) {
      if (iRam200e0c14 != -1) {
        func_0x0c147a48(iRam200e0c14,10);
      }
    }
    else {
      iVar1 = func_0x0c4c9518(uVar3,0x2cc8f538);
      if (iVar1 == 0) {
        if (iRam200e0c14 != -1) {
          func_0x0c147a48(iRam200e0c14,10);
        }
        iVar1 = func_0x0c135784(0x2cb60edc,0);
        if (iVar1 == 0) {
          func_0x0c180398(0x2cc1e800);
        }
      }
      else {
        iVar1 = func_0x0c4c9518(uVar3,0x2cbfaeac);
        if (iVar1 != 0) goto LAB_0c67d9ae;
        iVar1 = func_0x0c110a98(0x2cc1e818,0x400);
        if (0 < iVar1) {
          func_0x0c1101a4(iVar1,0x305,0);
          func_0x0c0f9e48(iVar1);
        }
        if (iRam200e0c14 != -1) {
          func_0x0c147a48(iRam200e0c14,0xc);
        }
      }
    }
  }
  return 0;
}



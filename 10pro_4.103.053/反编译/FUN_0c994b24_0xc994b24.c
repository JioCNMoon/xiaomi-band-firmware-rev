// FUN_0c994b24 @ 0xc994b24  (thumb)

int FUN_0c994b24(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uStack_40;
  undefined1 auStack_3e [22];
  int iStack_28;
  undefined2 uStack_24;
  
  if (iRam2011e200 == 0) {
    if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
      iVar3 = 0x101;
    }
    else {
      iRam2011e200 = FUN_0c9917ac(0x5c);
      if (iRam2011e200 != 0) {
        func_0x0cbbb510(iRam2011e200,0,0x5c);
        iVar3 = iRam2011e200;
        *(undefined1 *)(iRam2011e200 + 8) = 1;
        iVar1 = FUN_0c994fc0(iVar3 + 0x38);
        iVar3 = iRam2011e200;
        if (iVar1 != 0) {
          iVar3 = 0x106;
          *(undefined4 *)(iRam2011e200 + 0x38) = 0;
          goto LAB_0c994b36;
        }
        *(undefined1 *)(iRam2011e200 + 0x10) = 0;
        *(undefined1 *)(iVar3 + 0x11) = 0;
        *(undefined1 *)(iVar3 + 0x24) = 0;
        *(undefined1 *)(iVar3 + 0x25) = 0;
        iVar3 = FUN_0c991804(iVar3 + 0x44,0);
        if ((((iVar3 != 0) || (iVar3 = FUN_0c991804(iRam2011e200 + 0x48,0), iVar3 != 0)) ||
            (iVar3 = FUN_0c991804(iRam2011e200 + 0x4c,0), iVar3 != 0)) ||
           ((iVar3 = FUN_0c991804(iRam2011e200 + 0x54,0), iVar3 != 0 ||
            (iVar3 = FUN_0c9919e0(iRam2011e200 + 0x58), iVar3 != 0)))) goto LAB_0c994b36;
        FUN_0c991860(*(undefined4 *)(iRam2011e200 + 0x4c));
        func_0x0cbbb0c0(auStack_3e,0x2ccf1d7c);
        uStack_40 = 0x1c00;
        iStack_28 = 0;
        uStack_24 = 0xb4;
        iVar3 = FUN_0c991b88(iRam2011e200,0xc994935,&uStack_40);
        if (iVar3 == 0) {
          uStack_40 = 0x1c00;
          func_0x0cbbb0c0(auStack_3e,0x2ccf1d8c);
          uStack_24 = 0xb4;
          iStack_28 = iVar3;
          iVar1 = FUN_0c991b88(iRam2011e200 + 4,0xc99477d,&uStack_40);
          iVar3 = iRam2011e200;
          if (iVar1 == 0) {
            uVar2 = FUN_0c991c3c();
            iVar1 = iRam2011e200;
            *(undefined4 *)(iVar3 + 0xc) = uVar2;
            if (*(int *)(iVar1 + 0xc) != 0xffff) {
              iVar3 = *param_1;
              *(undefined1 *)(iVar1 + 0xb) = 0;
              *(int *)(iVar1 + 0x3c) = iVar3;
              *(undefined2 *)(iVar1 + 9) = 0xb01;
              return 0;
            }
          }
        }
      }
      iVar3 = 0x1ff;
    }
  }
  else {
    iVar3 = 0x132;
  }
LAB_0c994b36:
  FUN_0c994720();
  return iVar3;
}



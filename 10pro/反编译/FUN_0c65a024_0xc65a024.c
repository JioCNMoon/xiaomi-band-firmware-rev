// FUN_0c65a024 @ 0xc65a024  (thumb)

int FUN_0c65a024(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uStack_38;
  undefined4 uStack_36;
  undefined4 uStack_32;
  undefined4 uStack_2e;
  undefined2 uStack_2a;
  undefined1 uStack_28;
  int iStack_20;
  undefined2 uStack_1c;
  
  if (iRam2012760c == 0) {
    if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
      iVar3 = 0x101;
    }
    else {
      iRam2012760c = FUN_0c6560d4(0x5c);
      if (iRam2012760c != 0) {
        func_0x0c4c8980(iRam2012760c,0,0x5c);
        iVar3 = iRam2012760c;
        *(undefined1 *)(iRam2012760c + 8) = 1;
        iVar1 = FUN_0c65a498(iVar3 + 0x38);
        iVar3 = iRam2012760c;
        if (iVar1 != 0) {
          iVar3 = 0x106;
          *(undefined4 *)(iRam2012760c + 0x38) = 0;
          goto LAB_0c65a036;
        }
        *(undefined1 *)(iRam2012760c + 0x10) = 0;
        *(undefined1 *)(iVar3 + 0x11) = 0;
        *(undefined1 *)(iVar3 + 0x24) = 0;
        *(undefined1 *)(iVar3 + 0x25) = 0;
        iVar3 = FUN_0c656114(iVar3 + 0x44,0);
        if ((((iVar3 != 0) || (iVar3 = FUN_0c656114(iRam2012760c + 0x48,0), iVar3 != 0)) ||
            (iVar3 = FUN_0c656114(iRam2012760c + 0x4c,0), iVar3 != 0)) ||
           ((iVar3 = FUN_0c656114(iRam2012760c + 0x54,0), iVar3 != 0 ||
            (iVar3 = FUN_0c6562e8(iRam2012760c + 0x58), iVar3 != 0)))) goto LAB_0c65a036;
        FUN_0c65616c(*(undefined4 *)(iRam2012760c + 0x4c));
        iStack_20 = 0;
        uStack_2e = uRam2cc17a04;
        uStack_36 = uRam2cc179fc;
        uStack_32 = uRam2cc17a00;
        uStack_2a = uRam2cc17a08;
        uStack_38 = 0x1c00;
        uStack_28 = uRam2cc17a0a;
        uStack_1c = 0xb4;
        iVar3 = FUN_0c656484(iRam2012760c,&UNK_0c719e45,&uStack_38);
        if (iVar3 == 0) {
          uStack_38 = 0x1c00;
          uStack_32 = uRam2cc17a10;
          uStack_36 = uRam2cc17a0c;
          uStack_2e = uRam2cc17a14;
          uStack_2a = uRam2cc17a18;
          uStack_1c = 0xb4;
          uStack_28 = uRam2cc17a1a;
          iStack_20 = iVar3;
          iVar1 = FUN_0c656484(iRam2012760c + 4,0xc719c91,&uStack_38);
          iVar3 = iRam2012760c;
          if (iVar1 == 0) {
            uVar2 = FUN_0c656538();
            iVar1 = iRam2012760c;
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
LAB_0c65a036:
  FUN_0c659c34();
  return iVar3;
}



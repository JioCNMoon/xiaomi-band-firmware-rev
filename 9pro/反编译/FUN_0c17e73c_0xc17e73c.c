//  @ 0xc17e73c  (thumb)

undefined4 FUN_0c17e73c(int param_1)

{
  undefined4 ****ppppuVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  undefined4 *in_stack_00000004;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  undefined4 ***pppuStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined1 auStack_3c [16];
  int *piStack_2c;
  
  piVar2 = (int *)sunRise(param_1,0,&iStack_68,0,*in_stack_00000004,in_stack_00000004[1],
                          in_stack_00000004[2],in_stack_00000004[3],2);
  if (((piVar2 == (int *)0x0) ||
      (iVar4 = func_0x0c15285e(param_1,&iStack_64,in_stack_00000004[4],in_stack_00000004[5]),
      iVar4 != 0)) ||
     (iVar4 = func_0x0c153df4(param_1,&uStack_60,in_stack_00000004[6],in_stack_00000004[7]),
     iVar4 != 0)) {
    uVar3 = 0;
  }
  else {
    iVar4 = func_0x0c48660c(uStack_60,uStack_5c,uStack_60,uStack_5c);
    if ((iVar4 == 0) && (iVar4 = func_0x0c4865f8(uStack_60,uStack_5c,0,0x43e00000), iVar4 == 0)) {
      iVar4 = func_0x0c4865bc(uStack_60,uStack_5c,0,0);
      if (iVar4 == 0) {
        lVar5 = func_0x0c486aa4(uStack_60,uStack_5c);
      }
      else {
        lVar5 = 0;
      }
    }
    else {
      lVar5 = 0x7fffffffffffffff;
    }
    if (*(char *)(*(int *)(param_1 + 0x18) + 0xb4) == '\0') {
      uVar3 = func_0x0c14d222(param_1,0x2c665845);
    }
    else {
      func_0x0c06b56e(0x200a1a70);
      if (iStack_68 == 3) {
        if (piVar2[1] == iStack_64 >> 0x1f && *piVar2 == iStack_64) {
          iStack_64 = 0;
        }
        else {
          iStack_64 = 1;
        }
      }
      else {
        iStack_64 = *piVar2 - iStack_64;
        if (iStack_64 != 0) {
          iStack_64 = 1;
        }
      }
      if (iStack_64 == 0) {
        piStack_2c = piVar2;
        func_0x0c0649d2(auStack_3c,0);
        pppuStack_48 = ppppuRam200a1a88;
        iStack_40 = 1;
        ppppuVar1 = ppppuRam200a1a88 + 1;
        ppppuRam200a1a88 = &pppuStack_48;
        *ppppuVar1 = &pppuStack_48;
        uStack_44 = 0x200a1a88;
        if (lVar5 == 0x7fffffffffffffff) {
          func_0x0c03d79c(auStack_3c,0x200a1a70);
          iVar4 = 0;
        }
        else {
          func_0x0c03b094(0,&uStack_58);
          iVar4 = 1000;
          lVar5 = func_0x0c486984((int)lVar5,(int)((ulonglong)lVar5 >> 0x20),1000,0);
          uStack_58 = lVar5 + CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
          iStack_50 = iVar4 * 1000000 + iStack_50;
          if (999999999 < iStack_50) {
            uStack_58 = uStack_58 + 1;
            iStack_50 = iStack_50 + -1000000000;
          }
          iVar4 = func_0x0c06b4cc(auStack_3c,0x200a1a70,&uStack_58);
        }
        if (iStack_40 != 0) {
          func_0x0c14ac2e(&pppuStack_48);
        }
        func_0x0c03cc28(0x200a1a70);
        func_0x0c069db8(auStack_3c);
        if (iVar4 == 0x6e) {
          uVar3 = 0x8e;
        }
        else {
          uVar3 = 0x8f;
        }
      }
      else {
        func_0x0c03cc28(0x200a1a70);
        uVar3 = 0x8d;
      }
      uVar3 = func_0x0c14eba8(param_1,uVar3);
    }
  }
  return uVar3;
}



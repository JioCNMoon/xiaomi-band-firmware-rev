// FUN_0c1f0c24 @ 0xc1f0c24  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1dd8fc) */

uint FUN_0c1f0c24(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c1dafb8();
  if (iVar1 != 0) {
    uVar3 = FUN_0c1daf54();
    iVar1 = FUN_0c347bf4(uVar3,param_2);
    if (iVar1 != 0) {
      if (param_3 != 0) {
        uStack_28 = 0x2cbcc8e0;
        uStack_24 = 0x2cd7b988;
        FUN_0ca4ef40(4,0,0x2cbd2bf4,0x2cbcb8a4);
        FUN_0c1f0888(param_1);
      }
      FUN_0c1daf54();
      uVar3 = FUN_0c347c5c();
      uStack_1c = FUN_0c347c5c(param_2);
      uStack_24 = 0x2cd7b988;
      uStack_28 = 0x2cbcc8e0;
      uStack_20 = uVar3;
      uVar2 = FUN_0ca4ef40(4,0,0x2cbd2c14,0x2cbcb8a4);
      return uVar2;
    }
  }
  if (param_3 == 0) {
    FUN_0c1db2d4(0x17,param_2);
    iVar1 = FUN_0c1ddb10(param_2);
    if ((iVar1 != 0) && (uRam200cf94c != -1)) {
      FUN_0cab3224(uRam200cf94c,0);
      FUN_0c1daff4(0,0x2cbcc8e0);
      FUN_0c1e4474(uRam200cf94c,0);
    }
    if (iRam200fea74 != 0) {
      FUN_0c1e7488();
    }
    uRam200fea70 = 0;
    FUN_0c1e3ab4();
    uVar2 = FUN_0c1dd3d0(param_2,1,3);
    uRam200cf94c = 0xffff;
    uRam200fea78 = 0;
  }
  else {
    uRam200fea78 = param_1;
    uRam200cf94c = FUN_0c1dcf58(param_2,1,3);
    FUN_0c1db2d4(0x16,param_2);
    uVar2 = (uint)uRam200cf94c;
    if (uVar2 != 0xffff) {
      FUN_0cab3224(uVar2,1);
      FUN_0c1ddac4(uRam200cf94c);
      uStack_24 = CONCAT13(1,CONCAT12(1,(undefined2)uStack_24));
      FUN_0c347d28(&uStack_28,param_2);
      piVar4 = (int *)iRam200cec68;
      while( true ) {
        if (piVar4 == (int *)0x200cec68) {
          return 0;
        }
        iVar1 = FUN_0c347bf4(piVar4 + 2,&uStack_28);
        if (((iVar1 == 0) && (*(char *)((int)piVar4 + 0x52) == uStack_24._2_1_)) &&
           (*(char *)((int)piVar4 + 0x53) == uStack_24._3_1_)) break;
        piVar4 = (int *)*piVar4;
      }
      if (piVar4[0x16] == 0) {
        return 0;
      }
      FUN_0c347d28(piVar4[0x16] + 0x60,param_2);
      FUN_0c280bc0(piVar4[0x16],&UNK_0c1dcf19,4000,0,0);
      return 1;
    }
  }
  return uVar2;
}



// FUN_0c4096ec @ 0xc4096ec  (thumb)

void FUN_0c4096ec(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uStack_24;
  
  if (param_2 == 0) {
    if (param_3 != 0) {
      func_0x0c4c9448(param_1,0xa0000,0x5a);
      uVar2 = func_0x0c4c9448(param_1,0xb0000,0x5a);
      goto LAB_0c409782;
    }
  }
  else {
    if (param_3 == 0) {
      uVar1 = func_0x0c4c9448(param_1,0x90000,0x5a);
      uVar2 = 0;
    }
    else {
      uVar1 = func_0x0c4c9448(param_1,0xa0000,0x5a);
      uVar2 = func_0x0c4c9448(param_1,0xb0000,0x5a);
    }
    iVar3 = *(int *)(param_1 + 0x50);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x48);
    }
    uVar4 = func_0x0c4c8f30(iVar3);
    func_0x0c4c8e78(uVar4,uVar1,0);
    func_0x0c4c8420(uVar4,0x148);
    func_0x0c4c9490(uVar4,param_2);
    func_0x0c4c8a70(uVar4,0xffffff,0);
    *(undefined4 *)(param_1 + 0x54) = uVar4;
    if (param_3 != 0) {
LAB_0c409782:
      iVar3 = *(int *)(param_1 + 0x50);
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x48);
      }
      uVar1 = func_0x0c4c8f30(iVar3);
      func_0x0c4c8e78(uVar1,uVar2,0);
      uVar5 = func_0x0c4c9448(param_1,0xb0000,0x59);
      func_0x0c4c8da0(uVar1,uVar5 & 0xff,0);
      func_0x0c4c8420(uVar1,0xec);
      func_0x0c4c9490(uVar1,param_3);
      uStack_24 = CONCAT13((char)(uVar5 >> 0x18),0xaa0000);
      uStack_24 = CONCAT22(uStack_24._2_2_,0xaaaa);
      func_0x0c4c8a70(uVar1,uStack_24,0);
      *(undefined4 *)(param_1 + 0x58) = uVar1;
      return;
    }
  }
  return;
}



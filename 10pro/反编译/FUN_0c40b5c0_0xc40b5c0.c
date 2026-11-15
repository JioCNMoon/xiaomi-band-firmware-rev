// FUN_0c40b5c0 @ 0xc40b5c0  (FUN_0c3a2658)

int FUN_0c40b5c0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = func_0x0c98a9e0();
  uVar2 = func_0x0c988400(0x15);
  func_0x0c98ae24(iVar1,uVar2);
  func_0x0c4c91b0(iVar1,2);
  func_0x0c4c8628(iVar1,0x11d,0x1e);
  func_0x0c4c8960(iVar1,0x80000);
  func_0x0c4c83f0(iVar1,&UNK_0c4cb355,0x1d,param_2);
  func_0x0c4c8960(iVar1,0x80000);
  func_0x0c4c8500(iVar1,7,0x80000);
  func_0x0c4c83f8(iVar1,0);
  func_0x0c4c8ff0(iVar1,4,0);
  func_0x0c4c8ff0(iVar1,0,0x50000);
  func_0x0c4c8770(iVar1,0);
  func_0x0c4c89c0(iVar1,0);
  func_0x0c4c7c60(iVar1,0);
  func_0x0c4c80a0(iVar1,0);
  func_0x0c4c93c0(iVar1,0);
  func_0x0c4c93c0(iVar1,0xe,0x70000);
  func_0x0c4c93c0(iVar1,4,0x70000);
  if (param_2 != 2) {
    func_0x0c98aad8(iVar1,0x30);
    func_0x0c4c8500(iVar1,4,0x80000);
    func_0x0c4c8ff0(iVar1,3,0);
    func_0x0c98a9fc(iVar1,2);
    func_0x0c98ad0c(iVar1,0);
    func_0x0c98abcc(iVar1,2,0,0x17);
    if (param_2 == 4) {
      func_0x0c98abcc(iVar1,0,0);
      func_0x0c98abcc(iVar1,1,0);
    }
    else {
      uVar2 = func_0x0c40b3f0(param_2);
      func_0x0c98abcc(iVar1,0,0,uVar2);
      uVar2 = func_0x0c40b3f0(param_2);
      func_0x0c98abcc(iVar1,1,0,uVar2);
      switch(param_2) {
      case 1:
        func_0x0c4c83f8(iVar1,0xff,0x80000);
        uStack_28 = CONCAT13(uStack_28._3_1_,0x260000);
        uStack_28 = CONCAT22(uStack_28._2_2_,0x2e36);
        func_0x0c4c8cb8(iVar1,uStack_28,0x80000);
        uStack_24 = CONCAT13(uStack_24._3_1_,0xff0000);
        uStack_24 = CONCAT22(uStack_24._2_2_,0xc21a);
        func_0x0c98e00c(iVar1,uStack_24,1);
        *(int *)(iVar1 + 0x18) = param_2;
        return iVar1;
      case 2:
        goto code_r0x0c40b802;
      case 3:
        func_0x0c4c83f8(iVar1,0xff,0x80000);
        uStack_20 = CONCAT13(uStack_20._3_1_,0x260000);
        uStack_20 = CONCAT22(uStack_20._2_2_,0x2e36);
        func_0x0c4c8cb8(iVar1,uStack_20,0x80000);
        uStack_1c = CONCAT13(uStack_1c._3_1_,0x4a0000);
        uStack_1c = CONCAT22(uStack_1c._2_2_,0xb6ff);
        func_0x0c98e00c(iVar1,uStack_1c,1);
        *(int *)(iVar1 + 0x18) = param_2;
        return iVar1;
      default:
        func_0x0c4c83f8(iVar1,0xff,0x80000);
        uStack_30 = CONCAT13(uStack_30._3_1_,0x260000);
        uStack_30 = CONCAT22(uStack_30._2_2_,0x2e36);
        func_0x0c4c8cb8(iVar1,uStack_30,0x80000);
        func_0x0c98e00c(iVar1,0xff5d29,1);
      }
    }
    *(int *)(iVar1 + 0x18) = param_2;
    return iVar1;
  }
  func_0x0c98aad8(iVar1,0x18);
  func_0x0c4c8500(iVar1,4,0x80000);
  func_0x0c4c8ff0(iVar1,7,0);
  func_0x0c98a9fc(iVar1,2);
  func_0x0c98ad0c(iVar1,0);
  func_0x0c98abcc(iVar1,2,0,0x17);
  uVar2 = func_0x0c40b3f0(2);
  func_0x0c98abcc(iVar1,0,0,uVar2);
  uVar2 = func_0x0c40b3f0(2);
  func_0x0c98abcc(iVar1,1,0,uVar2);
code_r0x0c40b802:
  func_0x0c4c83f8(iVar1,0xff,0x80000);
  uStack_18 = CONCAT13(uStack_18._3_1_,0x260000);
  uStack_18 = CONCAT22(uStack_18._2_2_,0x2e36);
  func_0x0c4c8cb8(iVar1,uStack_18,0x80000);
  uStack_14 = CONCAT13(uStack_14._3_1_,0x360000);
  uStack_14 = CONCAT22(uStack_14._2_2_,0xcf6e);
  func_0x0c98e00c(iVar1,uStack_14,1);
  *(int *)(iVar1 + 0x18) = param_2;
  return iVar1;
}



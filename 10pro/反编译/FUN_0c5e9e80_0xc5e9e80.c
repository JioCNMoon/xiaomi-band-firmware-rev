// FUN_0c5e9e80 @ 0xc5e9e80  (thumb)

void FUN_0c5e9e80(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r9;
  undefined4 uVar4;
  undefined4 uStack_2c;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb8d060,0x2cbf71b0,0x2cd43800);
    return;
  }
  iRam201244ec = param_2;
  func_0x0c4c83f8(param_1,0xff,0);
  func_0x0c4c93c0(param_1,0x7e,0);
  uVar1 = FUN_0c125c38(0x2cbfa064);
  uVar1 = FUN_0c40a6c4(param_1,uVar1,1,0,0);
  func_0x0c4c83f0(uVar1,&UNK_0c6a9c41,7,0);
  iRam201244e0 = async_complete_screen_state_change(*(undefined4 *)(iRam201244ec + 0x50),4);
  uRam201244e8 = FUN_0c99f480();
  if (0 < *(int *)(iRam201244ec + 0x50)) {
    iVar3 = 0;
    do {
      while( true ) {
        uVar1 = FUN_0c408514(param_1);
        uStack_2c = CONCAT13(uStack_2c._3_1_,0x220000);
        uStack_2c = CONCAT22(uStack_2c._2_2_,0x2222);
        *(undefined4 *)(iRam201244e0 + iVar3 * 4) = uVar1;
        func_0x0c4c8cb8(uVar1,uStack_2c,0);
        uVar4 = *(undefined4 *)(*(int *)(iRam201244ec + 0x54) + iVar3 * 4);
        iVar2 = func_0x0c4c9518(*(undefined4 *)(iRam201244ec + 0x58),uVar4);
        if (iVar2 == 0) {
          FUN_0c408560(uVar1,0,uVar4,0,0,1,6);
          iRam201244e4 = iVar3;
        }
        else {
          FUN_0c408560(uVar1,0,uVar4,0,0,0,6);
        }
        uVar4 = FUN_0c408c60(uVar1);
        FUN_0c99f4cc(uRam201244e8,uVar4);
        func_0x0c4c83f0(uVar4,&UNK_0c6a9c91,7,iVar3);
        func_0x0c4c91b0(uVar4,4);
        if (iVar3 != 0) break;
        func_0x0c4c8ef0(uVar1,param_1,2,0,0x6c);
        if (*(int *)(iRam201244ec + 0x50) < 2) {
          return;
        }
        iVar3 = 1;
        unaff_r9 = uVar1;
      }
      func_0x0c4c8ef0(uVar1,unaff_r9,0xe,0,8);
      iVar3 = iVar3 + 1;
      unaff_r9 = uVar1;
    } while (iVar3 < *(int *)(iRam201244ec + 0x50));
  }
  return;
}



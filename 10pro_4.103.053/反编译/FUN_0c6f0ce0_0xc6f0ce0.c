// FUN_0c6f0ce0 @ 0xc6f0ce0  (thumb)

void FUN_0c6f0ce0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uStack_3c;
  undefined1 auStack_38 [2];
  undefined2 uStack_36;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined4 uStack_24;
  
  puVar4 = (undefined1 *)func_0x0c595db0(param_2);
  if ((puVar4 != (undefined1 *)0x0) && (iRam20109abc != 0)) {
    switch(*puVar4) {
    case 0:
      *(undefined4 *)(iRam20109abc + 4) = *(undefined4 *)(puVar4 + 4);
      break;
    case 1:
      if (*(int *)(iRam20109abc + 8) != 0) {
        func_0x0c5972e8();
        if ((iRam20109abc != 0) && (*(int *)(iRam20109abc + 8) != 0)) {
          if ((*(undefined4 **)(iRam20109abc + 4) == (undefined4 *)0x0) ||
             (iVar1 = (*(code *)**(undefined4 **)(iRam20109abc + 4))(), iVar1 == 0)) {
            FUN_0ca4ef40(3,0,0x2cc76718,0x2cc0608c,0x2cdd48b4);
            return;
          }
          func_0x0c596e18(auStack_38,0,0x28);
          puStack_30 = &UNK_0c6f0e59;
          uStack_24 = 0xc6f0a41;
          puStack_2c = &UNK_0c6f0fd5;
          puStack_34 = &UNK_0c6f0db9;
          uVar2 = FUN_0c889960(*(undefined4 *)(iRam20109abc + 8));
          func_0x0c596248(uVar2,0x150,0x1a8);
          func_0x0c597290(uVar2,2,0,0x38);
          FUN_0c89e70c(uVar2,2);
          func_0x0c596078(uVar2,0xc);
          func_0x0c596568(uVar2,0);
          func_0x0c595d88(uVar2,4,0);
          func_0x0c596f00(uVar2,9,0);
          func_0x0c597180(uVar2,9,0);
          uVar5 = *(undefined4 *)(iRam20109abc + 8);
          uVar3 = FUN_0ca41974(0x2cc76740);
          uVar3 = FUN_0c89e6e4(uVar5,uVar3,1,0,0);
          uStack_3c = CONCAT13(uStack_3c._3_1_,0xffffff);
          FUN_0c5f9860(uVar3,uStack_3c);
          FUN_0c88997c(uVar2,auStack_38);
          FUN_0c8899d8(uVar2);
        }
        return;
      }
      break;
    case 2:
      (*(code *)0x1c05f925)(0xc6f0a65,0);
      return;
    case 3:
      if (*(int *)(puVar4 + 8) != 0) {
        uRam20109ad0 = 1;
        iRam20109acc = *(int *)(puVar4 + 8);
        func_0x0c596e18(&uStack_3c,0,0x2c);
        uStack_36 = 0x14;
        puStack_30 = (undefined *)0x20109acc;
        (*pcRam200eae94)(&uStack_3c);
        return;
      }
    }
  }
  return;
}



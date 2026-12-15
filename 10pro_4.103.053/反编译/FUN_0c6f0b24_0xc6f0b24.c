// FUN_0c6f0b24 @ 0xc6f0b24  (thumb)

void FUN_0c6f0b24(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [4];
  undefined *puStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined4 uStack_24;
  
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
    uVar4 = *(undefined4 *)(iRam20109abc + 8);
    uVar3 = FUN_0ca41974(0x2cc76740);
    uVar3 = FUN_0c89e6e4(uVar4,uVar3,1,0,0);
    FUN_0c5f9860(uVar3,0xffffff);
    FUN_0c88997c(uVar2,auStack_38);
    FUN_0c8899d8(uVar2);
  }
  return;
}



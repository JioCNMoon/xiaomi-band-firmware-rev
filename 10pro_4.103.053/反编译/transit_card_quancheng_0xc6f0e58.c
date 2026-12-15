// transit_card_quancheng @ 0xc6f0e58  (thumb)

undefined4 transit_card_quancheng(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_24 [3];
  
  FUN_0ca4ef40(6,0,0x2cc767a8,0x2cc0608c,0x2cdd485c);
  uVar1 = func_0x0c595bb0(param_1);
  func_0x0c596f60(uVar1,0);
  func_0x0c597288(uVar1,0);
  func_0x0c596248(uVar1,0x150,0x200007d1);
  func_0x0c5975c0(uVar1,0);
  func_0x0c595bc8(uVar1,0);
  func_0x0c596568(uVar1,0);
  func_0x0c595d88(uVar1,0);
  iVar2 = iRam20109abc;
  if (iRam20109abc == 0) {
LAB_0c6f0ede:
    if (param_2 == iVar2) {
LAB_0c6f0f50:
      aiStack_24[0] = func_0x0c596100(param_1,0,0x14);
      func_0x0c596568(uVar1,0x18 - aiStack_24[0],0);
      uVar3 = FUN_0ca41974(0x2cc767cc);
      uVar3 = FUN_0c6f8230(uVar1,uVar3);
      func_0x0c597290(uVar3,9,0);
      func_0x0c595e50(uVar3,0xc6f0ae9,7,0);
      goto LAB_0c6f0f2c;
    }
  }
  else {
    if (*(undefined4 **)(iRam20109abc + 4) != (undefined4 *)0x0) {
      iVar2 = (*(code *)**(undefined4 **)(iRam20109abc + 4))();
      if (0x13 < iVar2) {
        iVar2 = 0x14;
      }
      goto LAB_0c6f0ede;
    }
    iVar2 = 0;
    if (param_2 == 0) goto LAB_0c6f0f50;
  }
  if (param_2 < iVar2) {
    if ((iRam20109abc == 0) || (iVar2 = *(int *)(iRam20109abc + 4), iVar2 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc76774,0x2cc0608c,0x2cdd4874);
      return uVar1;
    }
    (**(code **)(iVar2 + 4))(aiStack_24,iVar2,param_2);
    iVar2 = aiStack_24[0];
    if (aiStack_24[0] != 0) {
      uVar3 = FUN_0c6f7e90(uVar1,aiStack_24[0],0);
      func_0x0c595e50(uVar3,0xc6f0ad5,7,iVar2);
      func_0x0c597290(uVar3,9,0);
LAB_0c6f0f2c:
      func_0x0c5974f0(uVar1);
      uVar3 = func_0x0c596fa0(uVar1);
      func_0x0c596670(uVar1,uVar3);
      return uVar1;
    }
  }
  return uVar1;
}



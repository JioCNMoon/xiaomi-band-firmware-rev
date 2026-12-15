// FUN_0c6f559c @ 0xc6f559c  (thumb)

undefined4 FUN_0c6f559c(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_50;
  undefined1 auStack_48 [4];
  undefined *puStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined4 uStack_34;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76fbc,0x2cc0608c,0x2cdd4ef4);
  }
  else {
    if (param_2 != 0) {
      func_0x0c595b40(param_1,2);
      uVar1 = func_0x0c595bb0(param_1);
      func_0x0c596248(uVar1,0x150,0x200007d1);
      uStack_50 = uStack_50 & 0xff000000;
      func_0x0c5964d0(uVar1,uStack_50,0);
      func_0x0c597288(uVar1,0,0);
      func_0x0c5975c0(uVar1,0,0);
      func_0x0c595bc8(uVar1,0,0);
      func_0x0c596568(uVar1,0,0);
      func_0x0c595d88(uVar1,0,0);
      func_0x0c595e50(param_1,0xc6f4e81,9,0);
      func_0x0c595e50(param_1,0xc6f4e81,0xd,0);
      func_0x0c595e50(param_1,0xc6f4e81,7,0);
      func_0x0c595e50(uVar1,0xc6f4e81,7,0);
      func_0x0c597290(uVar1,2,0,param_4);
      if ((cRam20109b02 != '\0') && (1 < param_3)) {
        iVar2 = FUN_0c86fa5c();
        if (iVar2 == 0) {
          uVar3 = FUN_0ca41974(0x2cc76740);
          uVar3 = FUN_0c89e6e4(param_1,uVar3,1,0,0);
          FUN_0c5f9860(uVar3,0xffffff);
        }
        FUN_0ca4ef40(6,0,0x2cc776c0,0x2cc0608c,0x2cdd4ef4);
        func_0x0c596e18(auStack_48,0,0x28);
        puStack_44 = &UNK_0c6f67c5;
        puStack_40 = &UNK_0c6f6849;
        uStack_34 = 0xc6f445d;
        puStack_3c = &UNK_0c6f697d;
        uRam20109bc0 = FUN_0c889960(uVar1);
        func_0x0c596078(uRam20109bc0,0xc);
        func_0x0c595d88(uRam20109bc0,0x20,0);
        FUN_0c88997c(uRam20109bc0,auStack_48);
        FUN_0c8899d8(uRam20109bc0);
        func_0x0c595e50(uRam20109bc0,0xc6f4e81,9,0);
        func_0x0c595e50(uRam20109bc0,0xc6f4e81,0xd,0);
        return uVar1;
      }
      if (*(int *)(param_2 + 0x50) != 0) {
        FUN_0ca4ef40(6,0,0x2cc776e0,0x2cc0608c,0x2cdd4ef4);
        (**(code **)(param_2 + 0x50))(param_2,uVar1,*(undefined4 *)(param_2 + 0x68));
        return uVar1;
      }
      if (*(char *)(param_2 + 0x67) == '\0') {
        FUN_0ca4ef40(6,0,0x2cc77720,0x2cc0608c,0x2cdd4ef4);
        FUN_0c6f9ad8(uVar1,param_2,0xc6f4531,&UNK_0c6f6201,param_2,0xc6f44a5);
        return uVar1;
      }
      FUN_0ca4ef40(6,0,0x2cc77700,0x2cc0608c,0x2cdd4ef4);
      FUN_0c6f8288(uVar1,param_2,0xc6f4531,1);
      return uVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc76a90,0x2cc0608c,0x2cdd4ef4);
  }
  return 0;
}



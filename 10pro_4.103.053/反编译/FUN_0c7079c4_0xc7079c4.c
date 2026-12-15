// FUN_0c7079c4 @ 0xc7079c4  (thumb)

void FUN_0c7079c4(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 uVar7;
  undefined1 auStack_38 [2];
  undefined1 uStack_36;
  uint uStack_30;
  int iStack_2c;
  
  if (param_2 != 0x12) {
    return;
  }
  if (iRam20109d20 == 0) {
    uVar2 = 0x2cc4ddbc;
  }
  else {
    if (puRam20109d18 != (undefined4 *)0x0) {
      func_0x0c5972e8();
      func_0x0c5974f0(iRam20109d20);
      uVar2 = func_0x0c595bb0(iRam20109d20);
      FUN_0c909258();
      uVar3 = func_0x0c596de8(iRam20109d20);
      uVar4 = func_0x0c596fa0(iRam20109d20);
      func_0x0c596248(uVar2,uVar3,uVar4);
      func_0x0c596cf0(uVar2,0x10);
      func_0x0c595b40(uVar2,0);
      if ((puRam20109d18 != (undefined4 *)0x0) && (iRam20109d1c != 0)) {
        uVar3 = FUN_0ca41974(0x2cc4ddd4);
        FUN_0c5f96d8(uVar2,uVar3,1,0,0);
      }
      uVar4 = FUN_0c707334(uVar2,puRam20109d18,uRam20109d14);
      puVar1 = puRam20109d18;
      uVar3 = func_0x0c597170(uVar2);
      func_0x0c5966a0(uVar3,0xffffff,0);
      FUN_0c909364(uVar3,0x20119f8c,0xff,0);
      func_0x0c596248(uVar3,0x130,0x200007d1);
      func_0x0c596ca0(uVar3,0);
      pcVar6 = (char *)*puVar1;
      if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
        uVar5 = FUN_0ca41974(0x2cc4dd70);
        func_0x0c595c20(uVar3,uVar5);
      }
      else {
        func_0x0c595c20(uVar3);
      }
      func_0x0c596ac8(uVar3,uVar4,0xd,0,0);
      func_0x0c5974f0(uVar3);
      FUN_0ca61a5c(1,&uStack_30);
      if (-iStack_2c < (int)(uint)((uint)puVar1[4] < uStack_30)) {
        uVar7 = 0x66;
      }
      else {
        uVar7 = 0xff;
      }
      _auStack_38 = CONCAT12(uVar7,CONCAT11(uVar7,uVar7));
      func_0x0c5966a0(uVar3,_auStack_38,0);
      puVar1 = puRam20109d18;
      if (puRam20109d18 != (undefined4 *)0x0) {
        if (((char *)puRam20109d18[2] != (char *)0x0) && (*(char *)puRam20109d18[2] != '\0')) {
          uVar4 = func_0x0c595bb0(uVar2);
          func_0x0c596248(uVar4,0x130,0x200007d1);
          func_0x0c595b70(uVar4,1);
          func_0x0c596128(uVar4,0);
          func_0x0c595d68(uVar4,0,0);
          func_0x0c596f60(uVar4,0);
          func_0x0c597288(uVar4,0);
          func_0x0c5975c0(uVar4,0);
          func_0x0c595bc8(uVar4,0);
          func_0x0c596568(uVar4,0);
          func_0x0c595d88(uVar4,0);
          func_0x0c596f00(uVar4,2,0);
          func_0x0c597180(uVar4,2,0);
          func_0x0c5964b8(uVar4,0x10);
          func_0x0c596ac8(uVar4,uVar3,0xd,2,0x10);
          uVar3 = func_0x0c5965a8(uVar4);
          func_0x0c5963e8(uVar3,0x2cc4dbf0);
          uVar5 = func_0x0c597170(uVar4);
          func_0x0c5966a0(uVar5,0xffffff,0);
          FUN_0c909364(uVar5,0x20119f74,0xff,0);
          func_0x0c596248(uVar5,0x108,0x200007d1);
          func_0x0c595c20(uVar5,puVar1[2]);
          func_0x0c5962d0(uVar5,0xfffffffd,0);
          func_0x0c596ca0(uVar5,0);
          FUN_0ca61a5c(1,&uStack_30);
          if (-iStack_2c < (int)(uint)((uint)puVar1[4] < uStack_30)) {
            func_0x0c5966a0(uVar5,0x666666);
            uVar5 = 0x7f;
          }
          else {
            func_0x0c5966a0(uVar5,0x999999);
            uVar5 = 0xff;
          }
          func_0x0c596790(uVar3,uVar5,0);
          uVar3 = uVar4;
          if (puRam20109d18 == (undefined4 *)0x0) {
            return;
          }
        }
        puVar1 = puRam20109d18;
        if (((char *)puRam20109d18[1] != (char *)0x0) && (*(char *)puRam20109d18[1] != '\0')) {
          uVar2 = func_0x0c595bb0(uVar2);
          func_0x0c596248(uVar2,0x130,0x200007d1);
          func_0x0c595b70(uVar2,1);
          func_0x0c596128(uVar2,0);
          func_0x0c595d68(uVar2,0,0);
          func_0x0c596f60(uVar2,0);
          func_0x0c597288(uVar2,0);
          func_0x0c5975c0(uVar2,0);
          func_0x0c595bc8(uVar2,0);
          func_0x0c596568(uVar2,0);
          func_0x0c595d88(uVar2,0);
          func_0x0c596f00(uVar2,2,0);
          func_0x0c597180(uVar2,2,0);
          func_0x0c5964b8(uVar2,0x10);
          func_0x0c596ac8(uVar2,uVar3,0xd,0,8);
          uVar3 = func_0x0c5965a8(uVar2);
          func_0x0c5963e8(uVar3,0x2cc4dbc4);
          uVar2 = func_0x0c597170(uVar2);
          func_0x0c5966a0(uVar2,0xffffff,0);
          FUN_0c909364(uVar2,0x20119f74,0xff,0);
          func_0x0c596248(uVar2,0x108,0x200007d1);
          func_0x0c595c20(uVar2,puVar1[1]);
          func_0x0c5962d0(uVar2,0xfffffffd,0);
          func_0x0c596ca0(uVar2,0);
          FUN_0ca61a5c(1,&uStack_30);
          if (-iStack_2c < (int)(uint)((uint)puVar1[4] < uStack_30)) {
            func_0x0c5966a0(uVar2,0x666666);
            uVar2 = 0x7f;
          }
          else {
            func_0x0c5966a0(uVar2,0x999999);
            uVar2 = 0xff;
          }
          func_0x0c596790(uVar3,uVar2,0);
        }
      }
      return;
    }
    uVar2 = 0x2cc4ddc8;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd57ac,uVar2);
  return;
}



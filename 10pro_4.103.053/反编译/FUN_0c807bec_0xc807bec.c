// FUN_0c807bec @ 0xc807bec  (thumb)

void FUN_0c807bec(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccab100,0x2ccaadec,0x2cdea9fc);
  }
  else {
    if (puRam20114164 != (undefined4 *)0x0) {
      func_0x0c5964a8(param_1,0xc807a71);
      func_0x0c596b38(puRam20114164);
      puRam20114164 = (undefined4 *)0x0;
    }
    puRam20114164 = (undefined4 *)func_0x0c596660(0x10);
    if (puRam20114164 != (undefined4 *)0x0) {
      func_0x0c595e00(puRam20114164,0,0x10);
      puRam20114164[2] = param_2;
      func_0x0c595e50(param_1,0xc807a71,0x27,0);
      func_0x0c5975c0(param_1,0);
      func_0x0c595bc8(param_1,0);
      func_0x0c596568(param_1,0);
      func_0x0c595d88(param_1,0);
      uVar1 = FUN_0ca41974(uRam2cdc3d08);
      uVar1 = FUN_0c89e6e4(param_1,uVar1,0,0,0);
      FUN_0c5f9860(uVar1,0xffffff);
      uVar1 = func_0x0c597170(param_1);
      FUN_0c909364(uVar1,0x2011a43c,0xff,0);
      func_0x0c595c20(uVar1,0x2ccab130);
      func_0x0c5966a0(uVar1,0xffffff,0);
      func_0x0c595b38(uVar1,2,0);
      func_0x0c597290(uVar1,2,0,0xb4);
      *puRam20114164 = uVar1;
      uVar2 = func_0x0c595bb0(param_1);
      func_0x0c597388();
      func_0x0c596248(uVar2,0x148,0x58);
      func_0x0c596128(uVar2,0);
      func_0x0c595d68(uVar2,2,2);
      func_0x0c597180(uVar2,8,0);
      func_0x0c597290(uVar2,5,0,0xfffffffc);
      uVar3 = FUN_0c8753e0(uVar2);
      func_0x0c596248(uVar3,0xa0,0x58);
      func_0x0c597238(uVar3,100,0);
      func_0x0c5964d0(uVar3,0xffffff,0);
      func_0x0c596f60(uVar3,0x24,0);
      func_0x0c596f60(uVar3,0x19,0x20);
      FUN_0c875458(uVar3,0x2ccab13c);
      func_0x0c596cf0(uVar3,2);
      func_0x0c595e50(uVar3,0xc807b7d,7,0);
      uVar2 = FUN_0c8753e0(uVar2);
      func_0x0c596248(uVar2,0xa0,0x58);
      func_0x0c597238(uVar2,100,0);
      func_0x0c5964d0(uVar2,0x4788ff,0);
      func_0x0c596f60(uVar2,0xff,0);
      func_0x0c596f60(uVar2,0xe5,0x20);
      func_0x0c596cf0(uVar2,2);
      func_0x0c595e50(uVar2,0xc807b35,7,0);
      puRam20114164[1] = uVar2;
      FUN_0c875458(uVar2,0x2ccaaf48);
      *(undefined1 *)(puRam20114164 + 3) = 1;
      (**(code **)(param_2 + 0x3c))(param_2,0xc807a8d,uVar1,0);
      (**(code **)(param_2 + 0x44))(param_2,0,param_1,0);
                    /* WARNING: Could not recover jumptable at 0x0c807e2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_2 + 0x48))(param_2,0xc807af5,param_1,0);
      return;
    }
  }
  return;
}



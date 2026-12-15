// FUN_0c7c1140 @ 0xc7c1140  (thumb)

int FUN_0c7c1140(undefined4 param_1,int param_2,byte param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [32];
  
  if (8 < param_3) {
    param_3 = 9;
  }
  uVar1 = FUN_0c77fec8(param_3);
  uVar2 = FUN_0c77fe84(param_3);
  uVar2 = FUN_0c781f50(uVar2,0x40);
  uVar3 = FUN_0c781a0c(param_3,0);
  if (param_2 == 0) {
    param_2 = FUN_0c5f6ed4(param_1);
    FUN_0c5f7ab4(param_2,1);
    FUN_0c5f7ac4(param_2,1);
    uVar1 = FUN_0ca41974(uVar1);
    FUN_0c5f6f20(param_2,uVar2,uVar1,0x2cc760fc,0,0,3);
  }
  else {
    uVar1 = FUN_0ca41974(uVar1);
    FUN_0c5f7534(param_2,uVar2,uVar1,0x2cc760fc,uVar3,0);
    func_0x0c5964a8(param_2,&UNK_0c7c1441);
  }
  func_0x0c596e18(auStack_40,0,0x20);
  uVar1 = FUN_0c5f78a4(param_2);
  uVar2 = FUN_0ca41990(uRam2cddd31c,uRam2cddd320,uVar3);
  FUN_0ca46938(auStack_40,0x20,uVar2,uVar3);
  func_0x0c595c20(uVar1,auStack_40);
  FUN_0c89d674(uVar1);
  uVar1 = FUN_0c5f77ac(param_2);
  func_0x0c595b38(uVar1,1,0);
  if ((*(int *)(param_2 + 0x54) != 0) && (*(char *)(param_2 + 0x60) == '\x03')) {
    func_0x0c596cf0(*(int *)(param_2 + 0x54),1);
  }
  func_0x0c595e50(param_2,&UNK_0c7c1441,7,param_3);
  return param_2;
}



// FUN_0c727d14 @ 0xc727d14  (thumb)

void FUN_0c727d14(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cc81910,0x2cc805e4,0x2cdd7c48);
  puVar1 = (undefined4 *)FUN_0ca58054(0xc);
  *(undefined4 **)(param_1 + 0x44) = puVar1;
  uVar2 = func_0x0c597170(param_2);
  *puVar1 = uVar2;
  func_0x0c5964c0(uVar2,0x144);
  uVar3 = *puVar1;
  uVar2 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(uVar3,uVar2,0);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0xaa0000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0xaaaa);
  func_0x0c5966a0(*puVar1,uStack_2c,0);
  uVar3 = *puVar1;
  uVar2 = FUN_0ca41974(0x2cc8193c);
  func_0x0c595c20(uVar3,uVar2);
  func_0x0c597290(*puVar1,9,0,0xffffffb0);
  uVar2 = FUN_0ca41974(0x2cc81958);
  uVar2 = FUN_0c72c5b0(param_2,uVar2,&UNK_0c727e61,0x222222,200,0x46,9,0,0x1e,puVar1);
  puVar1[1] = uVar2;
  uVar2 = FUN_0ca41974(0x2cc81970);
  uVar2 = FUN_0c72c5b0(param_2,uVar2,0xc727e2d,0xe52c20,200,0x46,9,0,0x82,0);
  puVar1[2] = uVar2;
  return;
}



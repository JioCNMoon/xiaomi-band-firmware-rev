// FUN_0c72b78c @ 0xc72b78c  (thumb)

void FUN_0c72b78c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  puVar1 = (undefined4 *)FUN_0ca58054(0x104);
  *(undefined4 **)(param_1 + 0x44) = puVar1;
  iVar2 = FUN_0c725f1c();
  puVar1[0x40] = iVar2;
  (**(code **)(iVar2 + 0x18))(iVar2,0x2cc82e24);
  *puVar1 = param_2;
  uRam2010c8e8 = 0;
  uVar3 = FUN_0ca41974(0x2cc82e2c);
  uVar3 = FUN_0c5f96d8(param_2,uVar3,0,0,0);
  puVar1[1] = uVar3;
  uVar3 = FUN_0c72c538(param_2,0xe);
  puVar1[2] = uVar3;
  uVar3 = func_0x0c597170(param_2);
  func_0x0c5964c0(uVar3,0x144);
  uVar4 = FUN_0c909348(0x20119f8c);
  func_0x0c595d58(uVar3,uVar4,0);
  func_0x0c595b38(uVar3,2,0);
  func_0x0c5966a0(uVar3,0xffffff,0);
  uVar4 = FUN_0ca41974(0x2cc82e3c);
  func_0x0c595c20(uVar3,uVar4);
  func_0x0c597290(uVar3,9,0,0xffffffec);
  puVar1[3] = uVar3;
  uVar3 = FUN_0ca41974(0x2cc81500);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x270000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x7afa);
  uVar3 = FUN_0c72c5b0(param_2,uVar3,0xc72b95d,uStack_2c,0x8c,0x50,5,0,0xffffffdd,puVar1);
  puVar1[4] = uVar3;
  uVar3 = FUN_0ca41974(0x2cc8215c);
  uStack_28 = CONCAT13(uStack_28._3_1_,0x220000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0x2222);
  uVar3 = FUN_0c72c5b0(param_2,uVar3,&UNK_0c72bd05,uStack_28,0xb4,0x50,9,0,0xffffffd8,puVar1);
  puVar1[0x3c] = uVar3;
  uVar3 = FUN_0ca41974(0x2cc813d0);
  uVar3 = FUN_0c72c5b0(param_2,uVar3,&UNK_0c72bea9,0xe52c20,0xb4,0x50,9,0,0x46,puVar1);
  puVar1[0x3d] = uVar3;
  func_0x0c596cf0(puVar1[0x3c],1);
  func_0x0c596cf0(puVar1[0x3d],1);
  uVar3 = func_0x0c596ed8(&UNK_0c72bdd9,20000,puVar1);
  puVar1[0x3e] = uVar3;
  func_0x0c595ea0();
  uVar3 = func_0x0c596ed8(&UNK_0c72be65,300000,puVar1);
  puVar1[0x3f] = uVar3;
  return;
}



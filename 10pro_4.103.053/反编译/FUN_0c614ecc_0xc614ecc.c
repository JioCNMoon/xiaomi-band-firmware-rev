// FUN_0c614ecc @ 0xc614ecc  (thumb)

void FUN_0c614ecc(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cc49f5c,0x2cc49d08,0x2cdc667c);
  piRam201055c0 = (int *)0x0;
  piVar1 = (int *)func_0x0c596660(0x20);
  if (piVar1 != (int *)0x0) {
    func_0x0c595e00(piVar1,0,0x20);
    iVar2 = FUN_0c60f1d8();
    *piVar1 = iVar2;
    piRam201055c0 = piVar1;
    puVar3 = (undefined4 *)(**(code **)(iVar2 + 0x5c))(iVar2,0xc614e49,param_2,piVar1);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)func_0x0c595db0(*puVar3);
    }
    piVar1[6] = (int)puVar3;
    iVar2 = FUN_0c89e6c8(param_2);
    piVar1[1] = iVar2;
    iVar2 = func_0x0c597170();
    piVar1[2] = iVar2;
    uVar4 = FUN_0ca41974(0x2cc49acc);
    func_0x0c595c20(iVar2,uVar4);
    FUN_0c909364(piVar1[2],0x2011a0e8,0xff,0);
    func_0x0c5964c0(piVar1[2],0x144);
    func_0x0c595b38(piVar1[2],2,0);
    func_0x0c596ca0(piVar1[2],0);
    func_0x0c597290(piVar1[2],2,0,0x36);
    iVar2 = func_0x0c597170(piVar1[1]);
    piVar1[3] = iVar2;
    uVar4 = FUN_0ca41974(0x2cc49fbc);
    func_0x0c595c20(iVar2,uVar4);
    FUN_0c909364(piVar1[3],0x20119f80,0xff,0);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0xcc0000);
    uStack_2c = CONCAT22(uStack_2c._2_2_,0xcccc);
    func_0x0c5966a0(piVar1[3],uStack_2c,0);
    func_0x0c5964c0(piVar1[3],0x144);
    func_0x0c595b38(piVar1[3],2,0);
    func_0x0c596ca0(piVar1[3],0);
    func_0x0c596ac8(piVar1[3],piVar1[2],0xe,0,8);
    func_0x0c595d88(piVar1[3],0x91,0);
    iVar2 = FUN_0c8753e0(piVar1[1]);
    piVar1[4] = iVar2;
    func_0x0c596248(iVar2,0xa0,0x58);
    FUN_0c87552c(piVar1[4],0x1f1f1f);
    FUN_0c875458(piVar1[4],0x2cc49fd4);
    func_0x0c597290(piVar1[4],4,4,0xfffffffc);
    func_0x0c595e50(piVar1[4],0xc614ea9,7,piVar1);
    iVar2 = FUN_0c8753e0(piVar1[1]);
    piVar1[5] = iVar2;
    func_0x0c596248(iVar2,0xa0,0x58);
    FUN_0c87552c(piVar1[5],0x4788ff);
    FUN_0c875458(piVar1[5],0x2cc499b4);
    func_0x0c597290(piVar1[5],6,0xfffffffc);
    func_0x0c595e50(piVar1[5],0xc614e61,7,piVar1);
    *(undefined1 *)(piVar1 + 7) = 1;
    *(int **)(param_1 + 0x44) = piVar1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc49f84,0x2cc49d08,0x2cdc667c);
  return;
}



// FUN_0c98e27c @ 0xc98e27c  (thumb)

undefined4
FUN_0c98e27c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  
  puVar4 = (undefined4 *)ps_record_2(1,0xb8);
  if (puVar4 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if ((ushort)(*(short *)(param_5 + 0x80) - 1U) < 0x20) {
    puVar4[2] = param_1;
    *puVar4 = param_3;
    puVar4[1] = param_4;
    FUN_0ca4ecfc(puVar4 + 4,param_5,0x80);
    func_0x0c595e30(puVar4 + 0x24,param_5 + 0x82,*(undefined2 *)(param_5 + 0x80));
    puVar4[0x2c] = (uint)*(ushort *)(param_5 + 0x80);
    iVar1 = FUN_0ca57fd4(0x48,0xc98cd91,puVar4,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,
                         in_lr);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccf1420);
    }
    else {
      *(undefined4 *)(iVar1 + 0x40) = 0xc98cea9;
      *(undefined4 *)(iVar1 + 0x44) = 0xc98cd91;
      FUN_0c27ac14(iVar1,puVar4);
      uVar2 = FUN_0c27b8c0();
      iVar3 = FUN_0c27e734(uVar2,iVar1,0xc9892a5,0xc989289);
      if (iVar3 == 0) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2ccf1444);
      FUN_0ca57f88(iVar1);
    }
    return 0xffffffff;
  }
  FUN_0ca57f88();
  return 0xffffffff;
}



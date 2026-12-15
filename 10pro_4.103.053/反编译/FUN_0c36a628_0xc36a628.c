// FUN_0c36a628 @ 0xc36a628  (thumb)

uint FUN_0c36a628(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 ushort param_5,ushort param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  uVar3 = (uint)param_5;
  uVar4 = (uint)param_6;
  if (uVar4 + uVar3 < 0x201) {
    if (uVar4 == 0) {
      func_0x0c596e18(0x200d3d54,0,uVar3);
    }
    func_0x0c595e30(uVar4 + 0x200d3d54,param_4,uVar3);
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uRam200d3d50 = (undefined2)(uVar4 + uVar3);
    uStack_24 = 0;
    FUN_0c347c04(param_2,&uStack_34);
    FUN_0ca4ef40(6,0,0x2cc03440,&uStack_34);
    FUN_0ca42cbc(0x2cc03480,param_4,uVar3);
    if ((iRam20102f70 != 0) && (uVar4 = func_0x0c5975d8(0x2cc03490), uVar4 <= uVar3)) {
      uVar1 = func_0x0c5975d8(0x2cc03490);
      iVar2 = FUN_0ca4eea8(param_4,0x2cc03490,uVar1);
      if (iVar2 == 0) {
        FUN_0c34f8a0(iRam20102f70,param_2,2,param_4,uVar3);
      }
    }
    return uVar3;
  }
  FUN_0ca4ef40(6,0,0x2cc03408,uVar4,uVar3);
  return 0;
}



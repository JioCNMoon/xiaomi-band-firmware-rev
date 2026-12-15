// FUN_0c656df4 @ 0xc656df4  (thumb)

undefined4 FUN_0c656df4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  undefined2 uStack_b2;
  ushort uStack_b0;
  undefined2 uStack_ae;
  
  func_0x0c596e18(&uStack_c0,0,0xa8);
  uStack_c0 = 0x50005;
  uVar2 = param_2;
  uVar3 = param_3;
  FUN_0ca4ef40(6,0,0x2ccbf4bc,0x2cc56d34,0x2cdf899c,5,param_2,param_3);
  uStack_b4 = 1;
  iStack_bc = iRam201166a4;
  iRam201166a4 = iRam201166a4 + 1;
  uStack_b2 = 4;
  uStack_b8 = param_3;
  switch(param_2) {
  case 0:
  case 1:
  case 4:
  case 5:
    uStack_b0 = (ushort)(byte)param_2;
    break;
  case 2:
    uStack_b0 = 0x102;
    uStack_ae = param_4;
    break;
  case 3:
    uStack_b0 = 0x103;
    uStack_ae = param_4;
    iVar1 = FUN_0c862528(&uStack_c0);
    goto joined_r0x0c85f85c;
  }
  iVar1 = FUN_0c862528(&uStack_c0);
joined_r0x0c85f85c:
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2ccbf4e0,0x2cc56d34,0x2cdf899c,iVar1,uVar2,uVar3);
    return 0;
  }
  return 1;
}



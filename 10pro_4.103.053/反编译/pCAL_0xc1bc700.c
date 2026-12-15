// pCAL @ 0xc1bc700  (thumb)

undefined4 pCAL(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  FUN_0c1a0ee0(param_1,0xfff0b9d8,0x2cbbe2ac,param_4,param_4);
  FUN_0c19e704(param_1,0,1);
  FUN_0c19e1e8(param_1,0xc1bc08d,0);
  FUN_0c19ea14(param_1,0xfffffffe,0x2cbbcf68);
  FUN_0c19ed58(param_1,0xfffffffe);
  FUN_0c1a1190(0,param_1,0x88);
  FUN_0c19e704(param_1,0,7);
  FUN_0c1a0e50(param_1,0x2cd76828,0);
  FUN_0c19e704(param_1,4,0);
  uVar1 = 1;
  iVar3 = 0;
  piVar4 = (int *)0x2cd76804;
  iVar2 = 0xc1bc0d5;
  do {
    FUN_0c19d650(param_1,0xfffffffe);
    FUN_0c19e1e8(param_1,iVar2,1);
    FUN_0c19ecbc(param_1,0xfffffffe,uVar1,iVar3);
    piVar4 = piVar4 + 1;
    iVar2 = *piVar4;
    bVar5 = 0xfffffffe < uVar1;
    uVar1 = uVar1 + 1;
    iVar3 = iVar3 + (uint)bVar5;
  } while (iVar2 != 0);
  FUN_0c19ea14(param_1,0xfffffffe,0x2cbbe1f4);
  FUN_0c1bc128(param_1,0x2cc09a88,0x2cbbe408,0x2cbbe370);
  FUN_0c1bc128(param_1,0x2cbbe34c,0x2cbbe45c,0x2cbbe414);
  FUN_0c19e154(param_1,0x2cbbe468);
  FUN_0c19ea14(param_1,0xfffffffe,0x2ccefb70);
  FUN_0c1a0ee0(param_1,0xfff0b9d8,0x2cbbcc88);
  FUN_0c19ea14(param_1,0xfffffffe,0x2cbe9350);
  FUN_0c1a0ee0(param_1,0xfff0b9d8,0x2cbbe260);
  FUN_0c19ea14(param_1,0xfffffffe,0x2cbbe474);
  FUN_0c19e670(param_1,0xfff0b9d8,2,0);
  FUN_0c19d650(param_1,0xfffffffe);
  FUN_0c1a0e50(param_1,0x2cd76818,1);
  FUN_0c19d3c4(param_1,0xfffffffe);
  return 1;
}



// FUN_0c8196f8 @ 0xc8196f8  (thumb)

void FUN_0c8196f8(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  
  uStack_154 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_148 = 0;
  uStack_144 = 0;
  uVar1 = FUN_0c819640(param_1,0x148,0x200007d1);
  if (*param_2 != 0) {
    uVar2 = func_0x0c597170();
    FUN_0c909364(uVar2,0x20119f80,0xff,0);
    func_0x0c5966a0(uVar2,0xffffff,0);
    func_0x0c596868(uVar2,0xff,0);
    func_0x0c596ca0(uVar2,0);
    func_0x0c5964c0(uVar2,0x130);
    func_0x0c595b38(uVar2,1,0);
    func_0x0c597290(uVar2,1,0xc,0x10);
    uStack_118 = 0;
    uStack_114 = 0;
    uStack_110 = 0;
    uStack_10c = 0;
    uStack_108 = 0;
    FUN_0ca46c20(*param_2,0x2ccaeafc,&uStack_118,&uStack_154);
    func_0x0c595c20(uVar2,&uStack_118);
  }
  if (param_2[1] != 0) {
    iVar3 = func_0x0c596478(uVar1);
    uVar2 = func_0x0c597170(uVar1);
    FUN_0c909364(uVar2,0x20119f5c,0x99,0);
    func_0x0c5966a0(uVar2,0xffffff,0);
    func_0x0c596ca0(uVar2,0);
    func_0x0c5964c0(uVar2,0x130);
    func_0x0c595b38(uVar2,1,0);
    uVar1 = func_0x0c597210(uVar1,iVar3 + -1);
    func_0x0c596ac8(uVar2,uVar1,0xe,0,0);
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_138 = 0;
    uStack_134 = 0;
    uStack_130 = 0;
    uStack_114 = 0;
    uStack_110 = uStack_110 & 0xffff0000;
    uStack_12c = 0;
    uStack_128 = 0;
    uStack_124 = 0;
    uStack_120 = 0;
    uStack_11c = 0;
    uStack_118 = 0;
    FUN_0ca46c20(param_2[1],0x2ccaeb0c,&uStack_118,&uStack_140,&uStack_12c);
    func_0x0c596e18(&uStack_118,0,0x100);
    FUN_0ca46938(&uStack_118,0x100,0x2cca3d80,&uStack_154,&uStack_140,&uStack_12c);
    func_0x0c595c20(uVar2,&uStack_118);
  }
  return;
}



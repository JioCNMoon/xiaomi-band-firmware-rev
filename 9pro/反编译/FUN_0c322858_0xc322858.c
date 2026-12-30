// FUN_0c322858 @ 0xc322858  (thumb)

uint * FUN_0c322858(uint param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)FUN_0c30e73e(0x20);
  puVar1[6] = param_5;
  *puVar1 = param_2;
  if ((param_2 & 0x40000000) != 0) {
    uVar2 = FUN_0c30e73e(8);
    puVar1[2] = uVar2;
  }
  if ((param_3 != 0) && (param_4 != 0)) {
    uVar2 = FUN_0c071170(param_4);
    puVar1[4] = uVar2;
    func_0x0c4349f0(uVar2,param_3,param_4);
  }
  puVar1[1] = param_1;
  puVar1[7] = 0;
  return puVar1;
}



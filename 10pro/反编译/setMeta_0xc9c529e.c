// setMeta @ 0xc9c529e  (FUN_0c3a2658)

void setMeta(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  sVar1 = *(short *)(param_2 + 0x18);
  if (sVar1 == 0x4260) {
    uStack_18 = *(undefined4 *)(param_4 + 8);
    uRam20140038 = uStack_18;
  }
  else {
    if (sVar1 != 17000) {
      func_0x0c130d20(3,0x2ccb1dbc,0x2cb8991c,0x2cdbd1f8,sVar1);
      return;
    }
    uStack_18 = *(undefined4 *)(param_4 + 0xc);
    uRam2014003c = uStack_18;
  }
  uStack_1c = 0;
  uStack_14 = 0x10000;
  iVar2 = func_0x0c9c1554(param_2 + 0x1c,&uStack_1c);
  if (iVar2 == 0) {
    func_0x0c9c4f54(param_2,&uStack_1c);
  }
  return;
}



// FUN_0c314034 @ 0xc314034  (thumb)

int FUN_0c314034(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a0 [132];
  
  if ((param_1 == 0) || (param_5 == 0)) {
    iVar1 = -0x16;
  }
  else {
    func_0x0c4c8980(param_5,0,0x80);
    uVar2 = *(undefined4 *)(param_1 + 0x164);
    uStack_a8 = 4;
    uStack_b0 = param_3;
    uStack_ac = param_4;
    iVar1 = FUN_0c313b54(uVar2,&uStack_b0);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb5bb98,0x2cd00c14,0x171,uVar2);
      if (-1 < iVar1) {
        iVar1 = -2;
      }
      return iVar1;
    }
    func_0x0c4c8db0(param_5,auStack_a0,0x80);
    iVar1 = 0;
  }
  return iVar1;
}



// FUN_0c90aa10 @ 0xc90aa10  (thumb)

void FUN_0c90aa10(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  ushort auStack_14 [2];
  
  iVar1 = param_2 / 2 + -0x78;
  param_3[2] = 0;
  param_3[3] = 0;
  if (param_1 < iVar1) {
    uVar2 = 0x100;
  }
  else if (param_2 / 2 < param_1) {
    uVar2 = 0xc0;
  }
  else {
    iVar1 = func_0x0c5968c0((int)(short)((short)((uint)((param_1 - iVar1) * 0xb4) / 0x78) + 0x5a),
                            0xb4,iVar1,(param_1 - iVar1) * 0x54);
    func_0x0c596208(0x10000 - ((((0x7fff - iVar1) * 100) / 0xfffe) * 0x7000) / 100,auStack_14,0x800)
    ;
    uVar2 = (uint)auStack_14[0];
  }
  *param_3 = uVar2;
  *(undefined1 *)(param_3 + 1) = 0xff;
  return;
}



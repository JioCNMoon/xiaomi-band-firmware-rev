// FUN_0c9cab14 @ 0xc9cab14  (thumb)

void FUN_0c9cab14(ushort *param_1,uint *param_2)

{
  int iVar1;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  if ((param_1 != (ushort *)0x0) && (param_2 != (uint *)0x0)) {
    param_2[5] = (uint)*param_1;
    param_2[4] = (uint)(byte)param_1[1];
    param_2[3] = (uint)*(byte *)((int)param_1 + 3);
    param_2[2] = (uint)*(byte *)((int)param_1 + 5);
    param_2[1] = (uint)(byte)param_1[3];
    *param_2 = (uint)*(byte *)((int)param_1 + 7);
    param_2[6] = (uint)(byte)param_1[2];
    return;
  }
  uStack_4 = 0x2ce1d0d4;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(0x2604,0,0x2ce13a1e,apuStack_24);
  }
  return;
}



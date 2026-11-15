/* imglinebar @ 0xc1685dc */

void imglinebar(ushort *param_1,uint param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  
  uVar3 = param_2 & 0xffff;
  puVar1 = param_1 + param_2 * 3;
  puVar2 = param_1;
  for (; param_1 != puVar1; param_1 = param_1 + 3) {
    func_0x0c4c88cc(*param_1 & 0xfff | 0x2000,param_1[1]);
    if (param_1[2] != 0) {
      func_0x0c67e84c((uint)param_1[2] << 0xe,0,1000,0,puVar2,uVar3);
      func_0x0c4c83ec();
    }
    func_0x0c4c9064(*param_1 & 0xfff | 0x2000,&stack0xffffffee);
  }
  return;
}


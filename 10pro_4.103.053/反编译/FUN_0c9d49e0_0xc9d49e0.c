// FUN_0c9d49e0 @ 0xc9d49e0  (thumb)

void FUN_0c9d49e0(ushort *param_1,uint param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  
  uVar3 = param_2 & 0xffff;
  puVar1 = param_1 + param_2 * 3;
  puVar2 = param_1;
  for (; param_1 != puVar1; param_1 = param_1 + 3) {
    func_0x0cbbb098(*param_1 & 0xfff | 0x2000,param_1[1]);
    if (param_1[2] != 0) {
      FUN_0ca9dd58((uint)param_1[2] << 0xe,0,1000,0,puVar2,uVar3);
      func_0x0cbbb268();
    }
    func_0x0cbbb058(*param_1 & 0xfff | 0x2000,&stack0xffffffee);
  }
  return;
}



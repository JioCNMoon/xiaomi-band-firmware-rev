// FUN_0c168588 @ 0xc168588  (thumb)

void FUN_0c168588(ushort *param_1,uint param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  
  uVar3 = param_2 & 0xffff;
  puVar1 = param_1 + param_2 * 3;
  puVar2 = param_1;
  for (; param_1 != puVar1; param_1 = param_1 + 3) {
    func_0x0c4c8878(*param_1 & 0xfff | 0x2000,param_1[1]);
    if (param_1[2] != 0) {
      FUN_0c67e7f8((uint)param_1[2] << 0xe,0,1000,0,puVar2,uVar3);
      func_0x0c4c8398();
    }
    func_0x0c4c9010(*param_1 & 0xfff | 0x2000,&stack0xffffffee);
  }
  return;
}



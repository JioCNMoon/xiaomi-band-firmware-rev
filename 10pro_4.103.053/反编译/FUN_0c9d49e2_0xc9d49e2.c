// FUN_0c9d49e2 @ 0xc9d49e2  (thumb)

void FUN_0c9d49e2(ushort *param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  undefined4 uVar3;
  
  uVar3 = CONCAT22(param_4,(short)param_2);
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



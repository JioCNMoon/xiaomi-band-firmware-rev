// FUN_0ca61076 @ 0xca61076  (thumb)

uint FUN_0ca61076(int param_1,int param_2,uint param_3,undefined2 param_4)

{
  byte bVar1;
  
  *(undefined2 *)(param_1 + 0x50) = param_4;
  bVar1 = *(byte *)(param_2 + 0x49);
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    param_3 = param_3 | 0x8000;
  }
  if (*(int *)(param_2 + 0x9c) != 0) {
    FUN_0ca58100(*(undefined4 *)(param_2 + 0x88),*(int *)(param_2 + 0x9c),param_2 + 8,param_2 + 0xc)
    ;
    *(undefined4 *)(param_2 + 0x9c) = 0;
  }
  return (int)((uint)bVar1 << 0x1f) >> 0x1f & 0x10000U | param_3;
}



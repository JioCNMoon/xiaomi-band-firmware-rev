// FUN_0c6f3cd4 @ 0xc6f3cd4  (thumb)

void FUN_0c6f3cd4(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7)

{
  param_3 = *(uint *)(param_4 + 0xc) ^ param_3;
  *(char *)(param_7 + 0xc) = (char)(param_3 >> 0x18);
  *(char *)(param_7 + 0xd) = (char)(param_3 >> 0x10);
  *(char *)(param_7 + 0xe) = (char)(param_3 >> 8);
  *(char *)(param_7 + 0xf) = (char)param_3;
  return;
}



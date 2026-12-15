// FUN_0ca464ce @ 0xca464ce  (thumb)

undefined4 FUN_0ca464ce(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int in_r12;
  
  *(uint *)(param_4 + ((int)param_2 >> 5) * 4) =
       *(uint *)(param_1 + ((int)param_2 >> 5) * 4) & ~(in_r12 << (param_2 & 0x1f));
  return 0;
}



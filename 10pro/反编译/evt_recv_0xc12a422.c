// evt_recv @ 0xc12a422  (FUN_0c3a2658)

undefined4 evt_recv(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int in_r12;
  
  *(uint *)(param_4 + ((int)param_2 >> 5) * 4) =
       *(uint *)(param_1 + ((int)param_2 >> 5) * 4) | in_r12 << (param_2 & 0x1f);
  return 0;
}



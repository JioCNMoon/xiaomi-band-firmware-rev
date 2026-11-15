// link_update_speed @ 0xc4baecc  (thumb)

float link_update_speed(float param_1,int param_2)

{
  return ((float)(longlong)*(int *)(param_2 + 0x18) +
         (float)(longlong)*(int *)(param_2 + 0xc) * param_1 * param_1 * param_1 +
         (float)(longlong)*(int *)(param_2 + 8) * param_1 * param_1 * param_1 * param_1 +
         (float)(longlong)*(int *)(param_2 + 0x10) * param_1 * param_1 +
         (float)(longlong)*(int *)(param_2 + 0x14) * param_1) / 10000.0;
}



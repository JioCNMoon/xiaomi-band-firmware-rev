/* _fusion_center_process_result @ 0xc67e36c */

uint _fusion_center_process_result(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  
  bVar2 = (param_1 >> 0x1b & 1) != 0;
  bVar1 = (param_2 ^ param_4) == 0;
  if (-1 < (int)(param_2 ^ param_4)) {
    bVar2 = param_4 <= param_2;
    bVar1 = param_2 == param_4;
  }
  if (bVar1) {
    bVar2 = param_3 <= param_1 >> 0x1c;
  }
  param_4 = (int)param_4 >> 0x1f;
  if (!bVar2) {
    param_4 = ~param_4;
  }
  return param_4 | 1;
}


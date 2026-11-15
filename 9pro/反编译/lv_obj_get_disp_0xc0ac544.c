// lv_obj_get_disp @ 0xc0ac544  (thumb)

void lv_obj_get_disp(int param_1,int param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  
  bVar2 = 0;
  while( true ) {
    uVar1 = (uint)bVar2;
    bVar2 = bVar2 + 1;
    if ((uint)(param_2 - param_3) <= uVar1) break;
    *(char *)(uVar1 + param_1 + param_3) = (char)(param_2 - param_3);
  }
  return;
}



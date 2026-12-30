// FUN_0c18bd32 @ 0xc18bd32  (thumb)

void FUN_0c18bd32(undefined4 param_1,int *param_2)

{
  if (((((short)param_2[2] == 2) && (*param_2 != 0)) && (param_2[1] != 0)) &&
     (*(char *)((int)param_2 + 0xb) != '\0')) {
    add_worldclock_clock_cb(param_1,*param_2,param_2[1] & 0xff,1,0);
  }
  return;
}



// FUN_0c21f424 @ 0xc21f424  (thumb)

void FUN_0c21f424(int param_1,short param_2)

{
  int iVar1;
  
  uRam200a1cc5 = 0;
  FUN_0c44f200(param_1,(int)param_2);
  uRam200a1cc5 = 1;
  FUN_0c1bb38a(param_1);
  iVar1 = (int)(short)(param_2 - *(short *)(param_1 + 0x14));
  FUN_0c1d7a1e((short *)(param_1 + 0x14),iVar1,0);
  watch_sport_result(param_1,iVar1,0,0);
  FUN_0c1bb38a(param_1);
  return;
}



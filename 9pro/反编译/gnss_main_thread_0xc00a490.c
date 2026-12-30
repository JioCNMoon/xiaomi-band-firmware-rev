// gnss_main_thread @ 0xc00a490  (thumb)

int gnss_main_thread(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  
  if (uRam20082bd2 == 0) {
    BreamHandler_Send(0x13,0x20082bd2,param_3,0,param_1,param_2);
    bVar1 = uRam20082bd2 != 0;
    if (!bVar1) {
      uRam20082bd2 = 0x6174;
    }
    uVar2 = func_0x0c00b734(uRam20082bd2);
    uRam20082bd2 = (ushort)uVar2;
    BreamLtoData_Init(0x43,0x20080d4d,0x20080ff5,bVar1,uVar2);
  }
  return (int)((param_1 - (uint)uRam20082bd2) * 100 + 0xc0) / 0x181 + 0x19;
}



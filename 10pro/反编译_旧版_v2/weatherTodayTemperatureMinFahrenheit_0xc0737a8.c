// weatherTodayTemperatureMinFahrenheit @ 0xc0737a8  (FUN_0c3a2658)

void weatherTodayTemperatureMinFahrenheit(void)

{
  int iVar1;
  
  if (bRam200c798f < 2) {
    bRam200c798f = 0;
  }
  else {
    bRam200c798f = bRam200c798f - 1;
    uRam200c7984 = uRam200c7990;
    func_0x0c0c7e50(0,0x200c7984,1);
    for (iVar1 = 0; iVar1 < (int)(bRam200c798f - 1); iVar1 = iVar1 + 1) {
      *(undefined1 *)(iVar1 + 0x200c7990) = *(undefined1 *)(iVar1 + 0x200c7991);
    }
  }
  return;
}



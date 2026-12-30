// FUN_0c2ffb68 @ 0xc2ffb68  (thumb)

undefined4 FUN_0c2ffb68(code *param_1)

{
  FUN_0c129b1c(0x20104708);
  if (cRam20104704 != '\0') {
    FUN_0c2e9120(uRam20104724);
    uRam20104724 = 0;
    FUN_0c2e9120(uRam20104728);
    cRam20104704 = 0;
    uRam20104728 = 0;
    FUN_0c144f08(0x20104708);
    subscribeAmbientTemperature();
    (*param_1)(10,1);
    return 0;
  }
  FUN_0c144f08(0x20104708);
  (*param_1)(10,1);
  return 0;
}



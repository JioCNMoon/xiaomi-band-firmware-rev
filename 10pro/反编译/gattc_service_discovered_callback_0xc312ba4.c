// gattc_service_discovered_callback @ 0xc312ba4  (FUN_0c3a2658)

undefined4 gattc_service_discovered_callback(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if ((param_1 != 0) && (pcVar2 = *(code **)(*(int *)(param_1 + 4) + 4), pcVar2 != (code *)0x0)) {
    uVar1 = (*pcVar2)();
    return uVar1;
  }
  return 0xffffffea;
}



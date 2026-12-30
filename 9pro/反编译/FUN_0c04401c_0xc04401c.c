// FUN_0c04401c @ 0xc04401c  (thumb)

undefined4 FUN_0c04401c(uint param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if (1 < param_1) {
    param_1 = FUN_0c064b8a(0x2c5da90c,0x4a,0);
  }
  pcVar2 = *(code **)(*(int *)(param_1 * 0x100 + 0x20096780) + 0xc);
  if (pcVar2 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*pcVar2)();
  }
  return uVar1;
}



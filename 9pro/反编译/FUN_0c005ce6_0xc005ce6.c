// FUN_0c005ce6 @ 0xc005ce6  (thumb)

undefined4 FUN_0c005ce6(uint param_1,int param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar2 = 1;
  }
  else {
    if (param_1 < 0x50) {
      if (param_1 < 0x20) {
        puVar1 = (uint *)0x40086030;
        uVar3 = param_1;
        puVar5 = (uint *)0x4008602c;
      }
      else if (param_1 < 0x40) {
        uVar3 = param_1 - 0x20;
        puVar1 = (uint *)0x40086098;
        param_1 = uVar3;
        puVar5 = (uint *)0x40086094;
      }
      else {
        puVar1 = (uint *)0x4008609c;
        uVar3 = param_1 - 0x40;
        param_1 = param_1 - 0x30;
        puVar5 = puVar1;
      }
      uVar3 = 1 << (uVar3 & 0xff);
      *puVar5 = *puVar5 & ~uVar3;
      uVar4 = 1 << (param_1 & 0xff);
      *puVar1 = *puVar1 & ~uVar4;
      if (param_2 == 1) {
        *puVar5 = uVar3 | *puVar5;
      }
      else if (param_2 == 2) {
        *puVar1 = uVar4 | *puVar1;
      }
    }
    else {
      BreamHelper_SetLogging();
    }
    uVar2 = 0;
  }
  return uVar2;
}



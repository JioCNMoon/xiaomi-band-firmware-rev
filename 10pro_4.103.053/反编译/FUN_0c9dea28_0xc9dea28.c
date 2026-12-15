// FUN_0c9dea28 @ 0xc9dea28  (thumb)

undefined4 FUN_0c9dea28(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (cRam20128460 == '\0') {
    uVar1 = 0xffdfffff;
    uVar2 = -param_1 & 0x200000;
  }
  else {
    uVar1 = 0xffbfffff;
    uVar2 = -param_1 & 0x400000;
  }
  uRam402001c0 = uRam402001c0 & uVar1 | uVar2;
  return 0;
}



// FUN_0c9e2134 @ 0xc9e2134  (thumb)

void FUN_0c9e2134(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  puVar1 = puRam20140848;
  if (cRam2014084c == '\0') {
    return;
  }
  uVar3 = FUN_0c9e4aec();
  uVar2 = FUN_0c12a8bc(puVar1 + 1,0x100,0x2ccb7e9c,0x2ccb7e90,param_1,param_2,uVar3);
  FUN_0c9e1adc(*puRam20140848,puRam20140848 + 1,uVar2);
  return;
}



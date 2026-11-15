// FUN_0c7cf794 @ 0xc7cf794  (FUN_0c3a2658)

undefined4 FUN_0c7cf794(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((iRam2013ce60 != 0) && (puRam2013ce5c != (undefined4 *)0x0)) {
    puVar4 = (undefined4 *)0x2013ce5c;
    puVar2 = puRam2013ce5c;
    do {
      if ((int)puVar2[4] < param_2) {
        puVar3 = (undefined4 *)puVar2[1];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
    if ((puVar4 != (undefined4 *)0x2013ce5c) && ((int)puVar4[4] <= param_2)) {
      uVar1 = get_supply_voltage(param_1,*(undefined4 *)puVar4[5]);
      return uVar1;
    }
  }
  func_0x0c7ceee0(3,0x2cc94bbc,0x2cc94bac,0x3d);
  return 0;
}



// FUN_0c9dc5ac @ 0xc9dc5ac  (thumb)

void FUN_0c9dc5ac(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb6024,0x2ccb5ed0,0x2cdbfbb4);
    return;
  }
  piVar1 = (int *)func_0x0ca00c98(0x20140354);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      FUN_0c130d20(4,0x2ccb604c,0x2ccb5ed0,0x2cdbfbb4,param_1);
      return;
    }
    if ((((*piVar1 == param_1) && (piVar1[1] != 0)) && (iVar2 = FUN_0c9dcaa8(param_1), iVar2 != 0))
       && ((int)((uint)*(byte *)(piVar1 + 3) << 0x1f) < 0)) break;
    piVar1 = (int *)func_0x0ca00fb8(0x20140354,piVar1);
  }
  (**(code **)(piVar1[1] + 0x18))(piVar1[1],param_1,piVar1[2]);
  return;
}



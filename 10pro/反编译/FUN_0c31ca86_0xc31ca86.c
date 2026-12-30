// FUN_0c31ca86 @ 0xc31ca86  (thumb)

undefined4 FUN_0c31ca86(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if (-1 < param_3) {
    if (cRam20105194 == param_3) {
      FUN_0c130d20(4,0x2cb5fa44,0x2cd05734,0x2cd05728,(int)cRam20105194);
    }
    else {
      iVar1 = FUN_0c146bfc(0x2010517c);
      if (iVar1 < 0) {
        FUN_0c130d20(4,0x2cb5fa7c,0x2cd05734,0x2cd05728,param_3);
      }
      else {
        if (param_3 == 0) {
          piVar2 = (int *)0x201051a4;
          do {
            piVar2 = piVar2 + -1;
            iVar1 = *piVar2;
            if (iVar1 != 0) {
              (**(code **)(iVar1 + 8))(iVar1,param_2,0);
            }
          } while (piVar2 != (int *)0x20105198);
        }
        else {
          piVar2 = (int *)0x20105194;
          do {
            piVar2 = piVar2 + 1;
            iVar1 = *piVar2;
            if (iVar1 != 0) {
              (**(code **)(iVar1 + 8))(iVar1,param_2,param_3);
            }
          } while (piVar2 != (int *)0x201051a0);
        }
        FUN_0c130d20(4,0x2cb5fab4,0x2cd05734,(int)cRam20105194,param_3);
        FUN_0c1470d0(0x2010517c);
      }
    }
  }
  return 0;
}



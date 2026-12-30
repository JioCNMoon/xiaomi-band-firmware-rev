// FUN_0c9dc334 @ 0xc9dc334  (thumb)

undefined4 FUN_0c9dc334(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb5f24,0x2ccb5ed0,0x2cdbfc28);
  }
  else {
    iVar1 = (**(code **)(iRam200eb658 + 0x6c))(param_2,param_3);
    if (iVar1 != 0) {
      if (param_4 == 0) {
LAB_0c9dc376:
        piVar3 = (int *)func_0x0ca004e8(0x20140354);
        if (piVar3 == (int *)0x0) {
          FUN_0c130d20(3,0x2ccb5f9c,0x2ccb5ed0,0x2cdbfc28);
          return 0;
        }
        *piVar3 = param_1;
        piVar3[1] = iVar1;
        *(byte *)(piVar3 + 3) = *(byte *)(piVar3 + 3) & 0xfe;
        piVar3[2] = param_4;
        piVar2 = (int *)func_0x0ca00c98(0x20140348);
        while (piVar2 != (int *)0x0) {
          if (iVar1 == *piVar2) {
            piVar2[1] = piVar2[1] + 1;
            return 1;
          }
          piVar2 = (int *)func_0x0ca00fb8(0x20140348);
        }
        piVar2 = (int *)func_0x0ca004e8(0x20140348);
        if (piVar2 == (int *)0x0) {
          FUN_0c130d20(3,0x2cb9879c,0x2ccb5ed0,0x2cdbfc14);
          func_0x0ca00648(0x20140354,piVar3);
          func_0x0ca008d0(piVar3);
          return 0;
        }
        *piVar2 = iVar1;
        piVar2[1] = 1;
        piVar2[2] = 0;
        piVar2[3] = 0;
        return 1;
      }
      if ((*(ushort *)(iVar1 + 0xc) != 0) &&
         (piVar3 = *(int **)(iVar1 + 0x10), piVar3 != (int *)0x0)) {
        piVar2 = piVar3;
        do {
          piVar4 = piVar2 + 1;
          if (param_4 == *piVar2) goto LAB_0c9dc376;
          piVar2 = piVar4;
        } while (piVar4 != piVar3 + *(ushort *)(iVar1 + 0xc));
      }
    }
    FUN_0c130d20(3,0x2ccb5f4c,0x2ccb5ed0,0x2cdbfc28,param_2,param_3,param_4);
  }
  return 0;
}



// FUN_0c350e48 @ 0xc350e48  (thumb)

undefined4 FUN_0c350e48(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_0c2799f4(0x200d3428);
  piVar4 = (int *)iRam200d3444;
  do {
    if (piVar4 == (int *)0x200d3444) {
      FUN_0c279a10(0x200d3428);
      *param_3 = 0;
      param_3[1] = 0;
      return 0x31;
    }
    if (piVar4[3] == 0) {
      uVar1 = func_0x0c5975d8(param_1);
      if (0x3f < uVar1) {
        uVar1 = 0x40;
      }
      iVar2 = FUN_0ca4eea8((int)piVar4 + 0x21,param_1,uVar1);
      if ((iVar2 == 0) && (param_2 == piVar4[2])) {
        FUN_0c279a10(0x200d3428);
        uVar3 = piVar4[7];
        *param_3 = piVar4[6];
        param_3[1] = uVar3;
        return 0;
      }
    }
    piVar4 = (int *)*piVar4;
  } while( true );
}



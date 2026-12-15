// FUN_0c8cb490 @ 0xc8cb490  (thumb)

int * FUN_0c8cb490(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cccaa2c,0x2cc66bd0,0x2cdff09c);
  }
  else {
    iVar1 = FUN_0ca284b8(param_1,0x401);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cccaa50,0x2cc66bd0,0x2cdff09c,param_1);
    }
    else {
      piVar2 = (int *)FUN_0c8fd414(iVar1,0,4);
      if (piVar2 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cccaa78,0x2cc66bd0,0x2cdff078);
      }
      else {
        iVar3 = *piVar2;
        FUN_0ca57f88();
        if (iVar3 == 0x1234a55a) {
          piVar2 = (int *)FUN_0c8fd414(iVar1,0x10,4);
          if (piVar2 == (int *)0x0) {
            FUN_0ca4ef40(3,0,0x2cccaacc,0x2cc66bd0,0x2cdff060);
          }
          else {
            iVar3 = *piVar2;
            FUN_0ca57f88();
            piVar2 = (int *)0x200eb378;
            piVar4 = piRam200eb378;
            while (piVar4 != (int *)0x0) {
              if (*piVar4 == iVar3) {
                piVar2 = (int *)FUN_0c8fd198(0x10);
                if (piVar2 != (int *)0x0) {
                  *piVar2 = iVar1;
                  piVar2[1] = (int)piVar4;
                  piVar2[3] = 0;
                  piVar2[2] = -1;
                  return piVar2;
                }
                FUN_0ca4ef40(3,0,0x2cccab24,0x2cc66bd0,0x2cdff09c);
                goto LAB_0c8cb540;
              }
              piVar2 = piVar2 + 1;
              piVar4 = (int *)*piVar2;
            }
            FUN_0ca4ef40(3,0,0x2cccaaf8,0x2cc66bd0,0x2cdff09c);
          }
        }
        else {
          FUN_0ca4ef40(3,0,0x2cccaaa0,0x2cc66bd0,0x2cdff088,iVar3);
        }
      }
LAB_0c8cb540:
      FUN_0ca2661c(iVar1);
    }
  }
  return (int *)0x0;
}



// FUN_0c86025c @ 0xc86025c  (thumb)

void FUN_0c86025c(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  int *piStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [132];
  
  piStack_b0 = piRam200ead88;
  if (piRam200ead88 != (int *)0x200ead88) {
    uVar2 = 0;
    piVar3 = piRam200ead88;
    do {
      piVar3 = (int *)*piVar3;
      uVar2 = uVar2 + 1;
    } while (piVar3 != (int *)0x200ead88);
    if ((0x18 < uVar2) && (piStack_ac = (int *)*piRam200ead88, piRam200ead88 != (int *)0x200ead88))
    {
      do {
        piVar3 = piStack_b0 + 2;
        if (param_1 == (int *)0x0) goto LAB_0c860302;
LAB_0c8602a2:
        piVar4 = (int *)*param_1;
joined_r0x0c8602a6:
        if (piVar4 != param_1) {
          do {
            if (((*(byte *)((int)piVar4 + 0x10a) == 8) || (*(byte *)((int)piVar4 + 0x10a) - 5 < 2))
               && ((char)piVar4[0x7a] != '\0')) {
              FUN_0ca46938(auStack_a8,0x80,0x2ccbf614,0x2ccbf5ac,(int)piVar4 + 0x1ee);
              iVar1 = func_0x0c597140(auStack_a8,piVar3);
              if (iVar1 == 0) goto code_r0x0c8602ec;
            }
            piVar4 = (int *)*piVar4;
            if (param_1 == piVar4) break;
          } while( true );
        }
LAB_0c860302:
        if (param_2 != (int *)0x0) {
LAB_0c860308:
          piVar4 = (int *)*param_2;
          if (param_2 != piVar4) {
            do {
              if (((*(byte *)((int)piVar4 + 0x10a) == 8) || (*(byte *)((int)piVar4 + 0x10a) - 5 < 2)
                  ) && ((char)piVar4[0x7a] != '\0')) {
                FUN_0ca46938(auStack_a8,0x80,0x2ccbf614,0x2ccbf5ac,(int)piVar4 + 0x1ee);
                iVar1 = func_0x0c597140(auStack_a8,piVar3);
                if (iVar1 == 0) goto code_r0x0c860354;
              }
              piVar4 = (int *)*piVar4;
              if (param_2 == piVar4) break;
            } while( true );
          }
        }
        piVar4 = piStack_b0;
        piStack_b0 = piStack_ac;
        FUN_0ca4ef40(6,0,0x2ccbf6a4,0x2cc56d34,0x2cdf8a50,piVar3);
        iVar1 = FUN_0ca46c70(piVar3);
        if (iVar1 != 0) {
          FUN_0ca4ef40(3,0,0x2ccbf620,0x2cc56d34,0x2cdf8a50,iVar1);
        }
        piVar3 = (int *)piVar4[1];
        *(int **)(*piVar4 + 4) = piVar3;
        *piVar3 = *piVar4;
        FUN_0ca57f88(piVar4);
        bVar5 = piStack_ac == (int *)0x200ead88;
        piStack_ac = (int *)*piStack_ac;
        if (bVar5) {
          return;
        }
      } while( true );
    }
  }
  return;
code_r0x0c8602ec:
  if (piStack_ac == (int *)0x200ead88) {
    return;
  }
  piVar4 = (int *)*param_1;
  piVar3 = piStack_ac + 2;
  piStack_b0 = piStack_ac;
  piStack_ac = (int *)*piStack_ac;
  goto joined_r0x0c8602a6;
code_r0x0c860354:
  piStack_b0 = piStack_ac;
  piVar4 = (int *)*piStack_ac;
  if (piStack_ac == (int *)0x200ead88) {
    return;
  }
  piVar3 = piStack_ac + 2;
  piStack_ac = piVar4;
  if (param_1 != (int *)0x0) goto LAB_0c8602a2;
  goto LAB_0c860308;
}



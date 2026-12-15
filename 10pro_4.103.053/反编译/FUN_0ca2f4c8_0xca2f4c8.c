// FUN_0ca2f4c8 @ 0xca2f4c8  (thumb)

int * FUN_0ca2f4c8(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  if (param_2 != (int *)0x0) {
    if (param_3 != 0) {
      iVar1 = *param_2;
      piVar4 = param_2;
      if (iVar1 == 0) {
        iVar6 = 1;
        iVar7 = 0;
        goto LAB_0ca2f4f2;
      }
      iVar7 = 0;
      iVar6 = 0;
      iVar3 = param_4;
      do {
        iVar1 = FUN_0ca2f4c8(param_1,iVar1,param_3 + -1,iVar3);
        *piVar4 = iVar1;
        if (iVar1 != 0) {
          iVar7 = iVar7 + 1;
        }
        do {
          iVar6 = iVar6 + 1;
          if (iVar6 == 8) {
            if (iVar7 != 0) {
              return param_2;
            }
            goto LAB_0ca2f51a;
          }
LAB_0ca2f4f2:
          iVar1 = piVar4[1];
          piVar4 = piVar4 + 1;
        } while (iVar1 == 0);
        iVar3 = 1;
      } while( true );
    }
    uVar2 = *(uint *)(param_1 + 0xdc) >> 2;
    if (uVar2 != 0) {
      piVar4 = param_2 + -1;
      uVar5 = 0;
      do {
        piVar4 = piVar4 + 1;
        uVar5 = uVar5 + 1;
        if (*piVar4 != 0) {
          return param_2;
        }
      } while (uVar2 != uVar5);
    }
LAB_0ca2f51a:
    if (param_4 == 0) {
      return param_2;
    }
    FUN_0ca2dc30(param_1,param_2);
    *(undefined4 *)(param_1 + 0x140) = 0;
    *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + -1;
  }
  return (int *)0x0;
}



// FUN_0c34c080 @ 0xc34c080  (thumb)

int FUN_0c34c080(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  uVar1 = FUN_0c452ae0(*param_2,param_2[1]);
  uVar5 = param_1[1];
  if (uVar5 != 0) {
    uVar7 = uVar5 - 1;
    if ((uVar7 & uVar5) == 0) {
      uVar6 = uVar7 & uVar1;
    }
    else {
      uVar6 = uVar1;
      if (uVar5 <= uVar1) {
        uVar6 = uVar1 - uVar5 * (uVar1 / uVar5);
      }
    }
    piVar4 = *(int **)(*param_1 + uVar6 * 4);
    if (piVar4 != (int *)0x0) {
      for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        uVar3 = piVar4[1];
        if (uVar1 == uVar3) {
          uStack_38 = piVar4[2];
          iStack_34 = piVar4[3];
          uStack_30 = *param_2;
          iStack_2c = param_2[1];
          if ((iStack_2c == iStack_34) &&
             (iVar2 = FUN_0c076f2c(&uStack_38,uStack_30,iStack_2c), iVar2 == 0)) {
            return (int)piVar4;
          }
        }
        else {
          if ((uVar7 & uVar5) == 0) {
            uVar3 = uVar3 & uVar7;
          }
          else if (uVar5 <= uVar3) {
            uVar3 = uVar3 - uVar5 * (uVar3 / uVar5);
          }
          if (uVar6 != uVar3) {
            return 0;
          }
        }
      }
    }
  }
  return 0;
}



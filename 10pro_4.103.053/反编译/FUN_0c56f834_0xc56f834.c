// FUN_0c56f834 @ 0xc56f834  (thumb)

undefined4 FUN_0c56f834(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  bool bVar8;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int aiStack_60 [16];
  
  if ((*(code **)(*param_1 + 0x10) == (code *)0xc56f659) ||
     (iVar1 = (**(code **)(*param_1 + 0x10))(), iVar1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc32184,0x2cc31fd8);
    return 0xffffffff;
  }
  iVar2 = FUN_0ca53f70(iVar1,0);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc32198,0x2cc31fd8,iVar1);
  }
  else {
    func_0x0c596e18(aiStack_60,0,0x40);
    iStack_74 = 0;
    if (*(code **)(*param_1 + 8) != (code *)0xc56f63d) {
      (**(code **)(*param_1 + 8))(param_1,aiStack_60,&iStack_74,0x10);
      iVar2 = iStack_74 + -1;
      if (-1 < iVar2) {
        piVar6 = aiStack_60 + iStack_74;
        do {
          piVar6 = piVar6 + -1;
          if ((*piVar6 != 0) && (iStack_70 = FUN_0ca53f70(*piVar6,0), iStack_70 == 0)) {
            iVar2 = aiStack_60[iVar2];
            if (iVar2 != 0) {
              iVar4 = iVar1;
              FUN_0ca4ef40(6,0,0x2cc321c0,0x2cc31fd8,iVar2,iVar1);
              iStack_6c = iStack_70;
              iStack_68 = iStack_70;
              iStack_64 = iStack_70;
              iVar3 = FUN_0c56f710(param_1,iVar2,&iStack_70);
              if (iVar3 == -1) {
                FUN_0ca4ef40(3,0,0x2cc321d8,0x2cc31fd8,iVar2,iVar4);
              }
              else {
                if (iVar3 == 1) {
                  FUN_0ca4ef40(6,0,0x2cc321f0,0x2cc31fd8,iVar1,iVar4);
                  uVar7 = 0;
                  goto LAB_0c56f9ca;
                }
                iVar2 = FUN_0c56f678(param_1,iVar1,&iStack_70);
                if (iVar2 == 0) {
                  iVar2 = iStack_74;
                  FUN_0ca4ef40(6,0,0x2cc32220,0x2cc31fd8,iVar1,iStack_74);
                  if (param_2 == (int *)0x0) {
                    if (iStack_74 < 1) goto LAB_0c56f9c8;
                  }
                  else {
                    iVar4 = *param_2;
                    if (iVar4 != 0) {
                      param_2[1] = iVar4;
                      FUN_0c9c1eac(iVar4,param_2[2] - iVar4);
                    }
                    param_2[1] = iStack_6c;
                    param_2[2] = iStack_68;
                    param_2[3] = iStack_64;
                    iStack_6c = 0;
                    iStack_68 = 0;
                    *param_2 = iStack_70;
                    iStack_70 = 0;
                    if (iStack_74 < 1) {
                      return 1;
                    }
                  }
                  iVar4 = 0;
                  iVar3 = iStack_74;
                  piVar6 = aiStack_60;
                  do {
                    if ((*piVar6 != 0) &&
                       (iVar5 = func_0x0c597140(*piVar6,iVar1), iVar3 = iStack_74, iVar5 != 0)) {
                      FUN_0ca4ef40(6,0,0x2cc32238,0x2cc31fd8,*piVar6,iVar2);
                      FUN_0ca46c70(*piVar6);
                      iVar3 = iStack_74;
                    }
                    iVar4 = iVar4 + 1;
                    piVar6 = piVar6 + 1;
                  } while (iVar4 < iVar3);
LAB_0c56f9c8:
                  uVar7 = 1;
LAB_0c56f9ca:
                  if (iStack_70 == 0) {
                    return uVar7;
                  }
                  iStack_6c = iStack_70;
                  FUN_0c9c1eac(iStack_70,iStack_68 - iStack_70);
                  return uVar7;
                }
                FUN_0ca4ef40(3,0,0x2cc32208,0x2cc31fd8,iVar1,iVar4);
              }
              uVar7 = 0xffffffff;
              goto LAB_0c56f9ca;
            }
            break;
          }
          bVar8 = iVar2 != 0;
          iVar2 = iVar2 + -1;
        } while (bVar8);
      }
    }
    FUN_0ca4ef40(6,0,0x2cc321ac,0x2cc31fd8,iVar1);
  }
  return 0;
}



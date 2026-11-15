//  @ 0xc09fc04  (thumb)

int FUN_0c09fc04(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar7;
  int iVar8;
  undefined1 auStack_34 [16];
  int *piVar6;
  
  if (param_3 < 2) {
    iVar1 = FUN_0c09fb76(param_1,*param_2);
  }
  else {
    iVar2 = func_0x0c07110c(param_3,0xc);
    if (iVar2 == 0) {
      iVar1 = -0x4d80;
    }
    else {
      func_0x0c484654(auStack_34);
      FUN_0c09f994(iVar2,param_3);
      iVar1 = func_0x0c484776(iVar2,*param_2 + 0x18);
      if (iVar1 == 0) {
        piVar4 = param_2 + param_3;
        piVar5 = param_2 + 1;
        iVar7 = iVar2;
        do {
          piVar6 = piVar5 + 1;
          iVar1 = FUN_0c09fa98(param_1,iVar7 + 0xc,iVar7,*piVar5 + 0x18);
          if (iVar1 != 0) goto LAB_0c09fcf0;
          piVar5 = piVar6;
          iVar7 = iVar7 + 0xc;
        } while (piVar4 != piVar6);
        iVar1 = param_3 * 0xc + iVar2 + -0xc;
        iVar1 = func_0x0c485a2c(iVar1,iVar1,param_1 + 4);
        if (iVar1 == 0) {
          iVar7 = param_3 - 1;
          do {
            if (iVar7 == 0) {
              iVar1 = func_0x0c484776(auStack_34,iVar2);
            }
            else {
              iVar3 = iVar2 + iVar7 * 0xc;
              iVar8 = iVar7 * 0xc + iVar2 + -0xc;
              iVar1 = FUN_0c09fa98(param_1,auStack_34,iVar3,iVar8);
              if (iVar1 != 0) break;
              iVar1 = FUN_0c09fa98(param_1,iVar8,iVar3,piVar4[-1] + 0x18);
            }
            if ((iVar1 != 0) ||
               (iVar1 = FUN_0c09fa98(param_1,piVar4[-1] + 0xc,piVar4[-1] + 0xc,auStack_34),
               iVar1 != 0)) break;
            iVar1 = FUN_0c09fa98(param_1,auStack_34,auStack_34);
            if (((iVar1 != 0) ||
                (((iVar1 = FUN_0c09fa98(param_1,piVar4[-1],piVar4[-1],auStack_34), iVar1 != 0 ||
                  (iVar1 = FUN_0c09fa98(param_1,piVar4[-1] + 0xc,piVar4[-1] + 0xc,auStack_34),
                  iVar1 != 0)) ||
                 (iVar1 = func_0x0c48470e(piVar4[-1],*(undefined4 *)(param_1 + 8)), iVar1 != 0))))
               || (iVar1 = func_0x0c48470e(piVar4[-1] + 0xc,*(undefined4 *)(param_1 + 8)),
                  iVar1 != 0)) break;
            piVar4 = piVar4 + -1;
            iVar1 = func_0x0c4847dc(*piVar4 + 0x18,1);
            if ((iVar1 != 0) || (iVar7 == 0)) break;
            iVar7 = iVar7 + -1;
          } while( true );
        }
      }
LAB_0c09fcf0:
      func_0x0c484664(auStack_34);
      FUN_0c09f9b0(iVar2,param_3);
      func_0x0c070790(iVar2);
    }
  }
  return iVar1;
}



// FUN_0c406578 @ 0xc406578  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c406578(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = FUN_0c404bd8();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb89a78,0x2cb8991c,0x2cd1a4d4);
    if (param_1 != (int *)0x0) {
      *param_1 = 2;
    }
    return 0x2cd1a29c;
  }
  if (param_1 == (int *)0x0) {
    iVar3 = FUN_0c13083c(iVar1,0x2cd1a218);
    if (iVar3 != 0) {
      uVar4 = 0x2cd1a218;
      iVar5 = 0;
      iVar3 = 0;
      goto LAB_0c406608;
    }
LAB_0c4065a4:
    iVar3 = FUN_0c13083c(iVar1,0x2cd1a27c);
    if (iVar3 == 0) {
      iVar3 = FUN_0c13083c(iVar1,0x2cd1a2e0);
      if (iVar3 == 0) {
        iVar3 = FUN_0c13083c(iVar1,0x2cd1a344);
        if (iVar3 == 0) {
          iVar3 = FUN_0c13083c(iVar1,0x2cd1a3a8);
          if (iVar3 == 0) {
            iVar3 = FUN_0c13083c(iVar1,_FUN_0c4066a0);
            if (iVar3 == 0) {
              iVar1 = FUN_0c13083c(iVar1,0x2cd1a470);
              if (iVar1 == 0) {
                return 0x2cd1a238;
              }
              iVar3 = 600;
              iVar1 = 6;
              uVar4 = 0x2cd1a470;
            }
            else {
              iVar3 = 500;
              iVar1 = 5;
              uVar4 = _FUN_0c4066a0;
            }
          }
          else {
            iVar3 = 400;
            iVar1 = 4;
            uVar4 = 0x2cd1a3a8;
          }
        }
        else {
          iVar3 = 300;
          iVar1 = 3;
          uVar4 = 0x2cd1a344;
        }
      }
      else {
        iVar3 = 200;
        iVar1 = 2;
        uVar4 = 0x2cd1a2e0;
      }
    }
    else {
      iVar3 = 100;
      iVar1 = 1;
      uVar4 = 0x2cd1a27c;
    }
    iVar5 = *(int *)(iVar1 * 100 + 0x2cd1a278);
    if (param_1 == (int *)0x0) goto LAB_0c406608;
  }
  else {
    iVar5 = 0;
    uVar4 = 0x2cd1a218;
    *param_1 = 0;
    iVar2 = FUN_0c13083c(iVar1,0x2cd1a218);
    iVar3 = iVar5;
    if (iVar2 == 0) goto LAB_0c4065a4;
  }
  *param_1 = iVar5;
LAB_0c406608:
  FUN_0c130d20(6,0x2cb89a98,0x2cb8991c,0x2cd1a4d4,uVar4,iVar3 + 0x2cd1a238,iVar5);
  return iVar3 + 0x2cd1a238;
}



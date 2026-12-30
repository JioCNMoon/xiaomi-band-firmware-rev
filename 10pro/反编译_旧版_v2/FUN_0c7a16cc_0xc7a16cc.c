// FUN_0c7a16cc @ 0xc7a16cc  (FUN_0c3a2658)

undefined4 FUN_0c7a16cc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  
  uVar5 = *param_1;
  if (param_4 == 3) {
    uVar2 = 0xffffffff;
  }
  else if (param_4 == 2) {
    uVar2 = 0xfffffffe;
  }
  else {
    iVar1 = func_0x0c1ffc44(uVar5);
    if (iVar1 != 0) {
      return 4;
    }
    if ((param_4 == 0) || (0x11 < param_4 + 0xbU)) {
      uVar2 = 1;
    }
    else if (param_4 == 1) {
      uVar2 = 2;
    }
    else if (param_4 == -7) {
      uVar2 = 3;
    }
    else {
      uVar2 = 0;
      if (param_4 == -1) {
        iVar1 = func_0x0c21362c(uVar5,auStack_28,param_3,0xffffffff);
        if (iVar1 == 0) {
          uVar6 = func_0x0c21368c(uVar5,auStack_24,param_3,0xffffffff,auStack_24,auStack_20,
                                  auStack_1c);
          iVar1 = (int)(uVar6 >> 0x20);
          piVar3 = (int *)uVar6;
          if (iVar1 != 6) {
            uVar7 = func_0x0c21362c(uVar5,auStack_28,piVar3,iVar1);
            uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
            if ((int)uVar7 != 0) {
              if (0xfffffff4ffffffff < uVar6) {
                func_0x0c2147f8(uVar5,uVar2,piVar3,iVar1);
                iVar4 = *piVar3;
                *piVar3 = iVar4 + -1;
                if (iVar4 + -1 < 1) {
                  func_0x0c1bad94(uVar5,extraout_r1,piVar3,iVar1);
                }
              }
              return 6;
            }
            if (0xfffffff4ffffffff < uVar6) {
              func_0x0c2147f8(uVar5,uVar2,piVar3,iVar1);
              iVar4 = *piVar3;
              *piVar3 = iVar4 + -1;
              if (iVar4 + -1 < 1) {
                func_0x0c1bad94(uVar5,extraout_r1_00,piVar3,iVar1);
              }
            }
          }
          uVar2 = 7;
        }
        else {
          uVar2 = 5;
        }
      }
    }
  }
  return uVar2;
}



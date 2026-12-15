// FUN_0cb27ce0 @ 0xcb27ce0  (thumb)

undefined4
FUN_0cb27ce0(int param_1,int param_2,int *param_3,undefined4 *param_4,int *param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iStack_30;
  int iStack_2c;
  int *piStack_28;
  
  iStack_30 = 0;
  iStack_2c = 0;
  piStack_28 = param_3;
  if ((param_1 == 0) && (param_2 == 0)) {
    uVar6 = 0x94002cb;
    uVar1 = 0;
  }
  else {
    iStack_30 = FUN_0cb26cc8(0x2ce1b8d7,0,0);
    if (iStack_30 == 0) {
      uVar6 = 0xa0002bf;
      uVar1 = 0;
    }
    else {
      iStack_2c = FUN_0cb26a1c();
      if (iStack_2c == 0) {
        uVar6 = 0xac002c0;
        uVar1 = 0;
      }
      else {
        if (param_6 != 0) {
          FUN_0cb27b44(iStack_30,3,0x2ce1bb51,0);
          FUN_0cb27c60(iStack_30,param_6,0xcb27c69);
        }
        if (param_1 == 0) {
          uVar1 = FUN_0cb256da(param_2);
          FUN_0cb26f8e(iStack_30,uVar1,0xcb27c99);
          FUN_0cb26cf8(iStack_30,iStack_2c);
          uVar2 = FUN_0cb26c3a(iStack_30,iStack_2c);
          iVar3 = FUN_0cb26c46(iStack_30,iStack_2c);
          iVar4 = FUN_0cb29f90(iVar3 << 2);
          *param_3 = iVar4;
          if (iVar4 == 0) {
            uVar6 = 0x128002ca;
          }
          else {
            for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
              FUN_0cb26c2e(iStack_30,iStack_2c);
              iVar7 = *param_3;
              uVar6 = FUN_0cb29f90();
              iVar5 = *param_3;
              *(undefined4 *)(iVar7 + iVar4 * 4) = uVar6;
              if (*(int *)(iVar5 + iVar4 * 4) == 0) {
                uVar6 = 0x134002ca;
                goto LAB_0cb27d7e;
              }
            }
            uVar6 = 0;
LAB_0cb27d7e:
            FUN_0cb26ec0(iStack_30,*param_3);
            if (param_4 != (undefined4 *)0x0) {
              *param_4 = uVar2;
            }
            if (param_5 != (int *)0x0) {
              *param_5 = iVar3;
            }
          }
        }
        else {
          uVar1 = 0;
          uVar6 = 0xd0002cb;
        }
      }
    }
  }
  FUN_0cb256f6(uVar1);
  if ((iStack_30 != 0) && (iStack_2c != 0)) {
    FUN_0cb26eea(&iStack_30,&iStack_2c,0);
  }
  return uVar6;
}



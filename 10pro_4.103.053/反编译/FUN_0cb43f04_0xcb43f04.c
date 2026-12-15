// FUN_0cb43f04 @ 0xcb43f04  (thumb)

int FUN_0cb43f04(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_r8;
  int iStack_2c;
  
  iVar2 = FUN_0cb439a4();
  bVar1 = false;
  iVar5 = param_2;
  uVar3 = 0x16d11f22;
  do {
    while( true ) {
      while (uVar3 == 0xc8a8edcd) {
        unaff_r8 = 0;
        uVar3 = 0xced21363;
      }
      if (0xc8a8edcd < uVar3) break;
      if (uVar3 == 0x1a02c3a6) {
        param_1[3] = 0;
        unaff_r8 = 1;
        *(int *)*param_1 = param_2;
        iVar4 = param_2;
        if (param_2 != 0) {
          iVar4 = 1;
        }
        param_1[1] = iVar4;
        uVar3 = 0xced21363;
      }
      else if (uVar3 == 0x1a2d4d2b) {
LAB_0cb43f64:
        uVar3 = 0xf5f4e56e;
      }
      else if (uVar3 == 0x16d11f22) {
        if (iVar2 == 0) {
          uVar3 = 0xc8a8edcd;
        }
        else {
          uVar3 = 0x1a02c3a6;
        }
      }
    }
    if (uVar3 == 0xeecc5101) {
      iStack_2c = param_2;
      if (bVar1) {
        iStack_2c = iVar5;
      }
      return iStack_2c;
    }
    if (uVar3 == 0xf5f4e56e) {
      bVar1 = true;
      uVar3 = 0xeecc5101;
      iVar5 = unaff_r8;
    }
    else if (uVar3 == 0xced21363) goto LAB_0cb43f64;
  } while( true );
}



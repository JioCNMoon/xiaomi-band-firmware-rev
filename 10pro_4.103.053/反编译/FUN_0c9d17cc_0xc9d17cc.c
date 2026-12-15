// FUN_0c9d17cc @ 0xc9d17cc  (thumb)

void FUN_0c9d17cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_60 [72];
  
  FUN_0ca4ef40(2,0,0x2ce1648e,param_3,param_2,uRam200ecc8c,uRam200ecc90);
  if (param_3 == 1) {
    func_0x0cbbafe8(2);
  }
  else if ((param_3 - 2U & 0xff) < 2) {
    func_0x0cbbafe8(2);
    FUN_0c9d17b0(3);
    iVar3 = 0;
LAB_0c9d180e:
    do {
      iVar1 = FUN_0c9ff458(0x200ecb38,auStack_60,0xffffffff);
      if (iVar1 != 0) goto LAB_0c9d181e;
      iVar3 = iVar3 + 1;
      FUN_0c9ff4d0(0x200ecb38,0xffffffff);
      if (iVar3 == 10) goto LAB_0c9d181e;
      if (*piRam200eccb0 < 2) {
        iVar1 = *piRam200eccb0;
        piVar2 = piRam200eccb0;
        if (piRam200eccb0[1] << 0x1d < 0) {
          piVar2 = (int *)FUN_0ca3dfe4(0x2ce14262,0x2a5,0);
        }
        if (-1 < iVar1) {
          if (iVar1 == 0x7fffffff) goto LAB_0c9d180e;
          ExclusiveAccess(piVar2);
          if (*piVar2 == iVar1) {
            *piVar2 = iVar1 + 1;
            goto LAB_0c9d180e;
          }
        }
        FUN_0ca67ffc();
      }
    } while( true );
  }
LAB_0c9d183c:
  uRam200ecc88 = (char)param_3;
  uRam200ecc89 = (char)param_3;
  return;
LAB_0c9d181e:
  uRam200ecc78 = 0;
  uRam200ecc8c = 0;
  FUN_0ca4ef40(2,0,0x2ce164c2,iVar3);
  goto LAB_0c9d183c;
}



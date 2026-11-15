//  @ 0xc301e10  (thumb)

int FUN_0c301e10(int param_1)

{
  int iVar1;
  code *pcVar2;
  int *unaff_r4;
  int *unaff_r6;
  int unaff_r9;
  
  param_1 = param_1 + 0xc;
  iVar1 = func_0x0c069e40(param_1);
  if (-1 < iVar1) {
    if (unaff_r4[8] == 0) {
      iVar1 = *unaff_r4;
      if (iVar1 != 0) {
        if (((*(ushort *)(iVar1 + 0xe) & 0xf) == 2) &&
           (pcVar2 = *(code **)(*(int *)(iVar1 + 0x10) + 4), pcVar2 != (code *)0x0)) {
          (*pcVar2)(iVar1);
        }
        if (unaff_r6 != (int *)0x0) {
          *unaff_r6 = iVar1;
        }
      }
      if ((unaff_r4[0xc] == 0) && (unaff_r4[0xd] != 0)) {
        func_0x0c070790();
      }
      FUN_0c2feb12(unaff_r4[1]);
      func_0x0c481b5c(param_1);
      func_0x0c070790();
      iVar1 = 0;
    }
    else {
      func_0x0c06b0e8(4,0x2c6f1315,0x2c6f1eda);
      if (unaff_r9 == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar1 = -0x26;
      }
      func_0x0c069ed4(param_1);
    }
  }
  return iVar1;
}



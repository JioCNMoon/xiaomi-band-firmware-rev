//  @ 0xc301e1a  (thumb)

int FUN_0c301e1a(int param_1)

{
  code *pcVar1;
  int *unaff_r4;
  int iVar2;
  int *unaff_r6;
  int unaff_r9;
  
  if (-1 < param_1) {
    if (unaff_r4[8] == 0) {
      iVar2 = *unaff_r4;
      if (iVar2 != 0) {
        if (((*(ushort *)(iVar2 + 0xe) & 0xf) == 2) &&
           (pcVar1 = *(code **)(*(int *)(iVar2 + 0x10) + 4), pcVar1 != (code *)0x0)) {
          (*pcVar1)(iVar2);
        }
        if (unaff_r6 != (int *)0x0) {
          *unaff_r6 = iVar2;
        }
      }
      if ((unaff_r4[0xc] == 0) && (unaff_r4[0xd] != 0)) {
        func_0x0c070790();
      }
      FUN_0c2feb12(unaff_r4[1]);
      func_0x0c481b5c();
      func_0x0c070790();
      param_1 = 0;
    }
    else {
      func_0x0c06b0e8(4,0x2c6f1315,0x2c6f1eda);
      if (unaff_r9 == 0) {
        param_1 = -0x10;
      }
      else {
        param_1 = -0x26;
      }
      func_0x0c069ed4();
    }
  }
  return param_1;
}



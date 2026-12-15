// FUN_0cb38110 @ 0xcb38110  (thumb)

int FUN_0cb38110(int param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack_2ac;
  undefined1 auStack_2a8 [126];
  char acStack_22a [262];
  undefined1 auStack_124 [2];
  undefined1 uStack_122;
  undefined1 uStack_120;
  undefined1 uStack_11b;
  
  FUN_0c61c290(0x2cd1cc90,0x2cd1c6c8,0x2ce99360,0x159);
  if (param_1 == 0) {
    iVar3 = 0x39;
  }
  else if (param_3 == 0) {
    iVar3 = 0x39;
  }
  else if (param_4 == (int *)0x0) {
    iVar3 = 0x39;
  }
  else if (param_2 < 4) {
    iVar3 = 0x39;
  }
  else {
    uVar2 = FUN_0cb38c0c(param_1);
    FUN_0c61c290(0x2cd1ccc0,0x2cd1c6c8,0x2ce99360,0x160,uVar2);
    iVar3 = FUN_0cb37a56(uVar2);
    if (iVar3 == 0) {
      iVar3 = FUN_0c61af24();
      FUN_0c61c290(0x2cd1c6d8,0x2cd1c6c8,0x2ce99360,0x174,iVar3);
      if (iVar3 == 0) {
        func_0x0cbbb510(auStack_124,0,0x102);
        FUN_0cb37a3c(auStack_124,5);
        FUN_0cb37a48(auStack_124,5);
        uStack_122 = 0;
        uStack_11b = (undefined1)uVar2;
        uStack_120 = 5;
        func_0x0cbbb510(acStack_22a + 2,0,0x102);
        iVar3 = FUN_0c61aff0(auStack_124,10,acStack_22a + 2,0x102);
        FUN_0c61c290(0x2cd1cd00,0x2cd1c6c8,0x2ce99360,0x184,iVar3);
        if (iVar3 < 1) {
          iVar3 = -1;
        }
        else {
          FUN_0c61c290(0x2cd1c79c,0x2cd1c6c8,0x2ce99360,0x189,acStack_22a[iVar3],
                       acStack_22a[iVar3 + 1]);
          if ((acStack_22a[iVar3] == -0x70) && (acStack_22a[iVar3 + 1] == '\0')) {
            func_0x0cbbb388(param_3,acStack_22a + 2,iVar3 + -2);
            *param_4 = iVar3 + -2;
            iVar3 = 0;
          }
          else {
            FUN_0c61c290(0x2cd1c7e4,0x2cd1c6c8,0x2ce99360,0x18b,acStack_22a[iVar3],
                         acStack_22a[iVar3 + 1]);
            iVar3 = -1;
          }
        }
        FUN_0c61afb0();
      }
      else {
        FUN_0c61c290(0x2cd1c71c,0x2cd1c6c8,0x2ce99360,0x176,iVar3);
        iVar3 = 0x39;
      }
    }
    else {
      func_0x0cbbb510(auStack_2a8,0,0x80);
      uStack_2ac = 0x80;
      iVar3 = FUN_0c61b05c(uVar2,auStack_2a8,&uStack_2ac);
      if (iVar3 == 0) {
        if (uStack_2ac < 0x81) {
          FUN_0cb38c46(param_3);
          uVar1 = uStack_2ac;
          func_0x0cbbb388(param_3 + 4,auStack_2a8,uStack_2ac);
          *param_4 = uVar1 + 4;
        }
        else {
          iVar3 = 0x39;
        }
      }
    }
  }
  return iVar3;
}



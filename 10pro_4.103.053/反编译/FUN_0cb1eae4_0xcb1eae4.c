// FUN_0cb1eae4 @ 0xcb1eae4  (thumb)

undefined4 FUN_0cb1eae4(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_430 [32];
  char acStack_410 [1024];
  
  if ((param_1 == 0) || (param_2 == (undefined1 *)0x0)) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92da8,0x29c,0x2cd1403c);
    uVar2 = 99;
  }
  else {
    func_0x0cbbb510(param_2,0,0x52);
    *param_2 = 1;
    iVar1 = FUN_0ca4ea60(param_1,0x2cd1406c);
    if (iVar1 == 0) {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92da8,0x2a1,0x2cd14074);
      uVar2 = 99;
    }
    else {
      func_0x0cbbb510(acStack_410,0,0x400);
      iVar1 = FUN_0cb2aabc(param_1,0x2cbec7f0,acStack_410,0x400);
      if ((iVar1 == 0) && (acStack_410[0] != '\0')) {
        iVar1 = FUN_0ca4ea60(acStack_410,0x2cd14100);
        if (iVar1 == 0) {
          iVar1 = FUN_0ca4ea60(acStack_410,0x2cd13904);
          if (iVar1 == 0) {
            func_0x0cbbb510(auStack_430,0,0x20);
            iVar1 = FUN_0ca4ea60(acStack_410,0x2cd14174);
            if ((iVar1 != 0) || (iVar1 = FUN_0ca4ea60(acStack_410,0x2cd14178), iVar1 != 0)) {
              FUN_0cb2aabc(acStack_410,0x2cd5055c,auStack_430,0x20);
            }
            iVar1 = func_0x0cbbb310(auStack_430,0x2cd13dc0);
            if (iVar1 == 0) {
              iVar1 = FUN_0cb1e284(acStack_410,param_2 + 1);
              if (iVar1 == 0) {
                *param_2 = 4;
                uVar2 = 0;
              }
              else {
                FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92da8,0x2b8,0x2cd1417c);
                uVar2 = 99;
              }
            }
            else {
              iVar1 = func_0x0cbbb310(auStack_430,0x2cd13ef4);
              if (iVar1 == 0) {
                iVar1 = FUN_0cb1e514(acStack_410,param_2 + 1);
                if (iVar1 == 0) {
                  *param_2 = 3;
                  uVar2 = 0;
                }
                else {
                  FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92da8,0x2be,0x2cd141bc);
                  uVar2 = 99;
                }
              }
              else {
                uVar2 = 99;
              }
            }
          }
          else {
            iVar1 = FUN_0cb1ddf8(acStack_410,param_2 + 1,param_2 + 0x41,param_2 + 0x51);
            if (iVar1 == 0) {
              *param_2 = 2;
              uVar2 = 0;
            }
            else {
              FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92da8,0x2ab,0x2cd14110);
              uVar2 = 99;
            }
          }
        }
        else {
          *param_2 = 5;
          uVar2 = 0;
        }
      }
      else {
        FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92da8,0x2a3,0x2cd1409c);
        uVar2 = 99;
      }
    }
  }
  return uVar2;
}



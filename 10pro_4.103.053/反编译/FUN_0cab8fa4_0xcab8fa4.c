// FUN_0cab8fa4 @ 0xcab8fa4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0cab8fa4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_0cab8ab0();
  if ((cRam2013b470 == '\0') || (iVar1 = func_0x0cbbb310(param_1,0x2013b470), iVar1 != 0)) {
    if ((cRam2013b4a8 == '\0') || (iVar1 = func_0x0cbbb310(param_1,0x2013b4a8), iVar1 != 0)) {
      if ((cRam2013b4e0 == '\0') || (iVar1 = func_0x0cbbb310(param_1,0x2013b4e0), iVar1 != 0)) {
        if ((cRam2013b518 == '\0') || (iVar1 = func_0x0cbbb310(param_1,_FUN_0cab9070), iVar1 != 0))
        {
          if ((cRam2013b550 == '\0') || (iVar1 = func_0x0cbbb310(param_1,_FUN_0cab9074), iVar1 != 0)
             ) {
            if ((cRam2013b588 == '\0') ||
               (iVar1 = func_0x0cbbb310(param_1,_FUN_0cab9078), iVar1 != 0)) {
              if (cRam2013b5c0 != '\0') {
                iVar2 = func_0x0cbbb310(param_1,_FUN_0cab907c);
                iVar1 = 0x150;
                if (iVar2 == 0) goto LAB_0cab8fee;
              }
              return 2;
            }
            iVar1 = 0x118;
          }
          else {
            iVar1 = 0xe0;
          }
        }
        else {
          iVar1 = 0xa8;
        }
      }
      else {
        iVar1 = 0x70;
      }
    }
    else {
      iVar1 = 0x38;
    }
  }
  else {
    iVar1 = 0;
  }
LAB_0cab8fee:
  func_0x0cbbb388(param_2,iVar1 + 0x2013b491,0x10);
  return 0;
}



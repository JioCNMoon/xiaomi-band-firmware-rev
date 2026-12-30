// FUN_0c71dfd0 @ 0xc71dfd0  (thumb)

undefined4 FUN_0c71dfd0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_0c71dadc();
  if ((cRam201394d8 == '\0') || (iVar1 = func_0x0c4c9518(param_1,0x201394d8), iVar1 != 0)) {
    if ((cRam20139510 == '\0') || (iVar1 = func_0x0c4c9518(param_1,0x20139510), iVar1 != 0)) {
      if ((cRam20139548 == '\0') || (iVar1 = func_0x0c4c9518(param_1,0x20139548), iVar1 != 0)) {
        if ((cRam20139580 == '\0') || (iVar1 = func_0x0c4c9518(param_1,0x20139580), iVar1 != 0)) {
          if ((cRam201395b8 == '\0') || (iVar1 = func_0x0c4c9518(param_1,0x201395b8), iVar1 != 0)) {
            if ((cRam201395f0 == '\0') || (iVar1 = func_0x0c4c9518(param_1,0x201395f0), iVar1 != 0))
            {
              if (cRam20139628 != '\0') {
                iVar2 = func_0x0c4c9518(param_1,0x20139628);
                iVar1 = 0x150;
                if (iVar2 == 0) goto LAB_0c71e01a;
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
LAB_0c71e01a:
  func_0x0c4c8db0(param_2,iVar1 + 0x201394f9,0x10);
  return 0;
}



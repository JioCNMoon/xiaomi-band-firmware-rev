// FUN_0c48fffc @ 0xc48fffc  (thumb)

void FUN_0c48fffc(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 == 9) {
    FUN_0c130d20(6,0x2cba9be8,0x2cba99dc,0x2cd246fc);
    if (cRam20111dd8 == '\0') {
      cRam20111dd8 = '\x01';
      iVar1 = func_0x0c4c81c0(iRam20111de8,1);
      if ((((iVar1 == 0) && (iVar1 = func_0x0c4c81c0(iRam20111de4,1), iVar1 != 0)) &&
          (iRam20111dec != 0)) && ((iRam20111de8 != 0 && (iRam20111de4 != 0)))) {
        if (iRam20111de0 != 0) {
          FUN_0c99fb74(iRam20111de0);
          iRam20111de0 = 0;
        }
        iRam20111de0 = FUN_0c99fb18(iRam20111de8,0xf);
        iVar1 = iRam20111de4;
        if (iRam20111de4 == 0) {
          FUN_0c99fb74(iRam20111de0,iRam20111de0);
          iRam20111de0 = iVar1;
        }
        else {
          func_0x0c4c7fa0(iRam20111de4);
        }
        if (((iRam20111dec != 0) && (iRam20111de8 != 0)) &&
           ((iRam20111de4 != 0 &&
            (((iRam20111de0 != 0 && (iVar1 = func_0x0c4c81c0(iRam20111de8,1), iVar1 == 0)) &&
             (iVar1 = func_0x0c4c81c0(iRam20111de4,1), iVar1 != 0)))))) {
          FUN_0c130d20(6,0x2cba9c00,0x2cba99dc,0x2cd246ec);
          func_0x0c4c91b0(iRam20111de4,1);
          func_0x0c4c8960(iRam20111de8,1);
        }
      }
    }
  }
  else if (iVar1 == 0xb) {
    FUN_0c130d20(6,0x2cba9c10,0x2cba99dc,0x2cd246fc);
    iVar1 = func_0x0c4c8928(param_1);
    FUN_0c130d20(6,0x2cba9c24,0x2cba99dc,0x2cd246fc,iVar1);
    if (iVar1 != 0) {
      cRam20111dd8 = '\0';
      iVar1 = func_0x0c4c81c0(iRam20111de8,1);
      if ((iVar1 != 0) && (iVar1 = func_0x0c4c81c0(iRam20111de4,1), iVar1 == 0)) {
        if ((((iRam20111dec != 0) && ((iRam20111de8 != 0 && (iRam20111de4 != 0)))) &&
            (iVar1 = func_0x0c4c81c0(iRam20111de8,1), iVar1 != 0)) &&
           (iVar1 = func_0x0c4c81c0(iRam20111de4,1), iVar1 == 0)) {
          FUN_0c130d20(6,0x2cba9c34,0x2cba99dc,0x2cd246dc);
          func_0x0c4c91b0(iRam20111de8,1);
          func_0x0c4c8960(iRam20111de4,1);
        }
        if (iRam20111de0 != 0) {
          FUN_0c99fb74();
          iRam20111de0 = 0;
        }
      }
    }
  }
  return;
}



// FUN_0c165948 @ 0xc165948  (thumb)

void FUN_0c165948(undefined4 *param_1)

{
  int iVar1;
  
  if (cRam20101305 == '\0') {
    iVar1 = func_0x0c195fec();
  }
  else {
    FUN_0c175ce8(4,0x2cbdd238,0x50b,0x2cd8217c,0x2cbdd984);
    iVar1 = func_0x0c195fec();
  }
  if (iVar1 != 0) {
    FUN_0c175ce8(3,0x2cbdd238,0x50b,0x2cd8217c,0x2cbdd9b0,iVar1);
    FUN_0c164264(iVar1);
  }
  if (cRam20101305 != '\0') {
    FUN_0c175ce8(4,0x2cbdd238,0x50d,0x2cd8217c,0x2cbdd9e0);
    FUN_0c175ce8(4,0x2cbdd238,0x514,0x2cd8217c,0x2cbdda38,*param_1,param_1[1],param_1[2],param_1[3])
    ;
  }
  iVar1 = func_0x0c1962b4(*param_1,param_1[1],param_1[2] + 1,param_1[3] + 1);
  if (iVar1 != 0) {
    FUN_0c175ce8(3,0x2cbdd238,0x50d,0x2cd8217c,0x2cbdda50,iVar1);
    FUN_0c164264(iVar1);
    FUN_0c175ce8(4,0x2cbdd238,0x514,0x2cd8217c,0x2cbdda38,*param_1,param_1[1],param_1[2],param_1[3])
    ;
    return;
  }
  return;
}



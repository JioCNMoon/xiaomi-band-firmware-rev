// FUN_0c3dff94 @ 0xc3dff94  (thumb)

void FUN_0c3dff94(undefined4 param_1)

{
  int iVar1;
  
  if (iRam200ce894 < 0) {
    iRam200ce894 = FUN_0c360e9c(param_1,0x2cd464e4,0,3);
    if (-1 < iRam200ce890) goto LAB_0c3dffac;
  }
  else if (-1 < iRam200ce890) goto LAB_0c3dffac;
  iRam200ce890 = FUN_0c360e9c(param_1,0x2cd46434,0,3);
LAB_0c3dffac:
  FUN_0c130d20(6,0x2cb7f9c4,0x2cb7f9bc);
  iVar1 = FUN_0c6e51fc();
  if (iVar1 == 2) {
    FUN_0c130d20(6,0x2cb7f9dc,0x2cb7f9bc);
  }
  store_demo(param_1,0x2ccdb8c8,0,0,0);
  store_demo(param_1,0x2ccdb900,0,0,0);
  return;
}



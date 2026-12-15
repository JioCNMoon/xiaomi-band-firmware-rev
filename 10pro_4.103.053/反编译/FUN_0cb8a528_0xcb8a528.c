// FUN_0cb8a528 @ 0xcb8a528  (thumb)

undefined4 FUN_0cb8a528(undefined1 *param_1)

{
  undefined2 uStack_12;
  
  FUN_0cb5f1e4(0x2cd73898,param_1[5],param_1[4],param_1[3],param_1[2],param_1[1],*param_1,param_1[6]
              );
  FUN_0cb5f1e4(0x2cd738dc,param_1[8],param_1[9],param_1[10],param_1[0xb],param_1[0xc],param_1[0xd]);
  if (iRam2014f848 != 0) {
    FUN_0cb8a39c(param_1,4,param_1 + 8);
    return 0;
  }
  uStack_12 = 0;
  FUN_0cb85854(param_1,1,&uStack_12);
  FUN_0cb73078(uStack_12);
  return 0;
}



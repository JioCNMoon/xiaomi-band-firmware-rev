// FUN_0ca43fc0 @ 0xca43fc0  (thumb)

int FUN_0ca43fc0(int param_1,undefined1 *param_2,int param_3,uint param_4)

{
  undefined4 *puVar1;
  int unaff_r4;
  uint unaff_r5;
  undefined4 uVar2;
  
  if ((param_2 == (undefined1 *)0x0) || (unaff_r4 = param_3, param_3 == 0)) {
    FUN_0ca3dfe4(0x2ccfcbf0,0x122,0);
  }
  else {
    unaff_r5 = param_4;
    if (param_1 == 2) {
      if (0xf < param_4) {
        FUN_0ca46938(param_3,0x10,0x2cbe9618,*param_2,param_2[1],param_2[2],param_2[3]);
        return param_3;
      }
      uVar2 = 0x1c;
      goto LAB_0ca44004;
    }
  }
  uVar2 = 0x61;
LAB_0ca44004:
  puVar1 = (undefined4 *)FUN_0ca40254();
  *puVar1 = uVar2;
  func_0x0cbbb510(unaff_r4,0,unaff_r5);
  return 0;
}



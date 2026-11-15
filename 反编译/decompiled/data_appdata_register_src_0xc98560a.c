/* data_appdata_register_src @ 0xc98560a */

undefined4 data_appdata_register_src(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r9;
  char in_NG;
  char in_OV;
  
  uVar2 = unaff_r4;
  if (in_NG != in_OV) {
    iVar1 = func_0x0c99fb94();
    if (iVar1 == 1) {
      uVar2 = func_0x0ca00eb4();
      func_0x0ca00284(uVar2,param_1);
      func_0x0ca00b3c();
      func_0x0ca00324();
      func_0x0ca00b3c(uVar2,uRam0c985624);
      func_0x0ca00324(uVar2,uRam0c985624,0x24);
      if (unaff_r9 != (undefined4 *)0x0) {
        func_0x0ca010dc(uVar2,*unaff_r9,unaff_r9[1]);
      }
      uVar3 = func_0x0c404d74();
      func_0x0ca00e6c(uVar2,uVar3,0);
      func_0x0ca00a84(uVar2,1);
      unaff_r4 = param_1;
    }
    else {
      func_0x0c404ce0(param_1);
      unaff_r4 = 0;
      func_0x0c130d74(4,uRam0c985630,uRam0c98562c,uRam0c985628);
      uVar2 = unaff_r4;
    }
  }
  if (unaff_r6 != 0) {
    *(undefined4 *)(unaff_r6 + 4) = uVar2;
  }
  return unaff_r4;
}


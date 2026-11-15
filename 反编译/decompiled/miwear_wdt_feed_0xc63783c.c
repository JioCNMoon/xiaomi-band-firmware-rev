/* miwear_wdt_feed @ 0xc63783c */

void miwear_wdt_feed(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int unaff_r7;
  
  *(int *)(unaff_r7 + 4) = unaff_r4;
  if (param_1 < unaff_r4) {
    func_0x0c130d74(3,uRam0c637888,uRam0c637884);
  }
  else {
    iVar1 = func_0x0c1101f8(param_1,0xe14,unaff_r7 + 4);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)func_0x0c124610();
      func_0x0c130d74(3,uRam0c63788c,uRam0c637884,*puVar2);
    }
    else {
      *param_2 = *(undefined4 *)(unaff_r7 + 4);
    }
  }
  return;
}


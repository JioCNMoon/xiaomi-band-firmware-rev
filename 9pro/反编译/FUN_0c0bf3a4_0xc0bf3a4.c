// FUN_0c0bf3a4 @ 0xc0bf3a4  (thumb)

undefined4 FUN_0c0bf3a4(undefined4 *param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uStack_24;
  undefined1 uStack_22;
  uint uStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = *param_1;
  uStack_20 = *param_3;
  uStack_22 = uRam2c6370ca;
  uStack_24 = uRam2c6370c8;
  if ((uStack_20 < 0xfffffffd) &&
     ((iVar2 = (uStack_20 + 3 & 0xfffffffc) - uStack_20, iVar2 == 0 ||
      (iVar2 = FUN_0c0bf33c(&uStack_1c,param_2,&uStack_20,&uStack_24,iVar2,param_4), iVar2 == 0))))
  {
    uVar1 = 0;
    *param_1 = uStack_1c;
    *param_3 = uStack_20;
  }
  else {
    uVar1 = 8;
  }
  return uVar1;
}



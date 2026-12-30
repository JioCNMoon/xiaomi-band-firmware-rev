// FUN_0c48f694 @ 0xc48f694  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c48f694(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r5;
  float fVar2;
  
  unaff_r5[1] = param_1;
  FUN_0c9ae690();
  fVar2 = (float)FUN_0c48e4e0();
  iRam20111d9c = (int)fVar2;
  FUN_0c131664(0);
  uRam20111db4 = FUN_0c125c38(0x2cba9840);
  uRam20111db8 = FUN_0c125c38(0x2cba9854);
  uRam20111db0 = FUN_0c981450(0x160008,&UNK_0c54f63d,0,*unaff_r5);
  FUN_0c48ebc0();
  iVar1 = FUN_0c9aeddc();
  if ((iVar1 != 0) || (iVar1 = FUN_0c9aeddc(), iVar1 == 0)) {
    uRam20111d98 = (undefined1)iVar1;
    isArray(unaff_r5[5]);
  }
  uRam20111dac = FUN_0c9e5048(0x2ccdb920,_FUN_0c48f73c,0);
  return;
}



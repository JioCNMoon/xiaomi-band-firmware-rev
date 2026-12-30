// FUN_0c0a3b58 @ 0xc0a3b58  (thumb)

undefined4 FUN_0c0a3b58(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  iVar1 = func_0x0c0c7b70(*puRam20103374,*param_1,0,&uStack_24);
  if (iVar1 == 0) {
    param_1[2] = 0x80;
    if ((int)((uint)*(ushort *)(param_1 + 1) << 0x1f) < 0) {
      uStack_20 = 0x366a00010000;
      uStack_18 = 0x1000000000000;
      func_0x0c0c7970(uStack_24,&uStack_20,0);
    }
    param_1[3] = uStack_24;
    return 1;
  }
  FUN_0c0a9fa0(3,0x2cb38488,0x169,0x2cce50dc,0x2cb384c8,iVar1);
  return 0;
}



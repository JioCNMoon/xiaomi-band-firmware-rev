// alipay_gatt_notify @ 0xc889f41  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_gatt_notify(float param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = func_0x0c597318();
  fVar3 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  func_0x0c596788(param_2,0,(int)(fVar3 + param_1));
  iVar2 = func_0x0c889e70(param_2);
  if ((*(int *)(param_2 + 0x554) == iVar2) ||
     (*(int *)(param_2 + 0x554) = iVar2, -1 < (int)((uint)*(byte *)(param_2 + 0x550) << 0x1d))) {
    return;
  }
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_20 = _DAT_0c889fb4;
  uStack_24 = 0;
  uStack_1c = 0;
  func_0x0c8fb0e8(&uStack_2c);
  return;
}



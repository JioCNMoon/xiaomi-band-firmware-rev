// wxpay_bind_token @ 0xc0f890c  (thumb)

undefined4 wxpay_bind_token(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  bVar3 = *(byte *)(param_2 + 2) & 0x3f;
  if (bVar3 == 4) {
    uVar1 = FUN_0c0f7c34(param_1,*param_2);
    return uVar1;
  }
  if (bVar3 < 5) {
    if ((*(byte *)(param_2 + 2) & 0x3f) == 0) {
      return 0x2c64af78;
    }
    if (bVar3 == 3) {
      uStack_18 = *param_2;
      uStack_14 = param_2[1];
      puVar2 = param_2;
LAB_0c0f895e:
      uVar1 = FUN_0c0f7ba8(param_1,puVar2,uStack_18,uStack_14);
      return uVar1;
    }
  }
  else if (bVar3 == 0x13) {
    uVar4 = func_0x0c0feca0(*param_2,param_2[1],&uStack_18,0);
    puVar2 = (undefined4 *)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 != 0) goto LAB_0c0f895e;
  }
  uVar1 = FUN_0c0f8828(param_1,param_2);
  return uVar1;
}



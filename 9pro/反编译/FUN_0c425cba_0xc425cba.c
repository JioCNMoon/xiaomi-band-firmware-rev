// FUN_0c425cba @ 0xc425cba  (thumb)

uint * FUN_0c425cba(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  byte bStack_30;
  undefined1 auStack_2f [3];
  uint uStack_2c;
  undefined1 *puStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  getOwnPropertyDescriptors(&bStack_30,param_3,param_4);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((int)((uint)bStack_30 << 0x1f) < 0) {
    puVar2 = puStack_28;
    if (uStack_2c == 0) goto LAB_0c425ce0;
  }
  else {
    if (bStack_30 >> 1 == 0) goto LAB_0c425ce0;
    puVar2 = auStack_2f;
  }
  FUN_0c07c384(&uStack_24,puVar2);
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    FUN_0c4908d4(param_1[2],*param_1 & 0xfffffffe);
  }
  *param_1 = uStack_24;
  param_1[1] = uStack_20;
  param_1[2] = uStack_1c;
  uVar3 = uStack_20;
  if (-1 < (int)((uint)(byte)*param_1 << 0x1f)) {
    uVar3 = (uint)(byte)((byte)*param_1 >> 1);
  }
  if (uVar3 == 0) {
    if ((bStack_30 & 1) == 0) {
      uStack_2c = (uint)(bStack_30 >> 1);
    }
    if (uStack_2c < 3) {
      if ((bStack_30 & 1) == 0) {
        puStack_28 = auStack_2f;
      }
      (**(code **)(**(int **)(param_2 + 8) + 0x10))
                (&uStack_24,*(int **)(param_2 + 8),puStack_28,puStack_28 + uStack_2c);
      if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
        FUN_0c4908d4(param_1[2],*param_1 & 0xfffffffe);
      }
      *param_1 = uStack_24;
      param_1[1] = uStack_20;
      param_1[2] = uStack_1c;
      bVar1 = (byte)*param_1;
      if ((bVar1 & 1) == 0) {
        uStack_20 = (uint)(bVar1 >> 1);
      }
      if ((uStack_20 == 1) || (uStack_20 == 0xc)) {
        FUN_0c477d7a(param_1,&bStack_30);
      }
      else if ((bVar1 & 1) == 0) {
        *(ushort *)param_1 = bVar1 & 1;
      }
      else {
        *(undefined1 *)param_1[2] = 0;
        param_1[1] = 0;
      }
    }
  }
LAB_0c425ce0:
  FUN_0c0761d8(&bStack_30);
  return param_1;
}



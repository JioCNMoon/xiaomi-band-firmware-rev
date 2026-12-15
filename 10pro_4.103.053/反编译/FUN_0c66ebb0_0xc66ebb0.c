// FUN_0c66ebb0 @ 0xc66ebb0  (thumb)

void FUN_0c66ebb0(int *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uStack_34;
  uint *puStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if (*param_1 != 0xb) {
    return;
  }
  uVar2 = (uint)*(byte *)param_1[2];
  if (uVar2 == 0) {
    bVar1 = cRam20107680 == '\x01';
    if (bVar1 != (bool)cRam201075f8) {
      FUN_0c8a60e8();
      uStack_2c = uVar2;
      uStack_28 = uVar2;
      uStack_24 = uVar2;
      FUN_0ca46938(&uStack_2c,0xc,0x2cc8e008,bVar1);
      uStack_34 = uVar2;
      puStack_30 = (uint *)uVar2;
      uStack_34 = FUN_0c8faae0(5,1);
      puStack_30 = &uStack_2c;
      uVar3 = FUN_0ca4fa14(0);
      FUN_0c8fa988(5,2,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,&uStack_34,2);
      cRam201075f8 = bVar1;
    }
    bVar1 = cRam20107681 == '\x01';
    if ((bool)cRam201075f7 != bVar1) {
      FUN_0c8a60e8();
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0ca46938(&uStack_2c,0xc,0x2cc8e008,bVar1);
      uStack_34 = 0;
      puStack_30 = (uint *)0x0;
      uStack_34 = FUN_0c8faae0(5,1);
      puStack_30 = &uStack_2c;
      uVar3 = FUN_0ca4fa14(0);
      FUN_0c8fa988(6,2,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,&uStack_34,2);
      cRam201075f7 = bVar1;
    }
  }
  else {
    if (cRam201075f8 != '\0') {
      FUN_0c8a60e8();
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0ca46938(&uStack_2c,0xc,0x2cc8e008,0);
      uStack_34 = 0;
      puStack_30 = (uint *)0x0;
      uStack_34 = FUN_0c8faae0(5,1);
      puStack_30 = &uStack_2c;
      uVar3 = FUN_0ca4fa14(0);
      FUN_0c8fa988(5,2,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,&uStack_34,2);
      cRam201075f8 = '\0';
    }
    if (cRam201075f7 != '\0') {
      FUN_0c8a60e8();
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0ca46938(&uStack_2c,0xc,0x2cc8e008,0);
      uStack_34 = 0;
      puStack_30 = (uint *)0x0;
      uStack_34 = FUN_0c8faae0(5,1);
      puStack_30 = &uStack_2c;
      uVar3 = FUN_0ca4fa14(0);
      FUN_0c8fa988(6,2,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,&uStack_34,2);
      cRam201075f7 = 0;
      return;
    }
  }
  return;
}



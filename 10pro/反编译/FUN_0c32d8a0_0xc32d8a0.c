// FUN_0c32d8a0 @ 0xc32d8a0  (thumb)

undefined4 FUN_0c32d8a0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  int iStack_30;
  uint uStack_2c;
  
  uVar2 = 0;
  uStack_2c = 0;
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != (undefined4 *)0x0)) {
    if (0x1e7 < (uint)(param_2 * 8)) {
      uVar3 = 0x3d0;
      iStack_30 = param_1;
      while( true ) {
        uStack_2c = CONCAT22(uStack_2c._2_2_,(short)uVar2 + 0xc);
        uVar1 = FUN_0c32fde0(&iStack_30,6);
        *param_3 = uVar1;
        FUN_0c32fe6c(&iStack_30,10);
        uVar4 = FUN_0c67ddb8();
        *(undefined8 *)(param_3 + 2) = uVar4;
        FUN_0c32fde0(&iStack_30,4);
        uVar4 = FUN_0c67ddb8();
        *(undefined8 *)(param_3 + 8) = uVar4;
        FUN_0c32fde0(&iStack_30,2);
        uVar4 = FUN_0c67ddb8();
        *(undefined8 *)(param_3 + 6) = uVar4;
        FUN_0c330074(&iStack_30,0xe);
        uVar4 = FUN_0c67ddd8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x54442d28,0x400921fb);
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3d400000);
        *(undefined8 *)(param_3 + 0x3c) = uVar4;
        FUN_0c32fde0(&iStack_30,8);
        uVar4 = FUN_0c67ddb8();
        *(undefined8 *)(param_3 + 0xe) = uVar4;
        FUN_0c32fe6c(&iStack_30,0x10);
        uVar4 = FUN_0c67ddd8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40300000);
        *(undefined8 *)(param_3 + 0x14) = uVar4;
        FUN_0c32ff80(&iStack_30,8);
        uVar4 = FUN_0c67ddd8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3c800000);
        *(undefined8 *)(param_3 + 0x16) = uVar4;
        FUN_0c330074(&iStack_30,0x10);
        uVar4 = FUN_0c67ddd8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3d400000);
        *(undefined8 *)(param_3 + 0x18) = uVar4;
        FUN_0c330168(&iStack_30,0x16);
        uVar4 = FUN_0c67ddd8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3e000000);
        *(undefined8 *)(param_3 + 0x1a) = uVar4;
        FUN_0c32fe6c(&iStack_30,10);
        uVar4 = FUN_0c67ddb8();
        *(undefined8 *)(param_3 + 0xc) = uVar4;
        FUN_0c330074(&iStack_30,0x10);
        uVar4 = FUN_0c67ddd8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fa00000);
        *(undefined8 *)(param_3 + 0x1c) = uVar4;
        FUN_0c330074(&iStack_30,0x10);
        uVar4 = FUN_0c67ddd8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x54442d28,0x400921fb);
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3d400000);
        *(undefined8 *)(param_3 + 0x1e) = uVar4;
        FUN_0c330168(&iStack_30,0x20);
        uVar4 = FUN_0c67ddd8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x54442d28,0x400921fb);
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3e000000);
        *(undefined8 *)(param_3 + 0x20) = uVar4;
        FUN_0c330074(&iStack_30,0x10);
        uVar4 = FUN_0c67ddd8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3e200000);
        *(undefined8 *)(param_3 + 0x22) = uVar4;
        FUN_0c32fef8(&iStack_30,0x20);
        uVar4 = FUN_0c67ddb8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3de00000);
        *(undefined8 *)(param_3 + 0x24) = uVar4;
        FUN_0c330074(&iStack_30,0x10);
        uVar4 = FUN_0c67ddd8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3e200000);
        *(undefined8 *)(param_3 + 0x26) = uVar4;
        FUN_0c32fef8(&iStack_30,0x20);
        uVar4 = FUN_0c67ddb8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3ec00000);
        *(undefined8 *)(param_3 + 0x28) = uVar4;
        FUN_0c32fe6c(&iStack_30,0x10);
        uVar4 = FUN_0c67ddd8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40300000);
        *(undefined8 *)(param_3 + 0x2a) = uVar4;
        FUN_0c330074(&iStack_30,0x10);
        uVar4 = FUN_0c67ddd8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3e200000);
        *(undefined8 *)(param_3 + 0x2e) = uVar4;
        FUN_0c330168(&iStack_30,0x20);
        uVar4 = FUN_0c67ddd8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x54442d28,0x400921fb);
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3e000000);
        *(undefined8 *)(param_3 + 0x30) = uVar4;
        FUN_0c330074(&iStack_30,0x10);
        uVar4 = FUN_0c67ddd8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3e200000);
        *(undefined8 *)(param_3 + 0x32) = uVar4;
        FUN_0c330168(&iStack_30,0x20);
        uVar4 = FUN_0c67ddd8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x54442d28,0x400921fb);
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3e000000);
        *(undefined8 *)(param_3 + 0x34) = uVar4;
        FUN_0c330074(&iStack_30,0x10);
        uVar4 = FUN_0c67ddd8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fa00000);
        *(undefined8 *)(param_3 + 0x36) = uVar4;
        FUN_0c330168(&iStack_30,0x20);
        uVar4 = FUN_0c67ddd8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x54442d28,0x400921fb);
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3e000000);
        *(undefined8 *)(param_3 + 0x38) = uVar4;
        FUN_0c330168(&iStack_30,0x18);
        uVar4 = FUN_0c67ddd8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x54442d28,0x400921fb);
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3d400000);
        *(undefined8 *)(param_3 + 0x3a) = uVar4;
        FUN_0c32ff80(&iStack_30,8);
        uVar4 = FUN_0c67ddd8();
        uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3e000000);
        *(undefined8 *)(param_3 + 0x12) = uVar4;
        FUN_0c32fde0(&iStack_30,6);
        uVar4 = FUN_0c67ddb8();
        *(undefined8 *)(param_3 + 10) = uVar4;
        FUN_0c32fde0(&iStack_30,1);
        uVar4 = FUN_0c67ddb8();
        *(undefined8 *)(param_3 + 0x10) = uVar4;
        FUN_0c32fde0(&iStack_30,1);
        uVar4 = FUN_0c67ddb8();
        *(undefined8 *)(param_3 + 0x2c) = uVar4;
        if ((uint)(param_2 * 8) < uVar3) break;
        uVar3 = uVar3 + 0x1e8;
        param_3 = param_3 + 0x3e;
        if (uVar3 == 0x3190) {
          return 0;
        }
        uVar2 = uStack_2c & 0xffff;
      }
    }
    return 0;
  }
  return 0xffff;
}



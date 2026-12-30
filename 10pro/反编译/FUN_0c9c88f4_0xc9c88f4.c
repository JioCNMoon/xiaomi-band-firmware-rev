// FUN_0c9c88f4 @ 0xc9c88f4  (thumb)

void FUN_0c9c88f4(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r7;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar2 = FUN_0c67ddd8();
  _fusion_async_cb();
  uVar3 = FUN_0c67db3c();
  uVar3 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3fe00000);
  uVar2 = FUN_0c67db3c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),(int)uVar3,
                       (int)((ulonglong)uVar3 >> 0x20));
  uVar3 = FUN_0c67ddd8();
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar4 = FUN_0c67ddd8();
  uVar5 = _fusion_async_cb((int)uVar3,uVar1,*unaff_r7,unaff_r7[1]);
  uVar3 = FUN_0c67db3c((int)uVar3,uVar1,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  uVar3 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3fe00000);
  FUN_0c67db3c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,(int)((ulonglong)uVar3 >> 0x20)
              );
  FUN_0c67e40c();
  FUN_0c67e40c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  func_0x0ca003e0();
  return;
}



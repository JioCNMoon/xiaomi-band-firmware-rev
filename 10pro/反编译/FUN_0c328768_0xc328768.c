// FUN_0c328768 @ 0xc328768  (thumb)

undefined8 FUN_0c328768(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 in_d0;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if ((param_1 != 0) && (iVar1 = FUN_0c67e37c(uRam20105758,uRam2010575c), iVar1 != 0)) {
    return CONCAT44(uRam20105754,uRam20105750);
  }
  uVar6 = FUN_0c67db3c();
  uVar6 = _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40f51800);
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar2 = (undefined4)uVar6;
  uVar6 = _fusion_async_cb(uVar2,uVar3,0x1242f01,0x40228196);
  uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xe826d695,0x3e112e0b);
  uVar6 = FUN_0c67db3c(0xd944336f,0x40144d03,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar2,uVar3);
  uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9ee75616,0x3cd203af);
  uVar6 = fusion_center_subscribe_all
                    ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xf014fdad,0x40193398);
  uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar2,uVar3);
  uVar6 = fusion_center_subscribe_all
                    ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xb6510ddc,0x40139470);
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar2 = (undefined4)uVar6;
  uVar3 = _fusion_center_update_image(uVar2,uVar4,0x54442d18,0x401921fb);
  iVar1 = FUN_0c67e390(uVar2,uVar4,0,0);
  if (iVar1 == 0) {
    uVar6 = FUN_0c685308(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar3 = (undefined4)uVar6;
  }
  else {
    uVar6 = FUN_0c6851c0();
    uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar3 = (undefined4)uVar6;
  }
  uVar6 = _fusion_async_cb(uVar3,uVar5,0x54442d18,0x401921fb);
  uVar7 = FUN_0c67db3c(uVar2,uVar4,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  uVar6 = CONCAT44(uRam20105754,uRam20105750);
  if (param_1 != 0) {
    uRam20105758 = (int)in_d0;
    uRam2010575c = (int)((ulonglong)in_d0 >> 0x20);
    uVar6 = uVar7;
  }
  uRam20105754 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uRam20105750 = (undefined4)uVar6;
  return uVar7;
}



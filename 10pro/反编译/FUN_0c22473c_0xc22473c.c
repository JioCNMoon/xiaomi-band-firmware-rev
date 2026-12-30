// FUN_0c22473c @ 0xc22473c  (thumb)

int FUN_0c22473c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 auStack_1b4 [2];
  undefined1 auStack_1ac [53];
  undefined1 auStack_177 [95];
  uint uStack_118;
  uint uStack_114;
  
  if (param_1 == 0) {
    return -0x16;
  }
  func_0x0c4c8980(param_1,0,0x17c);
  func_0x0c4c8980(&uStack_118,0,0xff);
  FUN_0c31adb0(0x2cb3ec2c,param_1,0x2cb3ec24);
  FUN_0c31adb0(0x2cb3ec54,param_1 + 0x21,0x2cb3ec40);
  FUN_0c31adb0(0x2cb3ec6c,param_1 + 0x42,0x2cb26ae0);
  FUN_0c31adb0(0x2cb3ec9c,param_1 + 99,0x2cb3ec80);
  FUN_0c31adb0(0x2cb3ecb0,param_1 + 0xc6,0x2cb3ecac);
  FUN_0c31adb0(0x2cb3ecc4,param_1 + 0xe7,0x2ccbb3f8);
  uVar1 = FUN_0c31afe0(0x2cb3ece8,0);
  *(undefined4 *)(param_1 + 0x16c) = uVar1;
  FUN_0c31adb0(0x2cb3ed08,&uStack_118,0x2cb3ed00);
  uVar6 = FUN_0c12bccc(&uStack_118);
  uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fb00000);
  fusion_center_subscribe_all((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
  FUN_0c67e40c();
  uVar6 = FUN_0c67ddd8();
  _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40240000);
  uVar1 = FUN_0c67e49c();
  *(undefined4 *)(param_1 + 0x178) = uVar1;
  FUN_0c31adb0(0x2cb3ed1c,param_1 + 0x129,0x2cb30c28);
  FUN_0c31adb0(0x2cb3ed3c,param_1 + 0x14a,0x2cb30c28);
  iVar2 = FUN_0c1267d0(auStack_1ac);
  if (iVar2 != 0) {
    return iVar2;
  }
  FUN_0c12a8bc(param_1 + 0x84,0x21,0x2cb417c4,auStack_1ac);
  FUN_0c12a8bc(param_1 + 0xa5,0x21,0x2cb417c4,auStack_177);
  func_0x0c4c8980(&uStack_118,0,0xff);
  iVar4 = param_1 + 0x108;
  FUN_0c31adb0(0x2cb3ecd8,&uStack_118,0x2cb5d448);
  FUN_0c130ab8(iVar4,&uStack_118,0x21);
  uVar1 = func_0x0c4c85b0(iVar4);
  iVar2 = FUN_0c2253c0(0x2cc90e88,iVar4,uVar1,&uStack_1bc);
  if (iVar2 == 0) {
    FUN_0c225c68(uStack_1bc,uStack_1b8,auStack_1b4);
    FUN_0c130bd8(iVar4,auStack_1b4[0],0x20);
    *(undefined1 *)(param_1 + 0x128) = 0;
    aod_alarm_cb(uStack_1bc);
    aod_alarm_cb(auStack_1b4[0]);
  }
  uStack_118 = 0;
  uStack_114 = 0;
  iVar2 = FUN_0c110a98(0x2cb3771c,3);
  if (iVar2 < 0) {
    piVar3 = (int *)FUN_0c1245bc();
    iVar4 = -*piVar3;
  }
  else {
    iVar4 = FUN_0c1101a4(iVar2,0x2801,&uStack_118);
    if (iVar4 == 0) {
      FUN_0c0f9e48(iVar2);
      goto LAB_0c2248ba;
    }
    FUN_0c0f9e48(iVar2);
  }
  if (iVar4 < 0) {
    return iVar4;
  }
LAB_0c2248ba:
  *(uint *)(param_1 + 0x170) = uStack_118 >> 0x10;
  *(uint *)(param_1 + 0x174) = uStack_114 & 0xffff;
  bVar5 = (int)*(float *)(param_1 + 0x178) == 0;
  *(uint *)(param_1 + 0x178) =
       (uint)bVar5 * 0x3f800000 + (uint)!bVar5 * (int)*(float *)(param_1 + 0x178);
  return iVar4;
}



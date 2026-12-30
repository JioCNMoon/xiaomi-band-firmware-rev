// FUN_0c9a75e8 @ 0xc9a75e8  (thumb)

void FUN_0c9a75e8(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  
  if (*(int *)(param_1 + 0x540) == 0) {
    cVar1 = *(char *)(param_1 + 0x53c);
  }
  else {
    cVar1 = (char)*(int *)(param_1 + 0x540);
  }
  iStack_40 = func_0x0ca00e08(param_1,0,0x5a);
  if (cVar1 == '\x03') {
    iVar2 = *(int *)(iStack_40 + 0xc);
    uVar4 = FUN_0c67ddd8(iVar2 << 1);
    uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x9999999a,0x3fe99999);
    uVar5 = FUN_0c67ddd8(iVar2);
    uVar4 = fusion_center_subscribe_all
                      ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                       (int)((ulonglong)uVar5 >> 0x20));
    iStack_40 = func_0x0ca00e08(param_1,0,0x14);
    uVar5 = FUN_0c67ddd8(iStack_40 << 1);
    fusion_center_subscribe_all
              ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,(int)((ulonglong)uVar4 >> 0x20)
              );
    uVar3 = FUN_0c67e40c();
  }
  else {
    uVar3 = *(undefined4 *)(iStack_40 + 0xc);
  }
  func_0x0ca01188(param_1,uVar3);
  func_0x0ca00c08(&iStack_40,0,0x28);
  puStack_3c = &UNK_0ca67395;
  puStack_38 = &UNK_0ca6751d;
  puStack_28 = &UNK_0ca677cd;
  puStack_24 = &UNK_0ca677dd;
  puStack_2c = &UNK_0ca673a5;
  puStack_34 = &UNK_0ca67769;
  widget12_emoji_update(param_1,&iStack_40);
  func_0x0ca00dc0(param_1);
  func_0x0ca00d10(param_1,0);
  func_0x0ca01198(param_1,0);
  func_0x0ca00e48(param_1,0);
  func_0x0ca001e0(param_1,0);
  FUN_0c99dbe8(param_1,1);
  FUN_0c99dc88(param_1,7);
  iVar2 = func_0x0ca009b8(param_1);
  FUN_0c99c7a4(param_1,iVar2 / 2);
  func_0x0ca00f90(param_1,0);
  func_0x0ca000a0(param_1,0xff0000);
  FUN_0c99c740(param_1,0x80);
  if (0 < *(int *)(param_1 + 0x548)) {
    FUN_0c99c7b8(param_1);
  }
  if (*(char *)(param_1 + 0x54c) == '\0') {
    FUN_0c99bcc8(param_1);
    return;
  }
  FUN_0c99c7c8(param_1);
  FUN_0c99bcc8(param_1);
  return;
}



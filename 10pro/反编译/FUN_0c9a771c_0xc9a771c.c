// FUN_0c9a771c @ 0xc9a771c  (thumb)

void FUN_0c9a771c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  undefined8 uVar2;
  
  iVar1 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 8) = iVar1;
  uVar2 = FUN_0c67ddd8(iVar1 << 1);
  fusion_center_subscribe_all((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_1,param_2);
  FUN_0c67e40c();
  func_0x0ca01188();
  func_0x0ca00c08(unaff_r7 + 8,0,0x28);
  *(undefined **)(unaff_r7 + 0xc) = &UNK_0ca67395;
  *(undefined **)(unaff_r7 + 0x10) = &UNK_0ca6751d;
  *(undefined **)(unaff_r7 + 0x20) = &UNK_0ca677cd;
  *(undefined **)(unaff_r7 + 0x24) = &UNK_0ca677dd;
  *(undefined **)(unaff_r7 + 0x1c) = &UNK_0ca673a5;
  *(undefined **)(unaff_r7 + 0x14) = &UNK_0ca67769;
  widget12_emoji_update();
  func_0x0ca00dc0();
  func_0x0ca00d10();
  func_0x0ca01198();
  func_0x0ca00e48();
  func_0x0ca001e0();
  FUN_0c99dbe8();
  FUN_0c99dc88();
  func_0x0ca009b8();
  FUN_0c99c7a4();
  func_0x0ca00f90();
  *(undefined2 *)(unaff_r7 + 4) = 0;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  func_0x0ca000a0();
  FUN_0c99c740();
  if (0 < *(int *)(unaff_r4 + 0x548)) {
    FUN_0c99c7b8();
  }
  if (*(char *)(unaff_r4 + 0x54c) == '\0') {
    FUN_0c99bcc8();
    return;
  }
  FUN_0c99c7c8();
  FUN_0c99bcc8();
  return;
}



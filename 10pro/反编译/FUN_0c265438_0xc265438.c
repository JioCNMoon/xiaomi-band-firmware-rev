// FUN_0c265438 @ 0xc265438  (thumb)

undefined4 FUN_0c265438(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = *(int *)(param_1 + 0x18);
  FUN_0c25ad20(&uStack_30,param_1,3);
  if ((*(uint *)(*(int *)(iVar2 + 0x1c4) + 0x4c) & 0x10) != 0) {
    *param_2 = 1;
    return 0;
  }
  *(byte *)(iVar2 + 0x1c0) = *(byte *)(iVar2 + 0x1c0) & 0xef;
  *(undefined8 *)(param_1 + 0xbe8) = 0;
  wxpay_bind_success(&uStack_30);
  *(undefined4 *)(iVar2 + 0xf8) = uStack_30;
  *(undefined4 *)(iVar2 + 0xfc) = uStack_2c;
  *(undefined4 *)(iVar2 + 0x100) = uStack_28;
  *(undefined4 *)(iVar2 + 0x104) = uStack_24;
  if (*(char *)(iVar2 + 0x1c0) < '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c23bbdc(param_1,iVar2,0,*(undefined4 *)(iVar2 + 0x40),0xffffffff);
  }
  *param_2 = 0;
  return uVar1;
}



// FUN_0c23a468 @ 0xc23a468  (thumb)

int FUN_0c23a468(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x78) + 0xd8);
  if ((int)uVar1 < 0) {
    uVar1 = *(int *)(*(int *)(param_1 + 0x78) + 0xc) << 2;
  }
  wxpay_bind_success(&uStack_28);
  *(undefined4 *)(param_2 + 0x118) = uStack_28;
  *(undefined4 *)(param_2 + 0x11c) = uStack_24;
  *(undefined4 *)(param_2 + 0x120) = uStack_20;
  *(undefined4 *)(param_2 + 0x124) = uStack_1c;
  if (uVar1 != 0) {
    if (*(int *)(param_1 + 0x80) == 0) {
      uVar3 = *(uint *)(*(int *)(param_1 + 0x800) + 0x18);
    }
    else {
      FUN_0c25fcb0(param_1,5,2);
      uVar3 = *(uint *)(*(int *)(param_1 + 0x800) + 0x18);
      if (*(int *)(param_1 + 0x80) != 0) {
        FUN_0c25fcd8(param_1,5);
      }
    }
    if (uVar1 < uVar3) {
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_1,0x2cb41250);
      }
      iVar2 = FUN_0c23a364(param_1);
      if (iVar2 != 0) {
        FUN_0c2641ec(param_1,iVar2,0);
      }
      goto LAB_0c23a4a2;
    }
  }
  iVar2 = 0;
LAB_0c23a4a2:
  iVar2 = iVar2 - param_2;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
}



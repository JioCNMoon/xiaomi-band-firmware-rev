// FUN_0c0268fc @ 0xc0268fc  (thumb)

void FUN_0c0268fc(int param_1,undefined4 param_2,int param_3,undefined4 param_4,short param_5)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uStack_1c;
  
  uStack_1c = param_2;
  uVar4 = FUN_0c026104();
  uVar3 = (uint)uVar4 & 0xfff | 0x3000;
  FUN_0c023edc(uVar3,(int)&uStack_1c + 2);
  uVar2 = *(ushort *)(param_1 * 0x16 + 0x200b07b4);
  if ((int)((ulonglong)uVar4 >> 0x20) == 0) {
    uVar2 = uStack_1c._2_2_ & ~uVar2;
  }
  else {
    uVar2 = uStack_1c._2_2_ | uVar2;
  }
  uVar1 = *(ushort *)(param_1 * 0x16 + 0x200b07b6);
  if (param_3 == 0) {
    uVar2 = uVar2 & ~uVar1;
  }
  else {
    uVar2 = uVar2 | uVar1;
  }
  if (cRam200b08d4 == '\0') {
    uStack_1c._2_2_ = uVar2;
    if ((param_1 != 5) || (param_3 == 0)) goto LAB_0c026970;
  }
  else {
    uVar1 = *(ushort *)(param_1 * 0x16 + 0x200b07ba);
    uStack_1c._2_2_ = uVar2 | *(ushort *)(param_1 * 0x16 + 0x200b07b8);
    if (param_3 == 0) {
      uStack_1c._2_2_ = uStack_1c._2_2_ & ~uVar1;
      goto LAB_0c026970;
    }
    uStack_1c._2_2_ = uVar1 | uStack_1c._2_2_;
    if (param_1 != 5) goto LAB_0c026970;
  }
  uStack_1c._2_2_ = uStack_1c._2_2_ & 0xf7ff;
LAB_0c026970:
  uVar2 = *(ushort *)(param_1 * 0x16 + 0x200b07bc);
  if (param_5 == 0) {
    uStack_1c._2_2_ = uStack_1c._2_2_ & ~uVar2;
  }
  else {
    uStack_1c._2_2_ = uStack_1c._2_2_ | uVar2;
  }
  FUN_0c023f8c(uVar3);
  return;
}



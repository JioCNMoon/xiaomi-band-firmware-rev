// BreamHandler_Uninit @ 0xc008f64  (thumb)

void BreamHandler_Uninit(int param_1,undefined4 param_2,int param_3,undefined4 param_4,short param_5
                        )

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uStack_1c;
  
  uStack_1c = param_2;
  uVar4 = FUN_0c008708();
  uVar3 = (uint)uVar4 & 0xfff | 0x3000;
  FUN_0c006454(uVar3,(int)&uStack_1c + 2);
  uVar2 = *(ushort *)(param_1 * 0x16 + 0x20081028);
  if ((int)((ulonglong)uVar4 >> 0x20) == 0) {
    uVar2 = uStack_1c._2_2_ & ~uVar2;
  }
  else {
    uVar2 = uStack_1c._2_2_ | uVar2;
  }
  uVar1 = *(ushort *)(param_1 * 0x16 + 0x2008102a);
  if (param_3 == 0) {
    uVar2 = uVar2 & ~uVar1;
  }
  else {
    uVar2 = uVar2 | uVar1;
  }
  if (cRam2008123a == '\0') {
    uStack_1c._2_2_ = uVar2;
    if ((param_1 != 5) || (param_3 == 0)) goto LAB_0c008fd8;
  }
  else {
    uVar1 = *(ushort *)(param_1 * 0x16 + 0x2008102e);
    uStack_1c._2_2_ = uVar2 | *(ushort *)(param_1 * 0x16 + 0x2008102c);
    if (param_3 == 0) {
      uStack_1c._2_2_ = uStack_1c._2_2_ & ~uVar1;
      goto LAB_0c008fd8;
    }
    uStack_1c._2_2_ = uVar1 | uStack_1c._2_2_;
    if (param_1 != 5) goto LAB_0c008fd8;
  }
  uStack_1c._2_2_ = uStack_1c._2_2_ & 0xf7ff;
LAB_0c008fd8:
  uVar2 = *(ushort *)(param_1 * 0x16 + 0x20081030);
  if (param_5 == 0) {
    uStack_1c._2_2_ = uStack_1c._2_2_ & ~uVar2;
  }
  else {
    uStack_1c._2_2_ = uStack_1c._2_2_ | uVar2;
  }
  FUN_0c006504(uVar3);
  return;
}



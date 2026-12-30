// FUN_0c026b20 @ 0xc026b20  (thumb)

undefined4 FUN_0c026b20(uint param_1,undefined4 param_2,ushort *param_3)

{
  undefined4 uVar1;
  ushort *puVar2;
  ushort uVar3;
  undefined8 uVar4;
  undefined4 uStack_1c;
  ushort *puStack_18;
  
  uStack_1c = param_2;
  puStack_18 = param_3;
  uVar4 = FUN_0c02613c();
  puVar2 = (ushort *)((ulonglong)uVar4 >> 0x20);
  FUN_0c023edc((uint)uVar4 & 0xfff | 0x3000,(int)&uStack_1c + 2);
  if (param_3 != (ushort *)0x0) {
    *param_3 = (ushort)((int)(uint)(*(ushort *)(param_1 * 0x16 + 0x200b07c2) & uStack_1c._2_2_) >>
                       (*(ushort *)(param_1 * 0x16 + 0x200b07c4) & 0xff));
  }
  if (param_1 < 3) {
    if (puVar2 == (ushort *)0x0) {
      return 0;
    }
    uVar3 = (ushort)((int)(uint)(*(ushort *)(param_1 * 0x16 + 0x200b07be) & uStack_1c._2_2_) >>
                    (*(ushort *)(param_1 * 0x16 + 0x200b07c0) & 0xff));
  }
  else {
    FUN_0c023edc((uint)uVar4 + 1 & 0xfff | 0x3000,(int)&uStack_1c + 2);
    if (puVar2 != (ushort *)0x0) {
      *puVar2 = (ushort)((int)(uint)(*(ushort *)(param_1 * 0x16 + 0x200b07be) & uStack_1c._2_2_) >>
                        (*(ushort *)(param_1 * 0x16 + 0x200b07c0) & 0xff));
    }
    if (param_1 != 3) {
      return 0;
    }
    if (param_3 != (ushort *)0x0) {
      uVar1 = UnsignedSaturate((uint)*param_3 - (int)cRam200b278b,8);
      UnsignedDoesSaturate((uint)*param_3 - (int)cRam200b278b,8);
      *param_3 = (ushort)uVar1;
    }
    if (puVar2 == (ushort *)0x0) {
      return 0;
    }
    uVar1 = UnsignedSaturate((uint)*puVar2 - (int)cRam200b278a,8);
    UnsignedDoesSaturate((uint)*puVar2 - (int)cRam200b278a,8);
    uVar3 = (ushort)uVar1;
  }
  *puVar2 = uVar3;
  return 0;
}



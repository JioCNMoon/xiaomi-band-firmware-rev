// FUN_0c3a07b2 @ 0xc3a07b2  (thumb)

undefined4 FUN_0c3a07b2(byte *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint auStack_24 [2];
  
  if ((param_2 == 0) || (iVar2 = func_0x0c434888(param_2), iVar2 == 0)) goto LAB_0c3a07c4;
  uVar3 = func_0x0c434888(param_2);
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    uVar4 = *(uint *)(param_1 + 4);
  }
  else {
    uVar4 = (uint)(*param_1 >> 1);
  }
  if ((uVar3 == uVar4) && (iVar2 = FUN_0c4593c0(param_1,param_2,uVar3), iVar2 == 0)) {
    *param_3 = *(undefined4 *)(param_1 + 0xc);
    *param_4 = *(undefined4 *)(param_1 + 0x10);
LAB_0c3a0802:
    uVar1 = 1;
  }
  else {
    if (*(int *)(param_1 + 0x20) == 5) {
      iVar2 = *(int *)(param_1 + 0x1c);
      if (iVar2 != 0) {
        auStack_24[0] =
             (int)*(short *)(iVar2 + 0x2e) << 0x15 | (*(ushort *)(iVar2 + 0x2c) & 0x7ff) << 10 |
             auStack_24[0] & 0x3ff;
LAB_0c3a082c:
        uVar1 = FUN_0c3a0778(*(undefined4 *)(param_1 + 0x14),(auStack_24[0] << 0xb) >> 0x15);
        *param_3 = uVar1;
        uVar1 = FUN_0c3a0778(*(undefined4 *)(param_1 + 0x14),auStack_24[0] >> 0x15);
        *param_4 = uVar1;
        uVar5 = *param_3;
        FUN_0c0783be(param_1,param_2);
        *(undefined4 *)(param_1 + 0xc) = uVar5;
        *(undefined4 *)(param_1 + 0x10) = uVar1;
        goto LAB_0c3a0802;
      }
    }
    else {
      iVar2 = FUN_0c1c4020(param_2,auStack_24);
      if (iVar2 == 1) goto LAB_0c3a082c;
    }
LAB_0c3a07c4:
    uVar1 = 0;
  }
  return uVar1;
}



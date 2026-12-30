// FUN_0c3be2a0 @ 0xc3be2a0  (thumb)

void FUN_0c3be2a0(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_58 [68];
  int iStack_14;
  
  iStack_14 = param_4 >> 0x18;
  FUN_0c130d20(3,0x2cb7af9c,0x2cb7aefc,param_2);
  iVar2 = FUN_0c31af80(0x2cb7af18,0);
  if (iVar2 < 0) {
    FUN_0c130d20(6,0x2cb7af2c,0x2cb7aefc,1);
  }
  uVar3 = *(uint *)(param_1 + 0x34) & ~(1 << (param_2 & 0xff));
  *(uint *)(param_1 + 0x34) = uVar3;
  if (uVar3 == 0) {
    *(undefined1 *)(param_1 + 0x9f) = 0;
    if (param_2 == 0) goto LAB_0c3be2f6;
    if (param_2 != 2) goto LAB_0c3be314;
LAB_0c3be392:
    FUN_0c360e74(param_1,0x2cd112e4,0,1);
    iVar2 = *(int *)(param_1 + 0x34);
  }
  else {
    if (param_2 != 0) {
      if (param_2 != 2) {
        return;
      }
      goto LAB_0c3be392;
    }
LAB_0c3be2f6:
    FUN_0c360e74(param_1,0x2ccf2eec,0);
    FUN_0c360e74(param_1,0x2ccf2ecc,0);
    iVar2 = *(int *)(param_1 + 0x34);
  }
  if (iVar2 != 0) {
    return;
  }
LAB_0c3be314:
  FUN_0c360e74(param_1,0x2cd1135c,0);
  state_off(param_1,*(undefined4 *)(param_1 + 0x3c));
  uVar1 = *(undefined1 *)(param_1 + 0x9e);
  *(undefined1 *)(param_1 + 0xa0) = 0;
  *(undefined1 *)(param_1 + 0xf4) = 0;
  if (*(int *)(param_1 + 0xa8) == 0) {
    return;
  }
  FUN_0c12a8bc(auStack_58,0x40,0x2cb76bdc,*(int *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xb0),
     *(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(param_1 + 0xbc)
     ,*(undefined1 *)(param_1 + 0xc0));
  FUN_0c31ad64(0x2cb616f8,auStack_58);
  *(undefined4 *)(param_1 + 0xa8) = 0;
  FUN_0c130d20(6,0x2cb7afac,0x2cb7aefc,auStack_58,uVar1);
  return;
}



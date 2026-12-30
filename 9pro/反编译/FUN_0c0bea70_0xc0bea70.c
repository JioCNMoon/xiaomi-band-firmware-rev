// FUN_0c0bea70 @ 0xc0bea70  (thumb)

undefined4 FUN_0c0bea70(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x104) == 0) {
    sVar1 = *(short *)(param_1 + 300);
    if (sVar1 == 0) {
      uVar3 = *(undefined4 *)(param_1 + 0xf8);
    }
    else {
      if (*(short *)(param_1 + 0x12a) != 0) {
        uVar3 = FUN_0c0bda5e(*(undefined4 *)(param_1 + 0xf8));
        uVar2 = FUN_0c0bda5e(*(undefined4 *)(param_1 + 0xfc),(int)sVar1);
        uVar3 = FUN_0c0b517a(uVar3,uVar2);
        *(undefined4 *)(param_1 + 0x104) = uVar3;
        goto LAB_0c0bea8a;
      }
      uVar3 = *(undefined4 *)(param_1 + 0xfc);
    }
    *(undefined4 *)(param_1 + 0x104) = uVar3;
  }
LAB_0c0bea8a:
  return *(undefined4 *)(param_1 + 0x104);
}



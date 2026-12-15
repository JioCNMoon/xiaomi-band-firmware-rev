// FUN_0c297adc @ 0xc297adc  (thumb)

int FUN_0c297adc(int param_1,int param_2)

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
  FUN_0c2be79c(&uStack_28);
  *(undefined4 *)(param_2 + 0x118) = uStack_28;
  *(undefined4 *)(param_2 + 0x11c) = uStack_24;
  *(undefined4 *)(param_2 + 0x120) = uStack_20;
  *(undefined4 *)(param_2 + 0x124) = uStack_1c;
  if (uVar1 != 0) {
    if (*(int *)(param_1 + 0x80) == 0) {
      uVar3 = *(uint *)(*(int *)(param_1 + 0x800) + 0x18);
    }
    else {
      FUN_0c2bcf0c(param_1,5,2);
      uVar3 = *(uint *)(*(int *)(param_1 + 0x800) + 0x18);
      if (*(int *)(param_1 + 0x80) != 0) {
        FUN_0c2bcf34(param_1,5);
      }
    }
    if (uVar1 < uVar3) {
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c29ce60(param_1,0x2cbe8870);
      }
      iVar2 = FUN_0c2979d8(param_1);
      if (iVar2 != 0) {
        FUN_0c2c1404(param_1,iVar2,0);
      }
      goto LAB_0c297b16;
    }
  }
  iVar2 = 0;
LAB_0c297b16:
  iVar2 = iVar2 - param_2;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
}



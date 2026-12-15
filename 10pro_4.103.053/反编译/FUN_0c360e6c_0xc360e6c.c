// FUN_0c360e6c @ 0xc360e6c  (thumb)

void FUN_0c360e6c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  if (*(int *)((uint)*(byte *)(param_1 + 8) * 8 + 0x20102c80) == 0) {
    *(int *)((uint)*(byte *)(param_1 + 8) * 8 + 0x20102c80) = param_1;
    *(undefined1 *)((uint)*(byte *)(param_1 + 8) * 8 + 0x20102c84) = 0;
    iVar1 = FUN_0c367338(7);
    if (iVar1 != 0) {
      uVar2 = 7;
      uStack_4 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x2cbff298;
      goto LAB_0c360e8e;
    }
  }
  else {
    iVar1 = FUN_0c367338(4);
    if (iVar1 != 0) {
      uVar2 = 4;
      uStack_4 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x2cbff2d0;
LAB_0c360e8e:
      iVar1 = FUN_0ca4efc4();
      if (iVar1 != 0) {
        apuStack_24[0] = &uStack_4;
        FUN_0c9fbb04(uVar2,0,uVar3,apuStack_24);
      }
      return;
    }
  }
  return;
}



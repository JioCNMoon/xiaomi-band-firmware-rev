// FUN_0c3679ec @ 0xc3679ec  (thumb)

void FUN_0c3679ec(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 uStack_2c;
  uint uStack_2b;
  undefined4 uStack_27;
  int iStack_1c;
  
  iStack_1c = unaff_r4 >> 0x19;
  iVar1 = aKz(*(undefined4 *)(param_1 + 4),0x2cb2cb7c);
  if (iVar1 != 0) {
    uStack_2b = **(undefined4 **)(param_1 + 8);
    uStack_27 = (*(undefined4 **)(param_1 + 8))[1];
    uStack_2c = 1;
    iVar2 = FUN_0c12b54c(&uStack_2c,1,9,iVar1);
    if (iVar2 != 9) {
      FUN_0c130d20(4,0x2cb7167c,0x2cb71484,1);
    }
    uStack_2b = *(undefined4 *)(*(int *)(param_1 + 8) + 8);
    uStack_2c = 2;
    iVar2 = FUN_0c12b54c(&uStack_2c,1,5,iVar1);
    if (iVar2 != 5) {
      FUN_0c130d20(4,0x2cb7167c,0x2cb71484,2);
    }
    uStack_2b = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
    uStack_2c = 3;
    iVar2 = FUN_0c12b54c(&uStack_2c,1,5,iVar1);
    if (iVar2 != 5) {
      FUN_0c130d20(4,0x2cb7167c,0x2cb71484,3);
    }
    uStack_2b = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
    uStack_2c = 4;
    iVar2 = FUN_0c12b54c(&uStack_2c,1,5,iVar1);
    if (iVar2 != 5) {
      FUN_0c130d20(4,0x2cb7167c,0x2cb71484,4);
    }
    uStack_2b = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
    uStack_2c = 5;
    iVar2 = FUN_0c12b54c(&uStack_2c,1,5,iVar1);
    if (iVar2 != 5) {
      FUN_0c130d20(4,0x2cb7167c,0x2cb71484,5);
    }
    uStack_2b = *(undefined4 *)(*(int *)(param_1 + 8) + 0x18);
    uStack_2c = 6;
    iVar2 = FUN_0c12b54c(&uStack_2c,1,5,iVar1);
    if (iVar2 != 5) {
      FUN_0c130d20(4,0x2cb7167c,0x2cb71484,6);
    }
    uStack_2b = (uint)*(ushort *)(*(int *)(param_1 + 8) + 0x1c);
    uStack_2c = 7;
    iVar2 = FUN_0c12b54c(&uStack_2c,1,5,iVar1);
    if (iVar2 != 5) {
      FUN_0c130d20(4,0x2cb7167c,0x2cb71484,7);
    }
    uStack_2b = (uint)*(ushort *)(*(int *)(param_1 + 8) + 0x1e);
    uStack_2c = 8;
    iVar2 = FUN_0c12b54c(&uStack_2c,1,5,iVar1);
    if (iVar2 != 5) {
      FUN_0c130d20(4,0x2cb7167c,0x2cb71484,8);
    }
    iVar2 = *(int *)(param_1 + 8);
    uStack_2b = (uint)*(byte *)(iVar2 + 0x21) << 8 | (uint)*(byte *)(iVar2 + 0x22) << 0x10 |
                (uint)*(byte *)(iVar2 + 0x20);
    uStack_2c = 9;
    iVar2 = FUN_0c12b54c(&uStack_2c,1,5,iVar1);
    if (iVar2 != 5) {
      FUN_0c130d20(4,0x2cb7167c,0x2cb71484,9);
    }
    uStack_2b = (uint)*(byte *)(*(int *)(param_1 + 8) + 0x23);
    uStack_2c = 10;
    iVar2 = FUN_0c12b54c(&uStack_2c,1,5,iVar1);
    if (iVar2 != 5) {
      FUN_0c130d20(4,0x2cb7167c,0x2cb71484,10);
    }
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 8) + 8);
    uVar4 = FUN_0c67ddfc(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14));
    FUN_0c130d20(6,0x2cb716a0,0x2cb71484,uVar3,uVar4);
    FUN_0c12aea0(iVar1);
    return;
  }
  FUN_0c130d20(4,0x2cb71664,0x2cb71484,*(undefined4 *)(param_1 + 4));
  return;
}



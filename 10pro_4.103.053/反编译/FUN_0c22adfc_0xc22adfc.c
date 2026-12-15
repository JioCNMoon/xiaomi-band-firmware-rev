// FUN_0c22adfc @ 0xc22adfc  (thumb)

undefined8 FUN_0c22adfc(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *in_stack_00000004;
  
  iVar1 = *in_stack_00000004;
  if (in_stack_00000004[1] == -1) {
    uVar3 = (uint)*(ushort *)(iVar1 + 6);
    if (uVar3 == uRam20101550) {
      puVar2 = *(undefined4 **)(iVar1 + 0x20);
      if (puVar2 == (undefined4 *)0x0) {
        return 0x100000000;
      }
    }
    else {
      if (uVar3 != 0x29) {
        if (uVar3 == 2) {
          return 0x100000001;
        }
        return 0x100000000;
      }
      puVar2 = *(undefined4 **)(iVar1 + 0x20);
      if (puVar2 == (undefined4 *)0x0) {
        return 0x100000000;
      }
      if (*(char *)((int)puVar2 + 0x11) != '\0') {
        FUN_0c22687c(param_1,0x2cbe20bc);
        return 0x600000000;
      }
    }
    if (puVar2[1] == -1) {
      iVar1 = FUN_0c226a2c(param_1,0,*puVar2);
      if (iVar1 < 0) {
        return 0x600000000;
      }
      if (iVar1 != 0) {
        return 0x100000001;
      }
    }
  }
  return 0x100000000;
}



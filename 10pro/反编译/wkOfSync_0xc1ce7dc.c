// wkOfSync @ 0xc1ce7dc  (FUN_0c3a2658)

undefined8 wkOfSync(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *in_stack_00000004;
  
  iVar1 = *in_stack_00000004;
  if (in_stack_00000004[1] == -1) {
    uVar3 = (uint)*(ushort *)(iVar1 + 6);
    if (uVar3 == uRam20103388) {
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
        FUN_0c1ca20c(param_1,0x2cb3ad20);
        return 0x600000000;
      }
    }
    if (puVar2[1] == -1) {
      iVar1 = FUN_0c1ca3b8(param_1,0,*puVar2);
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



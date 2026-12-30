// FUN_0c5cc7f4 @ 0xc5cc7f4  (thumb)

void FUN_0c5cc7f4(char *param_1)

{
  int iVar1;
  undefined1 auStack_bc [2];
  undefined2 uStack_ba;
  undefined2 uStack_b6;
  undefined1 uStack_b4;
  
  if (((*param_1 == '\x01') && (iVar1 = *(int *)(param_1 + 0x18), *(char *)(iVar1 + 7) == '\v')) &&
     (*(char *)(iVar1 + 0x72) != '\0')) {
    cRam20121f99 = *(char *)(iVar1 + 0x73);
    if (cRam20121f99 != '\0') {
      cRam20121f99 = '\x01';
    }
    FUN_0c130d20(6,0x2cbf3c38,cRam20121f99,cRam20121f98);
    if ((cRam20121f98 != '\0') && (cRam20121f99 != '\0')) {
      cRam20121f98 = '\0';
      FUN_0c2239dc(0x20121f10);
      FUN_0c130d20(7,0x2cbf3c78);
      func_0x0c4c8980(auStack_bc,0,0xa4);
      auStack_bc[0] = 6;
      uStack_b4 = uRam20121fb0;
      uStack_b6 = 2;
      uStack_ba = 8;
      FUN_0c5c4e38(1,0);
      FUN_0c9e52dc(auStack_bc,0,0);
      if (piRam20121f08 != (int *)0x0) {
        (**(code **)(*piRam20121f08 + 8))();
      }
    }
  }
  return;
}



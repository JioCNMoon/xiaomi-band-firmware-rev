// FUN_0c235e9c @ 0xc235e9c  (thumb)

undefined4 * FUN_0c235e9c(int param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)
           (*(code *)**(undefined4 **)(param_1 + 0x10))
                     (*(undefined4 **)(param_1 + 0x10) + 4,
                      (param_2 << (param_3 & 0xff)) + (0x11 - param_3));
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar2 + 0x88) == '\0') {
      *(undefined1 *)(iVar2 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar2 + 0x88) = 0;
      if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar2 + 0xdc))(param_1);
      }
    }
  }
  else {
    puVar1[1] = param_2 & 0x7fffffff | param_3 << 0x1f;
    puVar1[2] = 0;
    *puVar1 = 1;
    puVar1[3] = 0;
  }
  return puVar1;
}



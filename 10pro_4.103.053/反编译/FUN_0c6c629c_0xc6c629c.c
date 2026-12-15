// FUN_0c6c629c @ 0xc6c629c  (thumb)

void FUN_0c6c629c(int *param_1)

{
  undefined1 *puVar1;
  undefined1 uStack_11;
  
  if (((param_1 != (int *)0x0) && (*param_1 == 0x10000)) &&
     ((undefined4 *)param_1[3] != (undefined4 *)0x0)) {
    puVar1 = *(undefined1 **)param_1[3];
    if (puVar1 != (undefined1 *)0x0) {
      uStack_11 = *puVar1;
      FUN_0ca4ef40(6,0,0x2cc6c304,0x2cc6cf4c,0x2cdd1c1c,uStack_11);
      FUN_0c6c882c(puVar1,0,&uStack_11);
    }
    return;
  }
  return;
}



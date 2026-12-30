// FUN_0c66bc7c @ 0xc66bc7c  (thumb)

undefined4 FUN_0c66bc7c(undefined1 param_1)

{
  undefined4 *puVar1;
  
  uRam20128755 = 1;
  puVar1 = (undefined4 *)FUN_0c660614(0xd);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 1;
    *(undefined1 *)((int)puVar1 + 0xb) = 1;
    *(undefined1 *)(puVar1 + 3) = param_1;
    *puVar1 = 0x44000;
    *(undefined2 *)((int)puVar1 + 9) = 0x621;
    FUN_0c66d788();
    return 0;
  }
  return 3;
}



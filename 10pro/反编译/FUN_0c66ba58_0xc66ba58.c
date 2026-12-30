// FUN_0c66ba58 @ 0xc66ba58  (thumb)

undefined4 FUN_0c66ba58(void)

{
  undefined4 *puVar1;
  undefined1 unaff_r4;
  
  puVar1 = (undefined4 *)FUN_0c660614(0xd);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 3) = unaff_r4;
    puVar1[1] = 1;
    *puVar1 = 0x44000;
    *(undefined2 *)((int)puVar1 + 9) = 0x520;
    *(undefined1 *)((int)puVar1 + 0xb) = 1;
    FUN_0c66d788();
    return 0;
  }
  return 3;
}



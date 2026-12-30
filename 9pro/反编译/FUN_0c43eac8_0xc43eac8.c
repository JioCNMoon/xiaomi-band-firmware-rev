// FUN_0c43eac8 @ 0xc43eac8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c43eb24) */

undefined2 * FUN_0c43eac8(undefined2 param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c17fd9c(0x730);
  if (puVar1 == (undefined2 *)0x0) {
    FUN_0c18b3bc();
    return (undefined2 *)0x4;
  }
  *puVar1 = param_1;
  *(undefined8 *)(puVar1 + 8) = 0;
  *(undefined8 *)(puVar1 + 4) = 0;
  *(undefined4 *)(puVar1 + 0xc) = 0;
  *(undefined4 *)(puVar1 + 0x392) = 0x3f99999a;
  *(undefined4 *)(puVar1 + 0x394) = 0x40400000;
  return puVar1;
}



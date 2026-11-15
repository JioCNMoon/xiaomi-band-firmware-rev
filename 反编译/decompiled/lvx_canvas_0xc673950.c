/* lvx_canvas @ 0xc673950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lvx_canvas(undefined4 param_1,undefined2 param_2)

{
  undefined1 *puVar1;
  undefined1 in_r12;
  undefined1 in_lr;
  
  puVar1 = _DAT_0c67396c;
  *_DAT_0c67396c = in_lr;
  puVar1[2] = in_r12;
  *(undefined2 *)(puVar1 + 0x34) = param_2;
  *(undefined4 *)(puVar1 + 0x40) = 0xff00ff;
  return 0;
}


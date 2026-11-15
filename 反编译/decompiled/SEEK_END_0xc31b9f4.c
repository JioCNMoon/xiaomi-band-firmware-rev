/* SEEK_END @ 0xc31b9f4 */

undefined4 SEEK_END(uint param_1)

{
  undefined4 uVar1;
  undefined1 auStack_8c [4];
  undefined1 uStack_88;
  undefined1 uStack_84;
  
  if (param_1 < 3) {
    uStack_84 = (undefined1)param_1;
    uStack_88 = 10;
    uVar1 = func_0x0c31b880(auStack_8c);
    return uVar1;
  }
  return 0xffffffea;
}


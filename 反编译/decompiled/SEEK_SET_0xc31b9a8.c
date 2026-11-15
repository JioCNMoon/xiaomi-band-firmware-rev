/* SEEK_SET @ 0xc31b9a8 */

void SEEK_SET(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined1 auStack_88 [4];
  undefined1 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  
  uStack_84 = param_3;
  uStack_80 = param_4;
  uStack_78 = param_2;
  iVar1 = func_0x0c31b880(auStack_88);
  if ((-1 < iVar1) && (unaff_r4 != (undefined4 *)0x0)) {
    *unaff_r4 = uStack_7c;
  }
  return;
}


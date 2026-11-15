/* JETO @ 0xc19d21e */

undefined4 JETO(int param_1,uint param_2)

{
  undefined4 uVar1;
  int unaff_r7;
  uint uStack00000000;
  
  if (*(int *)(param_1 + 0xa4) == 0) {
    uStack00000000 = *(undefined4 *)(unaff_r7 + 0x18);
    uVar1 = func_0x0c19d160();
    return uVar1;
  }
  if (*(int *)(param_1 + 0xa4) == 1) {
    if (*(uint *)(param_1 + 0xa8) != 0) {
      param_2 = *(uint *)(param_1 + 0xa8) & 0xff;
    }
    uStack00000000 = param_2;
    uVar1 = func_0x0c19cffc();
    return uVar1;
  }
  return uRam0c19d268;
}


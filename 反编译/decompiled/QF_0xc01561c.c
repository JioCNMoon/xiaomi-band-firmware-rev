/* QF @ 0xc01561c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * QF(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *in_r3;
  
  puVar1 = (undefined4 *)(*in_r3)();
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = func_0x0c015a44(uRam0c01565c,uRam0c015658,uRam0c015654,_DAT_0c015650);
    uVar3 = uRam0c015660;
    *puVar1 = uVar2;
    uVar3 = func_0x0c015a44(uRam0c01566c,uRam0c015668,uRam0c015664,uVar3);
    puVar1[1] = uVar3;
  }
  return puVar1;
}


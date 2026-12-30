// FUN_0c3e5e20 @ 0xc3e5e20  (thumb)

void FUN_0c3e5e20(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  FUN_0c141fe0(0,&uStack_28);
  uVar1 = iStack_20 / 1000000;
  iVar2 = uStack_28 * 1000 + uVar1;
  FUN_0c130d20(3,0x2cb802c4,0x2cb7ffb0,iVar2,iVar2,
               ((iStack_24 +
                ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                 (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1));
  store_demo(param_1,0x2ccf2fc4,0x19,400000,0);
  store_demo(param_1,0x2ccf2fc4,0x19,400000,1);
  store_demo(param_1,0x2ccf2fc4,0x19,400000,2);
  return;
}



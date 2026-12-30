// FUN_0c3f26dc @ 0xc3f26dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3f26dc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar2 = _FUN_0c3f2774;
  iVar3 = *(int *)(param_1 + 0x98);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb83e60,0x2cb842c8,0x2cb83e50);
    uVar1 = 0xffffffff;
  }
  else {
    uStack_28 = 0;
    iStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    FUN_0c141fe0(0,&uStack_28);
    uVar4 = (int)((longlong)iVar2 * (longlong)iStack_20 >> 0x32) - (iStack_20 >> 0x1f);
    iVar2 = uStack_28 * 1000 + uVar4;
    uVar1 = FUN_0c12a8bc(iVar3,299,0x2cb7f4ac,iVar2,iVar2,
               ((iStack_24 +
                ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                 (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
               ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar4),param_2 + 8);
  }
  return uVar1;
}



// lv_cache_entry_dec_ref @ 0xc12693c  (FUN_0c3a2658)

int lv_cache_entry_dec_ref(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000050;
  int iStack_20;
  int iStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = func_0x0c1496e0();
  if (iVar3 != iVar1) {
    do {
      iVar1 = func_0x0c146944(param_1);
      if (-1 < iVar1) {
        uVar2 = func_0x0c1496e0();
        *(undefined4 *)(param_1 + 0xc) = uVar2;
        return iVar1;
      }
    } while ((iVar1 == -4) || (iVar1 == -0x7d));
    return iVar1;
  }
  uVar2 = 0xc126979;
  uVar5 = func_0x0c124180(0x2cb29a18,0xf8,0);
  iVar1 = (int)uVar5;
  iVar4 = *(int *)(iVar1 + 0xc);
  if (iVar4 == -2) {
    return 0;
  }
  iStack_20 = iVar3;
  iStack_1c = param_1;
  puStack_18 = &stack0xfffffff0;
  uStack_14 = uVar2;
  iVar3 = func_0x0c1496e0(iVar1,(int)((ulonglong)uVar5 >> 0x20),in_stack_00000050);
  if (iVar4 == iVar3) {
    *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
    iVar3 = func_0x0c1470d0(iVar1);
    if (-1 < iVar3) {
      return iVar3;
    }
    uVar2 = func_0x0c1496e0();
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    return iVar3;
  }
  uVar2 = 0xc1269c1;
  iVar1 = func_0x0c124180(0x2cb29a18,0x1ac,0);
  *(undefined4 *)(iVar1 + 0xc) = 0xfffffffe;
  iVar1 = func_0x0c1471fc(iVar1,1,in_stack_00000040,0xfffffffe,&iStack_20,uVar2);
  return iVar1;
}



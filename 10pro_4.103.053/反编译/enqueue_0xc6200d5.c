// enqueue @ 0xc6200d5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 enqueue(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = func_0x0c5f6ed4();
  piVar1 = _DAT_0c620134;
  uVar4 = *(undefined4 *)(*_DAT_0c620134 + param_2 * 0xc);
  uVar3 = func_0x0ca41974(*(undefined4 *)(*_DAT_0c620134 + param_2 * 0xc + 4));
  func_0x0c5f6f20(uVar2,uVar4,uVar3,0,0,0,9);
  func_0x0c595e50(uVar2,*(undefined4 *)(*piVar1 + param_2 * 0xc + 8),7,0);
  return uVar2;
}



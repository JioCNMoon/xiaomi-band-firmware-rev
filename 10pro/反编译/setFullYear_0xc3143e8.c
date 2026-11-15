// setFullYear @ 0xc3143e8  (FUN_0c3a2658)

int setFullYear(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = func_0x0c112640(*(undefined4 *)(param_1 + 0x1f8));
  if (-1 < iVar1) {
    return iVar1;
  }
  puVar2 = (undefined4 *)func_0x0c1245bc();
  uVar3 = func_0x0c1306fc(*puVar2);
  func_0x0c130d20(3,0x2cb5bd34,0x2cd00ba4,0x2a1,param_1,uVar3);
  piVar4 = (int *)func_0x0c1245bc();
  return -*piVar4;
}



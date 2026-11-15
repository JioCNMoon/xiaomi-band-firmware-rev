// FUN_0c108518 @ 0xc108518  (FUN_0c3a2658)

undefined4 FUN_0c108518(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined8 uVar3;
  
  if (param_1 != 0) {
    func_0x0c138ff8();
    return 0;
  }
  iVar1 = func_0x0c124180(0x2cb2671c,0x767,0);
  *(undefined4 *)(param_4 + 0x70) = unaff_r4;
  if (*(int *)(iVar1 + 0x14) != 0) {
    func_0x0c138ff8();
    *(undefined4 *)(iVar1 + 0x14) = 0;
    return 0;
  }
  uVar3 = func_0x0c124180(0x2cb2671c,0x620,0);
  *(int *)(param_4 + 0x70) = iVar1;
  iVar1 = *(int *)((int)uVar3 + 0x14);
  if (iVar1 == 0) {
    func_0x0c124180(0x2cb2671c,0x6c8,0);
  }
  else {
    iVar2 = func_0x0c13903c(0x10c);
    if (iVar2 != 0) {
      func_0x0c4c8db0(iVar2,iVar1,0x10c);
      *(int *)((int)((ulonglong)uVar3 >> 0x20) + 0x14) = iVar2;
      return 0;
    }
  }
  func_0x0c130d20(3,0x2cb2630c,0x2ccbf8e0);
  return 0xfffffff4;
}



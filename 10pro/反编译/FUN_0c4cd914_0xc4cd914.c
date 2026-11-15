// FUN_0c4cd914 @ 0xc4cd914  (FUN_0c3a2658)

uint FUN_0c4cd914(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int aiStack_18 [2];
  
  readjust_scroll(aiStack_18,0xc);
  if (aiStack_18[0] << 0x1c < 0) {
    iVar2 = 0x2cd28368;
    do {
      piVar1 = (int *)(iVar2 + 8);
      iVar2 = iVar2 + 0x10;
      if (param_1 == *piVar1) goto LAB_0c4cd92c;
    } while (iVar2 != 0x2cd28d98);
    func_0x0c130d20(3,0x2cbb5554,0x2cb7aa24,0x2cd2830c,param_1);
  }
LAB_0c4cd92c:
  iVar2 = 0;
  iVar3 = 0x2cd28368;
  do {
    piVar1 = (int *)(iVar3 + 8);
    iVar3 = iVar3 + 0x10;
    if (param_1 == *piVar1) {
      return ((uint)*(byte *)(iVar2 * 0x10 + 0x2cd28376) << 0x1e) >> 0x1f;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xa3);
  func_0x0c130d20(3,0x2cbb5554,0x2cb7aa24,0x2cd2830c,param_1);
  return 0;
}



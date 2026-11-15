/* NEXT @ 0xc7d58c8 */

undefined4 NEXT(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined8 uVar2;
  
  do {
    iVar1 = unaff_r4[6];
    unaff_r4[6] = iVar1 + 1U;
    if ((uint)unaff_r4[5] <= iVar1 + 1U) {
      return 0;
    }
    func_0x0c7d644c(*unaff_r4,param_2,unaff_r4[8],unaff_r4[9]);
    uVar2 = func_0x0c7d6fd4(*unaff_r4,*(undefined4 *)(unaff_r4[4] + unaff_r4[6] * 8 + 4),unaff_r4[2]
                            ,unaff_r4[3]);
    *(undefined8 *)(unaff_r4 + 8) = uVar2;
    uVar2 = func_0x0c7d62e4();
    param_2 = (undefined4)((ulonglong)uVar2 >> 0x20);
  } while ((int)uVar2 != 0);
  if (unaff_r4[7] != 0) {
    func_0x0c7d6ddc(*unaff_r4);
    unaff_r4[7] = 0;
  }
  return 1;
}


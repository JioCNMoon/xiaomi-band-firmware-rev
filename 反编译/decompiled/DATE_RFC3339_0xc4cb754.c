/* DATE_RFC3339 @ 0xc4cb754 */

void DATE_RFC3339(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  bool bVar2;
  
  bVar2 = param_2 >> 0x10 == 0;
  while (!bVar2) {
    uVar1 = func_0x0c125c8c(*(undefined4 *)(unaff_r4 + 8));
    *(undefined4 *)(unaff_r4 + 0xc) = uVar1;
    bVar2 = unaff_r4 + 0x14 == unaff_r5;
    unaff_r4 = unaff_r4 + 0x14;
  }
  return;
}


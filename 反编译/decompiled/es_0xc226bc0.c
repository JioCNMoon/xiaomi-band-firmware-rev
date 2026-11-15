/* es @ 0xc226bc0 */

undefined4 es(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r4;
  undefined4 unaff_r5;
  
  iVar1 = func_0x0c139090();
  *unaff_r4 = iVar1;
  func_0x0c2239e8();
  iVar1 = *unaff_r4;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(int *)(iVar1 + 0x18) = iVar1;
  iVar1 = *unaff_r4;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  *(undefined4 *)(*unaff_r4 + 0xc) = unaff_r5;
  iVar1 = *unaff_r4;
  uVar2 = func_0x0c2568e4();
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  func_0x0c256b10(*(undefined4 *)(*unaff_r4 + 0x10),0xd,5);
  func_0x0c256b10(*(undefined4 *)(*unaff_r4 + 0x10),6,5);
  return 0;
}


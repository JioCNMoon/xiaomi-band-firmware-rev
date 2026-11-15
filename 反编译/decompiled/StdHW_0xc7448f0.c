/* StdHW @ 0xc7448f0 */

void StdHW(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_r5;
  
  func_0x0c744108();
  piVar2 = (int *)func_0x0c780ca8(4);
  puVar1 = puRam0c744938;
  *piVar2 = unaff_r5;
  uVar3 = func_0x0c72b464(*(undefined4 *)(unaff_r5 + 0xc),*puVar1,*(undefined2 *)(unaff_r5 + 0x3c));
  *(undefined4 *)(unaff_r5 + 0xc) = uVar3;
  *(char *)(unaff_r5 + 0x5c) = *(char *)(unaff_r5 + 0x5c) + '\x01';
  func_0x0c780cb4();
  return;
}


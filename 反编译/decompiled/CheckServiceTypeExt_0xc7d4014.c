/* CheckServiceTypeExt @ 0xc7d4014 */

void CheckServiceTypeExt(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  pcVar1 = (code *)func_0x0c7a2334();
  uVar2 = (*pcVar1)();
  **(undefined4 **)(unaff_r7 + 0x20) = uVar2;
  return;
}


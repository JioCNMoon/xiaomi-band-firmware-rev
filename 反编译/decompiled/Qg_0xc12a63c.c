/* Qg @ 0xc12a63c */

undefined4 Qg(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_r7;
  
  iVar1 = func_0x0c147908();
  if (iVar1 == 0) {
    uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
  }
  else {
    piVar2 = (int *)func_0x0c124610();
    uVar3 = 0xffffffff;
    *piVar2 = -iVar1;
  }
  return uVar3;
}


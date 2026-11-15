/* NuttX @ 0xc8f96cc */

void NuttX(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  int iVar4;
  
  iVar2 = func_0x0c8ce994();
  iVar4 = *(int *)(unaff_r4 + 4);
  if (*(int *)(iVar4 + 0x3c) != 0) {
    func_0x0c8f8660(iVar4 + 0x34,iVar2);
    return;
  }
  piVar3 = (int *)func_0x0c6896b8(0xc);
  piVar3[1] = iVar4 + 0x34;
  piVar3[2] = iVar2;
  iVar2 = *(int *)(iVar4 + 0x34);
  *piVar3 = iVar2;
  *(int **)(iVar2 + 4) = piVar3;
  uVar1 = uRam0c8f971c;
  *(int **)(iVar4 + 0x34) = piVar3;
  *(int *)(iVar4 + 0x3c) = *(int *)(iVar4 + 0x3c) + 1;
  func_0x0c8a9a18(iVar4,uVar1,iVar4,0);
  return;
}


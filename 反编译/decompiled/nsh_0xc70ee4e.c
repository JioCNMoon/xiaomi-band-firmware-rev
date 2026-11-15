/* nsh @ 0xc70ee4e */

undefined4 nsh(int param_1)

{
  int iVar1;
  uint uVar2;
  code *unaff_r5;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  if (unaff_r5 == (code *)0x0) {
LAB_0c70ee6c:
    *(uint *)(param_1 + 0xc) = uVar2 + 4;
    return 1;
  }
  if ((uVar2 < 0xfffffffc) && (uVar2 + 4 <= *(uint *)(param_1 + 8))) {
    iVar1 = (*unaff_r5)(param_1,&stack0x00000004);
    if (iVar1 != 0) {
      uVar2 = *(uint *)(param_1 + 0xc);
      goto LAB_0c70ee6c;
    }
    iVar1 = *(int *)(param_1 + 0x10);
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar1 = iRam0c70ee9c;
    }
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x10);
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar1 = iRam0c70ee98;
    }
    *(int *)(param_1 + 0x10) = iVar1;
  }
  return 0;
}


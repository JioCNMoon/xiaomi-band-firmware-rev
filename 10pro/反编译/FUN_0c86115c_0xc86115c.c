// FUN_0c86115c @ 0xc86115c  (thumb)

void FUN_0c86115c(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  uint uVar3;
  
  uVar1 = func_0x0c4c85b0(param_2);
  if (uVar1 < 0xb) {
    *(char *)(unaff_r4 + 4) = (char)(uVar1 << 1);
    iVar2 = unaff_r4 + 5;
    if (uVar1 == 0) goto LAB_0c861176;
  }
  else {
    uVar3 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar3);
    *(uint *)(unaff_r4 + 4) = uVar3 | 1;
    *(uint *)(unaff_r4 + 8) = uVar1;
    *(int *)(unaff_r4 + 0xc) = iVar2;
  }
  iVar2 = func_0x0c4c7d80(iVar2,param_2,uVar1);
LAB_0c861176:
  *(undefined1 *)(iVar2 + uVar1) = 0;
  *(undefined2 *)(unaff_r4 + 0x10) = param_3;
  *(undefined2 *)(unaff_r4 + 0x12) = param_4;
  return;
}



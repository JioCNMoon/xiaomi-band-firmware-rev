// FUN_0c09c620 @ 0xc09c620  (thumb)

void FUN_0c09c620(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = *(int *)(iVar2 + 0x248) + -1;
  *(int *)(iVar2 + 0x248) = iVar1;
  if (0 < iVar1) {
    return;
  }
  FUN_0c0a9fa0(4,0x2cb3794c,0xfe,0x2cce15e4,0x2cb37990);
  FUN_0c0adae4(iVar2);
  return;
}



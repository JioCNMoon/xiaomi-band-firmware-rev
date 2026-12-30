// FUN_0c455910 @ 0xc455910  (thumb)

void FUN_0c455910(int param_1,undefined4 *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_18;
  int iStack_14;
  
  uStack_18 = *param_2;
  uVar1 = *(uint *)(param_1 + 0x89c) & 0xfffeffff;
  if (uVar1 == 2) {
    iRam201102b4 = param_2[1] * 100 + iRam201102b4;
    iVar4 = iRam201102b4 / 0xb2;
    iRam201102b4 = iRam201102b4 % 0xb2;
  }
  else {
    iVar3 = param_2[1] * 0x49;
    if (uVar1 != 3) {
      iVar3 = iVar3 + iRam201102ac;
      iVar4 = iVar3 / 0x70;
      iRam201102ac = iVar3 % 0x70;
      iStack_14 = iVar4;
      FUN_0c4552d0(param_1,&uStack_18);
      goto joined_r0x0c45599a;
    }
    iVar3 = iVar3 + iRam201102b0;
    iVar4 = iVar3 / 0x68;
    iRam201102b0 = iVar3 % 0x68;
  }
  iStack_14 = iVar4;
  FUN_0c4552d0(param_1,&uStack_18);
joined_r0x0c45599a:
  if (iVar4 < 0) {
    cVar2 = '\x04';
  }
  else {
    cVar2 = (iVar4 != 0) << 3;
  }
  *(char *)(param_1 + 0x8b1) = cVar2;
  FUN_0c9a733c(param_1,-*(int *)(param_1 + 0x8ac));
  return;
}



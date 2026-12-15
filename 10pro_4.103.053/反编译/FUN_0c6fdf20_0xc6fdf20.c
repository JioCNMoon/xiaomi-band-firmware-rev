// FUN_0c6fdf20 @ 0xc6fdf20  (thumb)

void FUN_0c6fdf20(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = *param_1;
  uVar3 = *(undefined4 *)(iVar2 + 0x90);
  *(byte *)(iVar2 + 0x8c) = *(byte *)(iVar2 + 0x8c) & 0xfe;
  if (*(int *)(iVar2 + 0x38) == 0) {
    uVar3 = 0x2cc784cc;
  }
  else {
    iVar1 = func_0x0c597210(*(int *)(iVar2 + 0x38),uVar3);
    if (iVar1 != 0) {
      func_0x0c5974a0(iVar1,0);
      func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x38),0x10);
      uVar4 = *(undefined4 *)(iVar2 + 0x38);
      *(byte *)(iVar2 + 0x6c) = *(byte *)(iVar2 + 0x6c) | 1;
      func_0x0c5974f0(uVar4);
      func_0x0c596e38(uVar4,0);
      *(byte *)(iVar2 + 0x6c) = *(byte *)(iVar2 + 0x6c) & 0xfe;
      func_0x0c596a48(uVar4,0x31,0);
      if (*(code **)(iVar2 + 0x48) != (code *)0x0) {
        (**(code **)(iVar2 + 0x48))(iVar2,uVar3,*(undefined4 *)(iVar2 + 0x60));
      }
      func_0x0c597770();
      (*(code *)0x1c053915)();
      return;
    }
    uVar3 = 0x2cc1cdc0;
  }
  FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd5234,uVar3);
  return;
}



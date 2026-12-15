// FUN_0c165a54 @ 0xc165a54  (thumb)

void FUN_0c165a54(int param_1)

{
  int iVar1;
  ushort uVar2;
  
  *(undefined2 *)(param_1 + 0x3e) = 0;
  uVar2 = *(short *)(param_1 + 0x3c) + 1;
  *(ushort *)(param_1 + 0x3c) = uVar2;
  if (7 < uVar2) {
    if (cRam20101305 == '\0') {
      iVar1 = func_0x0c195ed4();
    }
    else {
      FUN_0c175ce8(4,0x2cbdd238,0x542,0x2cd82168,0x2cbddaac);
      iVar1 = func_0x0c195ed4();
    }
    if (iVar1 != 0) {
      FUN_0c175ce8(3,0x2cbdd238,0x542,0x2cd82168,0x2cbddad0,iVar1);
      FUN_0c164264(iVar1);
    }
    FUN_0c160b0c(*(undefined4 *)(param_1 + 0x28));
    FUN_0c163638();
    FUN_0c163638(*(undefined4 *)(param_1 + 0x24));
    FUN_0c163638(*(undefined4 *)(param_1 + 0x34));
    FUN_0c163638(*(undefined4 *)(param_1 + 0x38));
    *(undefined2 *)(param_1 + 0x3c) = 0;
    return;
  }
  return;
}



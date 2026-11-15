// widget12_emoji_update @ 0xc99b520  (FUN_0c3a2658)

void widget12_emoji_update(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if ((((param_2[2] != 0) && (param_2[3] != 0)) && (param_2[1] != 0)) && (param_2[5] != 0)) {
    uVar2 = param_2[1];
    uVar4 = param_2[2];
    uVar5 = param_2[3];
    *(undefined4 *)(param_1 + 0x5c) = *param_2;
    *(undefined4 *)(param_1 + 0x60) = uVar2;
    *(undefined4 *)(param_1 + 100) = uVar4;
    *(undefined4 *)(param_1 + 0x68) = uVar5;
    uVar2 = param_2[5];
    uVar4 = param_2[6];
    uVar5 = param_2[7];
    *(undefined4 *)(param_1 + 0x6c) = param_2[4];
    *(undefined4 *)(param_1 + 0x70) = uVar2;
    *(undefined4 *)(param_1 + 0x74) = uVar4;
    *(undefined4 *)(param_1 + 0x78) = uVar5;
    uVar2 = param_2[9];
    *(undefined4 *)(param_1 + 0x7c) = param_2[8];
    *(undefined4 *)(param_1 + 0x80) = uVar2;
    return;
  }
  uVar3 = 0;
  iVar1 = func_0x0c124180(0x2ccab1a8,0xe9);
  if (iVar1 != 0) {
    *(byte *)(iVar1 + 0xb9) = *(byte *)(iVar1 + 0xb9) | 0x10;
    return;
  }
  uRam000000f8 = uVar3;
  uRam000000fc = unaff_r5;
  uRam00000100 = unaff_r4;
  func_0x0c99b1b0();
  return;
}



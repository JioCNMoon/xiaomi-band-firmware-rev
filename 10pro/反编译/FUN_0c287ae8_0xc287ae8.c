// FUN_0c287ae8 @ 0xc287ae8  (thumb)

undefined4
FUN_0c287ae8(undefined4 *param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,char param_7,undefined1 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  func_0x0c4c8980(param_1,0,0x5e8);
  iVar3 = FUN_0c27f170(*(undefined4 *)(param_2 + 0x60),0x2cb4d1a0,1);
  if (iVar3 != 0) {
    param_1[1] = param_2;
    param_1[2] = param_4;
    param_1[0x150] = iVar3;
    *(undefined2 *)(param_1 + 0x10) = 0x100;
    *param_1 = *(undefined4 *)(param_2 + 100);
    if (param_4 != 0) {
      iVar3 = **(int **)(param_4 + 0x9c);
      param_1[4] = iVar3 + 0x14;
      param_1[5] = iVar3 + 0x38;
      param_1[3] = iVar3;
      FUN_0c27dc44();
      uVar4 = **(undefined4 **)(param_3 + 0x28);
      param_1[0x11] = 0;
      param_1[0x12] = uVar4;
      if (param_7 != '\0') {
        param_1[0x11] = *(undefined4 *)(*(int *)(param_4 + 0x9c) + 0x24);
      }
    }
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    uVar2 = uRam2ccf9d8c;
    uVar1 = uRam2ccf9d88;
    uVar4 = uRam2ccf9d84;
    param_1[0x13] = uRam2ccf9d80;
    param_1[0x14] = uVar4;
    param_1[0x15] = uVar1;
    param_1[0x16] = uVar2;
    uVar2 = uRam2ccf9d9c;
    uVar1 = uRam2ccf9d98;
    uVar4 = uRam2ccf9d94;
    param_1[0x17] = uRam2ccf9d90;
    param_1[0x18] = uVar4;
    param_1[0x19] = uVar1;
    param_1[0x1a] = uVar2;
    param_1[0x151] = *(undefined4 *)(param_2 + 0x10);
    param_1[0x16e] = param_6;
    param_1[0x152] = param_5;
    *(undefined1 *)(param_1 + 0x16f) = param_8;
    param_1[0x170] = param_9;
    uVar2 = uRam2ccf9d7c;
    uVar1 = uRam2ccf9d78;
    uVar4 = uRam2ccf9d74;
    param_1[0x171] = uRam2ccf9d70;
    param_1[0x172] = uVar4;
    param_1[0x173] = uVar1;
    param_1[0x174] = uVar2;
    return 0;
  }
  return 7;
}



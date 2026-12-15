// FUN_0c401b28 @ 0xc401b28  (thumb)

int FUN_0c401b28(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  uVar3 = uRam2cdab44c;
  uVar2 = uRam2cdab448;
  uVar1 = uRam2cdab444;
  *(undefined4 *)(param_1 + 0x24) = uRam2cdab440;
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  uVar2 = uRam2cdab458;
  uVar1 = uRam2cdab454;
  *(undefined4 *)(param_1 + 0x34) = uRam2cdab450;
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  return param_1;
}



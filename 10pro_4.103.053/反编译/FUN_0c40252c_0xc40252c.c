// FUN_0c40252c @ 0xc40252c  (thumb)

int FUN_0c40252c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  *(undefined4 *)(param_1 + 8) = 0;
  uVar3 = uRam2cdab44c;
  uVar2 = uRam2cdab448;
  uVar1 = uRam2cdab444;
  *(undefined4 *)(param_1 + 0xc) = uRam2cdab440;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  uVar2 = uRam2cdab458;
  uVar1 = uRam2cdab454;
  *(undefined4 *)(param_1 + 0x1c) = uRam2cdab450;
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return param_1;
}



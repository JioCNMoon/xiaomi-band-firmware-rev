// FUN_0c6da294 @ 0xc6da294  (thumb)

undefined4 FUN_0c6da294(undefined2 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *param_1 = 0x100;
  uVar2 = uRam2cd85490;
  uVar1 = uRam2cd8548c;
  param_1[6] = uRam2cd85494;
  *(undefined4 *)(param_1 + 2) = uVar1;
  *(undefined4 *)(param_1 + 4) = uVar2;
  return 0;
}



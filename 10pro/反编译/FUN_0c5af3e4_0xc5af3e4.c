// FUN_0c5af3e4 @ 0xc5af3e4  (thumb)

void FUN_0c5af3e4(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_0c130d20(6,0x2cbe8c08,0x2cbe6f9c,0x2cd3eae8);
  iVar2 = func_0x0c4c8310(param_1);
  func_0x0c4c80f0(*(undefined4 *)(iVar2 + 0xf8));
  func_0x0c4c82c0(*(undefined4 *)(iVar2 + 0xf8));
  FUN_0c130d20(6,0x2cbe8c20,0x2cbe6f9c,0x2cd3eb08,1);
  uRam2011ff3c = 0;
  func_0x0c4c8960(*(undefined4 *)(iVar2 + 4),1);
  func_0x0c4c8960(*(undefined4 *)(iVar2 + 8),1);
  func_0x0c4c8960(*(undefined4 *)(iVar2 + 0xf0),1);
  func_0x0c4c8960(*(undefined4 *)(iVar2 + 0xf4),1);
  puVar4 = (undefined4 *)(iVar2 + 0x48);
  do {
    puVar1 = puVar4 + -0x12;
    do {
      puVar3 = puVar1;
      *(undefined1 *)(puVar3 + 0xb) = 0;
      puVar1 = puVar3 + 6;
      func_0x0c4c8cb8(*puVar1,0xffffff,0);
    } while (puVar1 != puVar4);
    puVar4 = puVar3 + 0x18;
  } while (puVar4 != (undefined4 *)(iVar2 + 0x120));
  func_0x0c4c91b0(*(undefined4 *)(iVar2 + 0x14),1);
  return;
}



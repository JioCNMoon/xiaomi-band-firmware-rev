// FUN_0c0dcbf8 @ 0xc0dcbf8  (thumb)

undefined4 FUN_0c0dcbf8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  
  puVar3 = *(undefined1 **)(param_1 + 0xa8);
  uVar1 = func_0x0c4c8e80(*(undefined4 *)(puVar3 + 0x28));
  *(undefined4 *)(puVar3 + 0x28) = uVar1;
  uVar1 = func_0x0c4c8e80(*(undefined4 *)(puVar3 + 0x38));
  *(undefined4 *)(puVar3 + 0x38) = uVar1;
  iVar2 = (uint)**(byte **)(param_1 + 0xa8) - (uint)*pbRam200c7b90;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  uVar1 = FUN_0c160020(*puVar3,*(undefined4 *)(puVar3 + 4),iVar2,(uint)*pbRam200c7b90,param_4);
  puVar3[0xf] = 1;
  puVar3[0x5c] = 0;
  puVar3[0x11] = 0;
  *(undefined4 *)(puVar3 + 0x14) = 0;
  *(undefined2 *)(puVar3 + 0x18) = 0;
  FUN_0c12a25c(puVar3 + 0x50,0,0);
  FUN_0c0e77f4(puVar3 + 0x60,0x2cb232f4,0,0);
  return uVar1;
}



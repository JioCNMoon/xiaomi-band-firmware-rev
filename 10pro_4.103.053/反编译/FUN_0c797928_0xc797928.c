// FUN_0c797928 @ 0xc797928  (thumb)

void FUN_0c797928(uint param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  
  puVar1 = (uint *)FUN_0ca57fd4(param_1 * 0x12 + 8);
  if (puVar1 != (uint *)0x0) {
    uVar4 = 0;
    *puVar1 = param_1;
    puVar1[1] = 0x100;
    puVar3 = puVar1 + 2;
    do {
      uVar4 = uVar4 + 1;
      *(undefined2 *)(puVar3 + 1) = 1;
      *(undefined4 *)((int)puVar3 + 6) = 0;
      *(undefined4 *)((int)puVar3 + 10) = 0;
      *(undefined2 *)((int)puVar3 + 0xe) = 0;
      *(undefined2 *)(puVar3 + 4) = 0;
      puVar3 = (uint *)((int)puVar3 + 0x12);
    } while ((uVar4 & 0xff) < (param_1 & 0xff));
    puVar3 = (uint *)(param_3 + -4);
    puVar2 = puVar3 + param_1;
    puVar1 = puVar1 + 2;
    do {
      puVar3 = puVar3 + 1;
      *puVar1 = *puVar3;
      puVar1 = (uint *)((int)puVar1 + 0x12);
    } while (puVar3 != puVar2);
  }
  return;
}



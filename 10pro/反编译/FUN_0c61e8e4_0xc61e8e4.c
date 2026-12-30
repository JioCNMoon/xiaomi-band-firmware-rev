// FUN_0c61e8e4 @ 0xc61e8e4  (thumb)

void FUN_0c61e8e4(int param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined4 *param_5)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0xc);
  *puVar1 = *param_2;
  *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(param_2 + 1);
  puVar1[2] = *param_3;
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_3 + 1);
  puVar1[4] = *param_4;
  *(undefined1 *)(puVar1 + 5) = *(undefined1 *)(param_4 + 1);
  uVar2 = param_5[1];
  *(undefined4 *)(puVar1 + 6) = *param_5;
  *(undefined4 *)((int)puVar1 + 0x34) = uVar2;
  *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(param_5 + 2);
  *(undefined8 **)(param_1 + 0xc) = puVar1 + 8;
  if ((*(ushort *)(*(int *)(param_1 + 0x14) + 0x22) & 6) == 0) {
    FUN_0c612d2c();
    return;
  }
  FUN_0c613014(param_1,puVar1,0);
  return;
}



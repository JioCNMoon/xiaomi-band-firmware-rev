// FUN_0c298fc4 @ 0xc298fc4  (thumb)

void FUN_0c298fc4(int param_1,int param_2,char *param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  puVar7 = (undefined4 *)(param_2 + 0xb0);
  puVar8 = (undefined4 *)(param_1 + 0xd34);
  do {
    puVar9 = puVar8;
    puVar6 = puVar7;
    uVar5 = puVar6[1];
    uVar4 = puVar6[2];
    uVar3 = puVar6[3];
    puVar7 = puVar6 + 4;
    *puVar9 = *puVar6;
    puVar9[1] = uVar5;
    puVar9[2] = uVar4;
    puVar9[3] = uVar3;
    puVar8 = puVar9 + 4;
  } while (puVar7 != (undefined4 *)(param_2 + 0xd0));
  uVar4 = puVar6[5];
  uVar3 = puVar6[6];
  puVar9[4] = *puVar7;
  puVar9[5] = uVar4;
  puVar9[6] = uVar3;
  *(undefined2 *)(puVar9 + 7) = *(undefined2 *)(puVar6 + 7);
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    *(undefined1 *)(param_1 + 0xd6c) = 0;
  }
  else {
    pcVar2 = param_3;
    puVar7 = (undefined4 *)(param_1 + 0xd6c);
    do {
      puVar8 = puVar7;
      pcVar1 = pcVar2;
      uVar5 = *(undefined4 *)(pcVar1 + 4);
      uVar4 = *(undefined4 *)(pcVar1 + 8);
      uVar3 = *(undefined4 *)(pcVar1 + 0xc);
      pcVar2 = pcVar1 + 0x10;
      *puVar8 = *(undefined4 *)pcVar1;
      puVar8[1] = uVar5;
      puVar8[2] = uVar4;
      puVar8[3] = uVar3;
      puVar7 = puVar8 + 4;
    } while (pcVar2 != param_3 + 0x20);
    uVar4 = *(undefined4 *)(pcVar1 + 0x14);
    uVar3 = *(undefined4 *)(pcVar1 + 0x18);
    puVar8[4] = *(undefined4 *)pcVar2;
    puVar8[5] = uVar4;
    puVar8[6] = uVar3;
    *(undefined2 *)(puVar8 + 7) = *(undefined2 *)(pcVar1 + 0x1c);
  }
  *(undefined4 *)(param_1 + 0xda0) = **(undefined4 **)(param_2 + 0x1c4);
  *(uint *)(param_1 + 0xda4) = *(uint *)(*(int *)(param_2 + 0x1c4) + 0x44) & 0x3ffffff;
  *(undefined4 *)(param_1 + 0xd64) = *(undefined4 *)(param_2 + 0x2fc);
  uVar3 = *(undefined4 *)(param_2 + 0x300);
  *(undefined4 *)(param_1 + 0xd9c) = param_4;
  *(undefined4 *)(param_1 + 0xd68) = uVar3;
  return;
}



// FUN_0c9b6868 @ 0xc9b6868  (thumb)

void FUN_0c9b6868(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    *(undefined4 *)(param_1 + 0x84) = *param_2;
    *(undefined4 *)(param_1 + 0x88) = uVar1;
    *(undefined4 *)(param_1 + 0x8c) = uVar2;
    puVar3 = (undefined4 *)param_2[1];
    if (puVar3 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x88) = 0;
    }
    else {
      uVar1 = puVar3[1];
      uVar2 = puVar3[2];
      uVar4 = puVar3[3];
      *(undefined4 *)(param_1 + 0x90) = *puVar3;
      *(undefined4 *)(param_1 + 0x94) = uVar1;
      *(undefined4 *)(param_1 + 0x98) = uVar2;
      *(undefined4 *)(param_1 + 0x9c) = uVar4;
      uVar1 = puVar3[5];
      uVar2 = puVar3[6];
      uVar4 = puVar3[7];
      *(undefined4 *)(param_1 + 0xa0) = puVar3[4];
      *(undefined4 *)(param_1 + 0xa4) = uVar1;
      *(undefined4 *)(param_1 + 0xa8) = uVar2;
      *(undefined4 *)(param_1 + 0xac) = uVar4;
      uVar1 = puVar3[9];
      uVar2 = puVar3[10];
      uVar4 = puVar3[0xb];
      *(undefined4 *)(param_1 + 0xb0) = puVar3[8];
      *(undefined4 *)(param_1 + 0xb4) = uVar1;
      *(undefined4 *)(param_1 + 0xb8) = uVar2;
      *(undefined4 *)(param_1 + 0xbc) = uVar4;
      uVar1 = puVar3[0xd];
      *(undefined4 *)(param_1 + 0xc0) = puVar3[0xc];
      *(undefined4 *)(param_1 + 0xc4) = uVar1;
      *(undefined4 **)(param_1 + 0x88) = (undefined4 *)(param_1 + 0x90);
    }
  }
  if (param_3 != (undefined4 *)0x0) {
    uVar1 = param_3[1];
    uVar2 = param_3[2];
    *(undefined4 *)(param_1 + 200) = *param_3;
    *(undefined4 *)(param_1 + 0xcc) = uVar1;
    *(undefined4 *)(param_1 + 0xd0) = uVar2;
    puVar3 = (undefined4 *)param_3[1];
    if (puVar3 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xcc) = 0;
      return;
    }
    uVar1 = puVar3[1];
    uVar2 = puVar3[2];
    uVar4 = puVar3[3];
    *(undefined4 *)(param_1 + 0xd4) = *puVar3;
    *(undefined4 *)(param_1 + 0xd8) = uVar1;
    *(undefined4 *)(param_1 + 0xdc) = uVar2;
    *(undefined4 *)(param_1 + 0xe0) = uVar4;
    uVar1 = puVar3[5];
    uVar2 = puVar3[6];
    uVar4 = puVar3[7];
    *(undefined4 *)(param_1 + 0xe4) = puVar3[4];
    *(undefined4 *)(param_1 + 0xe8) = uVar1;
    *(undefined4 *)(param_1 + 0xec) = uVar2;
    *(undefined4 *)(param_1 + 0xf0) = uVar4;
    uVar1 = puVar3[9];
    uVar2 = puVar3[10];
    uVar4 = puVar3[0xb];
    *(undefined4 *)(param_1 + 0xf4) = puVar3[8];
    *(undefined4 *)(param_1 + 0xf8) = uVar1;
    *(undefined4 *)(param_1 + 0xfc) = uVar2;
    *(undefined4 *)(param_1 + 0x100) = uVar4;
    uVar1 = puVar3[0xd];
    *(undefined4 *)(param_1 + 0x104) = puVar3[0xc];
    *(undefined4 *)(param_1 + 0x108) = uVar1;
    *(undefined4 **)(param_1 + 0xcc) = (undefined4 *)(param_1 + 0xd4);
  }
  return;
}



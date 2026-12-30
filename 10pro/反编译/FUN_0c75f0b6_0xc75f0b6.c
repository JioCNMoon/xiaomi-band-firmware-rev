// FUN_0c75f0b6 @ 0xc75f0b6  (thumb)

void FUN_0c75f0b6(short *param_1,undefined4 param_2,undefined1 param_3)

{
  short sVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  *(undefined1 *)(param_1 + 3) = param_3;
  for (iVar4 = *(int *)*puRam2013c3bc; (iVar4 != 0 && (*(short *)(iVar4 + 0x28) != *param_1));
      iVar4 = *(int *)(iVar4 + -4)) {
  }
  if ((char)param_1[5] != '\x01') {
    if ((char)param_1[5] == -0x7f) {
      iVar2 = ctrl_data_init(0x44);
      func_0x0c4c8980(iVar2,0,0x44);
      uVar5 = *(undefined4 *)(iVar4 + 0x24);
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar4 + 0x20);
      *(undefined4 *)(iVar2 + 0x14) = uVar5;
      *(undefined2 *)(iVar2 + 2) = 0x1f;
      *(undefined **)(iVar2 + 0xc) = &UNK_0c81e2f9;
      *(undefined4 *)(iVar2 + 0x34) = 0x10030;
      FUN_0c745b0c(iVar2);
      return;
    }
    puVar3 = (undefined2 *)ctrl_data_init(0x28);
    func_0x0c4c8980(puVar3,0,0x28);
    uVar5 = *(undefined4 *)(iVar4 + 0x20);
    *(undefined4 *)(puVar3 + 0xe) = *(undefined4 *)(iVar4 + 0x24);
    *(undefined4 *)(puVar3 + 0xc) = uVar5;
    sVar1 = param_1[5];
    *(undefined1 *)(puVar3 + 8) = 1;
    *puVar3 = 0x27;
    *(undefined4 *)(puVar3 + 0x10) = 0x10205;
    puVar3[0x12] = 0xfa;
    *(undefined **)(puVar3 + 10) = &UNK_0c81e2f9;
    *(bool *)((int)puVar3 + 0x11) = (char)sVar1 == '\x02';
    WeightVector(puVar3);
    return;
  }
  *(undefined1 *)(param_1 + 6) = 1;
  uVar5 = FUN_0c73f1cc(iVar4 + 0x20,0x4002);
  *(undefined4 *)(param_1 + 8) = uVar5;
  return;
}



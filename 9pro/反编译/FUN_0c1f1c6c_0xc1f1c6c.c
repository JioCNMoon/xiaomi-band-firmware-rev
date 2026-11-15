//  @ 0xc1f1c6c  (thumb)

void FUN_0c1f1c6c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 extraout_r1;
  undefined *puVar2;
  undefined *puVar3;
  
  if ((param_2 != 0) && (param_1 != 0)) {
    func_0x0c06b0e8(6,0x2c68a263,0x2c68a257,0x2c68cbcd,param_1,param_2,
                    *(undefined2 *)(param_2 + 0x16),*(undefined2 *)(param_2 + 0x14),
                    *(undefined4 *)(param_2 + 0x68));
    if (param_3 == 0) {
      *(uint *)(param_1 + 0x30) = *(byte *)(param_2 + 0x18) & 3;
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) & 0xfc | 1;
    }
    *(int *)(param_1 + 0x24) = param_2;
    iVar1 = FUN_0c1ef340(param_2,1);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x28) = extraout_r1;
      puVar2 = *(undefined **)(param_2 + 0x68);
      puVar3 = &UNK_0c26f371;
      *(undefined **)(param_1 + 0x2c) = puVar2;
      if (puVar2 == &UNK_0c26f371) {
        func_0x0c064b8a(0x2c68a29c,0x94,0);
      }
      *(undefined **)(param_2 + 0x68) = puVar3;
    }
    else {
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
  }
  return;
}



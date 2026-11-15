//  @ 0xc31aaec  (thumb)

void FUN_0c31aaec(int param_1,undefined2 *param_2,undefined4 param_3,code *param_4)

{
  undefined2 uVar1;
  uint uVar2;
  uint *puVar3;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  uint uStack_30;
  undefined1 *puStack_2c;
  
  puVar3 = *(uint **)(param_1 + 4);
  if (*(short *)(param_1 + 2) == 0) {
    uVar2 = *puVar3;
    if (uVar2 == 0) {
      uVar1 = 0xe2;
    }
    else {
      if ((uVar2 < 0x21) && ((uVar2 & 3) == 0)) {
        do {
          func_0x0c45d4b4(param_2 + (uint)(ushort)param_2[3] * 2 + 6,
                          puVar3[1] + (uint)(ushort)param_2[3] * 4,3);
          *puVar3 = *puVar3 - 4;
          param_2[3] = param_2[3] + 1;
          uStack_30 = *puVar3;
        } while (uStack_30 != 0);
        uStack_40 = *param_2;
        uStack_3e = 0x12;
        uStack_38 = *(undefined4 *)(param_2 + 6);
        uStack_32 = 1;
        puStack_2c = (undefined1 *)func_0x0c071170(6);
        *puStack_2c = 2;
        *(undefined2 *)(puStack_2c + 2) = 0;
        *(undefined2 *)(puStack_2c + 4) = 0xffff;
        uStack_3c = 300;
        uStack_34 = 0;
        FUN_0c31a6b4(4,&uStack_40,param_2,&UNK_0c39e6f5,param_3,param_4);
        func_0x0c070790(puStack_2c);
        goto LAB_0c31ab90;
      }
      uVar1 = 0xe0;
    }
    *(undefined2 *)(param_1 + 2) = uVar1;
  }
LAB_0c31ab90:
  if (*(short *)(param_1 + 2) != 0) {
    if (param_4 != (code *)0x0) {
      (*param_4)(param_3,*param_2,*(short *)(param_1 + 2),param_2[1],0);
    }
    func_0x0c070790(param_2);
  }
  if (*(int *)(param_1 + 4) != 0) {
    if (puVar3[1] != 0) {
      func_0x0c070790();
    }
    func_0x0c070790(*(undefined4 *)(param_1 + 4));
  }
  return;
}



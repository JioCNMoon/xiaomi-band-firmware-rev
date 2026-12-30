// FUN_0c75e0c0 @ 0xc75e0c0  (thumb)

undefined4 FUN_0c75e0c0(undefined4 *param_1,uint param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x106;
  }
  if ((-1 < (int)(param_2 << 0x1f)) && ((param_2 & 0x3e) != 0x3e)) {
    puVar2 = (undefined4 *)ctrl_data_init(0x20);
    if (param_3 != (undefined4 *)0x0) {
      uVar3 = param_3[1];
      uVar4 = param_3[2];
      uVar5 = param_3[3];
      *puVar2 = *param_3;
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar5;
      param_3 = puVar2;
    }
    puVar2[6] = param_3;
    puVar2[4] = *param_1;
    uVar1 = *(undefined2 *)(param_1 + 1);
    puVar2[7] = puVar2 + 4;
    *(undefined2 *)(puVar2 + 5) = uVar1;
    *(short *)((int)puVar2 + 0x16) = (short)param_2;
    uVar3 = FUN_0c7521fc(1,&UNK_0c81d6c5,puVar2,puVar2,param_4);
    return uVar3;
  }
  return 0x106;
}



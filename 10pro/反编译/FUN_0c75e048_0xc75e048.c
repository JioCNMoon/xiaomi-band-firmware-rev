// FUN_0c75e048 @ 0xc75e048  (thumb)

undefined4 FUN_0c75e048(uint param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((param_1 & 0x3e) - 1 < 0x39) {
    if (param_3 == 0) {
      param_3 = 1;
    }
    puVar1 = (undefined4 *)ctrl_data_init(0x20);
    if (param_2 != (undefined4 *)0x0) {
      uVar2 = param_2[1];
      uVar3 = param_2[2];
      uVar4 = param_2[3];
      *puVar1 = *param_2;
      puVar1[1] = uVar2;
      puVar1[2] = uVar3;
      puVar1[3] = uVar4;
      param_2 = puVar1;
    }
    puVar1[6] = param_2;
    *(short *)((int)puVar1 + 0x16) = (short)(param_1 & 0x3e) + 1;
    puVar1[7] = 0;
    uVar2 = FUN_0c7521fc(param_3,&UNK_0c81d249,puVar1,0,param_4);
    return uVar2;
  }
  return 0x106;
}



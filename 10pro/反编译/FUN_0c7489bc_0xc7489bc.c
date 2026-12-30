// FUN_0c7489bc @ 0xc7489bc  (thumb)

void FUN_0c7489bc(int param_1,undefined2 *param_2,undefined4 param_3,code *param_4)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  uint *puVar5;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  uint uStack_30;
  undefined1 *puStack_2c;
  
  FUN_0c72a26c(0x18,0x2cd9fa58);
  sVar3 = *(short *)(param_1 + 2);
  puVar5 = *(uint **)(param_1 + 4);
  if (sVar3 == 0) {
    uVar4 = *puVar5;
    if (uVar4 == 0) {
      sVar3 = 0xe2;
      *(undefined2 *)(param_1 + 2) = 0xe2;
    }
    else if ((uVar4 < 0x21) && ((uVar4 & 3) == 0)) {
      uVar1 = param_2[3];
      do {
        FUN_0c72c0ec(param_2 + (uint)uVar1 * 2 + 6,puVar5[1] + (uint)uVar1 * 4,3,1);
        *puVar5 = *puVar5 - 4;
        uVar1 = param_2[3] + 1;
        param_2[3] = uVar1;
        uStack_30 = *puVar5;
      } while (uStack_30 != 0);
      uStack_3e = 0x12;
      uStack_32 = 1;
      uStack_40 = *param_2;
      uStack_38 = *(undefined4 *)(param_2 + 6);
      puStack_2c = (undefined1 *)ctrl_data_init(6);
      *puStack_2c = 2;
      *(undefined2 *)(puStack_2c + 2) = 0;
      *(undefined2 *)(puStack_2c + 4) = 0xffff;
      uStack_3c = 300;
      uStack_34 = 0;
      FUN_0c74a418(4,&uStack_40,param_2,&UNK_0c8097d5,param_3,param_4);
      status_init(puStack_2c);
      sVar3 = *(short *)(param_1 + 2);
      if (sVar3 == 0) goto LAB_0c7489fc;
    }
    else {
      sVar3 = 0xe0;
      *(undefined2 *)(param_1 + 2) = 0xe0;
    }
  }
  if (param_4 != (code *)0x0) {
    (*param_4)(param_3,*param_2,sVar3,param_2[1],0);
  }
  status_init(param_2);
LAB_0c7489fc:
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 != 0) {
    if (puVar5[1] != 0) {
      status_init(puVar5[1]);
      iVar2 = *(int *)(param_1 + 4);
    }
    status_init(iVar2);
  }
  FUN_0c72a308(0x18,0x2cd9fa58);
  return;
}



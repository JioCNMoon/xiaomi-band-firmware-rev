// FUN_0c758984 @ 0xc758984  (thumb)

void FUN_0c758984(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined *puStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  if ((param_1 == 0) || (iVar1 = FUN_0c75b6ac(param_3 + 0x10), iVar1 == 0)) {
    if (pcRam2013c244 != (code *)0x0) {
      (*pcRam2013c244)(param_3 + 0x10,0);
    }
  }
  else {
    puVar2 = (undefined4 *)ctrl_data_init(0x30);
    func_0x0c4c8980(puVar2,0,0x30);
    puVar5 = *(undefined4 **)(param_3 + 0x18);
    if (puVar5 != (undefined4 *)0x0) {
      uVar3 = puVar5[1];
      uVar4 = puVar5[2];
      uVar6 = puVar5[3];
      *puVar2 = *puVar5;
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar6;
    }
    puVar5 = (undefined4 *)FUN_0c72add4(0x10);
    puVar5[3] = iVar1;
    *puVar5 = 3;
    puVar5[1] = uRam2013c13c & 0xff;
    puVar5[2] = puVar2;
    FUN_0c72adf0(0x2013c2cc,puVar5);
    uRam2013c13c = uRam2013c13c + 1;
    uStack_24 = *(undefined2 *)(iVar1 + 0xe);
    puStack_28 = &UNK_0c818a4d;
    uStack_21 = 0;
    uStack_22 = (undefined1)puVar5[1];
    if (*(int *)(param_3 + 0x18) != 0) {
      FUN_0c763d20();
      status_init(param_3);
      return;
    }
    FUN_0c763cec(&puStack_28);
  }
  status_init(param_3);
  return;
}



// FUN_0c77c898 @ 0xc77c898  (thumb)

void FUN_0c77c898(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  bool bVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined1 *)ctrl_data_init(0x56);
    func_0x0c4c8980(puVar1,0,0x56);
    uVar3 = *param_1;
    *(undefined4 *)(puVar1 + 6) = param_1[1];
    *(undefined4 *)(puVar1 + 2) = uVar3;
    bVar4 = (*(byte *)((int)param_1 + 7) & 1) == 0;
    if (bVar4) {
      param_1 = (undefined4 *)0x2;
    }
    uVar2 = SUB41(param_1,0);
    if (!bVar4) {
      uVar2 = 4;
    }
    *puVar1 = uVar2;
    FUN_0c72b9cc(uRam2013c488,&UNK_0c83b275,&UNK_0c83b275,puVar1,5);
    return;
  }
  return;
}



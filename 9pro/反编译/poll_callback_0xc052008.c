// poll_callback @ 0xc052008  (thumb)

void poll_callback(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  
  puVar1 = (undefined1 *)FUN_0c04b8a4(10);
  if (puVar1 == (undefined1 *)0x0) {
    func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce1e,0x2e0);
  }
  else {
    puVar3 = puVar1 + 3;
    *puVar1 = 0;
    puVar2 = (undefined1 *)(param_1 + -1);
    do {
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar2;
    } while (puVar2 != (undefined1 *)(param_1 + 5));
    bind_new_phone_stage_1(0x602,2,puVar1,10);
    iVar4 = 0x1f5;
    *(undefined2 *)(iRam200b45b4 + 0xc) = 0x602;
    while( true ) {
      if ((*(int *)(iRam200b45b4 + 8) != 0) || (iVar4 = iVar4 + -1, iVar4 == 0)) break;
      func_0x0c06e82c(1000);
    }
    *(undefined4 *)(iRam200b45b4 + 8) = 0;
    FUN_0c04b8ae(puVar1);
  }
  return;
}



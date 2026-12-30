// FUN_0c4d5dec @ 0xc4d5dec  (thumb)

void FUN_0c4d5dec(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined2 uStack_42;
  undefined1 auStack_40 [36];
  
  puVar3 = (undefined1 *)(param_1 + 0x7c4);
  bVar1 = false;
  uStack_42 = 0x18;
  func_0x0c4349c0(puVar3,0,0x54);
  *(int *)(param_1 + 0x814) = param_1;
  FUN_0c068350(auStack_40,0x20,0x2c7b6878,0x2c7b13b8);
  iVar2 = FUN_0c0e948c(auStack_40,puVar3,&uStack_42);
  if (iVar2 != 0) {
    uVar5 = 2;
    goto LAB_0c4d5e62;
  }
  uVar5 = 2;
  puVar4 = puVar3;
  while( true ) {
    puVar3 = puVar4 + 0x18;
    *puVar4 = uVar5;
    if (bVar1) {
      return;
    }
    FUN_0c068350(auStack_40,0x20,0x2c7b6878,0x2c7b13d4);
    iVar2 = FUN_0c0e948c(auStack_40,puVar3,&uStack_42);
    bVar1 = true;
    if (iVar2 == 0) break;
    uVar5 = 3;
LAB_0c4d5e62:
    func_0x0c4349c0(puVar3,0,0x18);
    puVar4 = puVar3;
  }
  *(undefined1 *)(param_1 + 0x7dc) = 3;
  return;
}



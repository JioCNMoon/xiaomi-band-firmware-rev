//  @ 0xc329794  (thumb)

void FUN_0c329794(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  *(undefined1 *)(param_1 + 3) = 1;
  iVar1 = FUN_0c3272b0(*param_1);
  iVar1 = iVar1 + 0x20;
  if (*(char *)(param_1 + 5) == '\x01') {
    *(undefined1 *)(param_1 + 6) = 1;
    uVar3 = func_0x0c316170(iVar1,0x4002);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  else if (*(char *)(param_1 + 5) == -0x7f) {
    iVar4 = func_0x0c071170(0x44);
    func_0x0c4349c0(iVar4,0,0x44);
    func_0x0c4349f0(iVar4 + 0x10,iVar1,8);
    *(undefined2 *)(iVar4 + 2) = 0x1f;
    *(undefined1 *)(iVar4 + 0x21) = 0;
    *(undefined **)(iVar4 + 0xc) = &UNK_0c3a84b9;
    *(undefined4 *)(iVar4 + 0x34) = 0x10030;
    func_0x0c31a0fc(iVar4);
  }
  else {
    puVar2 = (undefined2 *)func_0x0c071170(0x28);
    func_0x0c4349c0(puVar2,0,0x28);
    func_0x0c4349f0(puVar2 + 0xc,iVar1,8);
    *(bool *)((int)puVar2 + 0x11) = *(char *)(param_1 + 5) == '\x02';
    *puVar2 = 0x27;
    *(undefined1 *)(puVar2 + 8) = 1;
    *(undefined4 *)(puVar2 + 0x10) = 0x101f2;
    *(undefined **)(puVar2 + 10) = &UNK_0c3a84b9;
    puVar2[0x12] = 0xfa;
    func_0x0c30ef08(uRam200d4e88,&UNK_0c399ac1,&UNK_0c38e351,puVar2,1);
  }
  return;
}



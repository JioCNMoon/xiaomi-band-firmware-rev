// FUN_0c1d7b98 @ 0xc1d7b98  (thumb)

undefined4 FUN_0c1d7b98(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  
  piVar1 = (int *)FUN_0c9c1e5c(0xd0);
  if (piVar1 != (int *)0x0) {
    FUN_0c566c2c();
  }
  pcVar5 = *(code **)(*piVar1 + 8);
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar2 + 3) = 0xff01;
    puVar2[2] = 0x2cbcafe4;
    puVar2[4] = 0xffffffff;
    *puVar2 = 0x2cdbc620;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
  }
  (*pcVar5)(piVar1);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c9c1e5c(0x38);
  if (iVar3 != 0) {
    FUN_0c5679e0();
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x4f0);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = 0x2cbcaff0;
    *puVar2 = 0x2cdbcd6c;
    puVar2[7] = 0;
    puVar2[8] = 0xffffffff;
    puVar2[9] = 0xffffffff;
    puVar2[10] = 0xffffffff;
    *(undefined2 *)(puVar2 + 3) = 0xff00;
    puVar2[0xb] = 0xffffffff;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[1] = 0;
    puVar2[4] = 0;
    *(undefined1 *)(puVar2 + 0xc) = 0;
    FUN_0c581efc();
    puVar2[0x16] = 0x1000000;
    *(undefined8 *)(puVar2 + 0x18) = 0;
    *(undefined2 *)(puVar2 + 0x17) = 0;
    puVar2[0x1a] = 0;
    func_0x0c596e18(puVar2 + 0x1c,0,0xf0);
    func_0x0c596e18(puVar2 + 0x58,0,0xf0);
    puVar2[0xa1] = 0xffffffff;
    puVar2[0xa2] = 0;
    puVar2[0x9c] = 0xffffffff;
    puVar2[0x99] = 0x2cd77f5c;
    puVar2[0x9e] = 0x2cd77f8c;
    puVar2[0x94] = 0;
    puVar2[0x95] = 0;
    puVar2[0x96] = 0;
    puVar2[0x97] = 0;
    puVar2[0x9f] = 0;
    puVar2[0xa0] = 0;
    puVar2[0x98] = 0;
    puVar2[0x9a] = 0;
    puVar2[0x9d] = 0;
    func_0x0c596e18(puVar2 + 0xa4,0,0x30);
    func_0x0c596e18(puVar2 + 0xb0,0,0x30);
    puVar2[0xbc] = 0;
    puVar2[0xbd] = 0;
    puVar2[0xbe] = 0;
    puVar2[0xbf] = 0;
    puVar2[0xc0] = 0x2cbcaffc;
    puVar2[0x9b] = 10;
    uVar4 = FUN_0c9c1e5c(0x140);
    puVar2[0x9a] = uVar4;
    if (puVar2[0x9f] == 0) {
      puVar2[0xa0] = 10;
      uVar4 = FUN_0c9c1e5c(0x140);
      puVar2[0x9f] = uVar4;
    }
    puVar2[0xc2] = 0;
    puVar2[0xc3] = 0;
    puVar2[0xc4] = 0;
    *(undefined2 *)(puVar2 + 0xc5) = 0;
    puVar2[0xc6] = 0;
    func_0x0c596e18(puVar2 + 200,0,200);
    puVar2[0x138] = 0;
    puVar2[0x139] = 0;
    puVar2[0x13a] = 0;
  }
  (*pcVar5)(piVar1,puVar2);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c9c1e5c(600);
  if (iVar3 != 0) {
    FUN_0c597d50(iVar3,piVar1);
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c9c1e5c(0x31c);
  if (iVar3 != 0) {
    FUN_0c568fe8();
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c9c1e5c(0x110);
  if (iVar3 != 0) {
    FUN_0c56b64c(iVar3,piVar1);
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar2 + 3) = 0xff00;
    puVar2[2] = 0x2cbcb004;
    *puVar2 = 0x2cdbc834;
    puVar2[1] = 0;
  }
  (*pcVar5)(piVar1);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c9c1e5c(0xb0);
  if (iVar3 != 0) {
    FUN_0c56d7c0();
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c9c1e5c(0xd04);
  if (iVar3 != 0) {
    FUN_0c572654();
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c9c1e5c(0x88);
  if (iVar3 != 0) {
    FUN_0c576388();
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c9c1e5c(0x330);
  if (iVar3 != 0) {
    FUN_0c577008();
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c9c1e5c(0xb8);
  if (iVar3 != 0) {
    FUN_0c57b818();
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c9c1e5c(0x28);
  if (iVar3 != 0) {
    FUN_0c59c5c8();
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c9c1e5c(0x100);
  if (iVar3 != 0) {
    FUN_0c59cef8();
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c9c1e5c(0x28);
  if (iVar3 != 0) {
    FUN_0c5a0008();
  }
  (*pcVar5)(piVar1,iVar3);
  (**(code **)(*piVar1 + 0xc))(piVar1);
  (**(code **)(*piVar1 + 4))(piVar1);
  return 0;
}



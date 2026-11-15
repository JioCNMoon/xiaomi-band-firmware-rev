//  @ 0xc19a188  (thumb)

void FUN_0c19a188(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  
  uVar1 = func_0x0c3b5124(*(undefined4 *)(*(int *)(param_1 + 4) + 0x58),1,&UNK_0c21d7b9,param_1);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(int *)(*(int *)(param_1 + 4) + 0x3b8) = param_1;
  iVar2 = func_0x0c44c298();
  *(int *)(param_1 + 0x68) = iVar2;
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)func_0x0c064120();
    uVar4 = *puVar3;
    puVar3 = (undefined4 *)func_0x0c064120();
    uVar1 = func_0x0c068494(*puVar3);
    func_0x0c06b0e8(3,0x2c67517e,0x2c674cc0,uVar4,uVar1);
  }
  else {
    *(int *)(param_1 + 0x80) = param_1;
    func_0x0c092900(*(undefined4 *)(*(int *)(param_1 + 4) + 0x58),param_1 + 0x80,iVar2);
    func_0x0c0930c0(param_1 + 0x80,1,&UNK_0c218321);
    func_0x0c06b0e8(7,0x2c675195,0x2c674cc0,*(undefined4 *)(param_1 + 0x68));
  }
  iVar2 = func_0x0c44c298();
  *(int *)(param_1 + 0x6c) = iVar2;
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)func_0x0c064120();
    uVar4 = *puVar3;
    puVar3 = (undefined4 *)func_0x0c064120();
    uVar1 = func_0x0c068494(*puVar3);
    func_0x0c06b0e8(3,0x2c6751b9,0x2c674cc0,uVar4,uVar1);
  }
  else {
    *(int *)(param_1 + 0xdc) = param_1;
    func_0x0c092900(*(undefined4 *)(*(int *)(param_1 + 4) + 0x58),param_1 + 0xdc,iVar2);
    func_0x0c0930c0(param_1 + 0xdc,1,&UNK_0c218353);
    func_0x0c06b0e8(7,0x2c6751d1,0x2c674cc0,*(undefined4 *)(param_1 + 0x6c));
  }
  func_0x0c44d68c(param_1 + 0x24);
  func_0x0c44d68c(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x28);
  uVar1 = func_0x0c441070(0x2c676420);
  *(undefined4 *)(param_1 + 0x70) = uVar1;
  uVar1 = func_0x0c441070(0x2c676418);
  *(undefined4 *)(param_1 + 0x74) = uVar1;
  uVar1 = func_0x0c441070(0x2c67304c);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  uRam200a1a98 = func_0x0c441070(0x2c676408);
  uRam200a1a9c = func_0x0c441070(0x2c67300c);
  uVar1 = func_0x0c441070(0x2c676410);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  FUN_0c18795c(param_1,0x2c673054,0,0,0);
  FUN_0c18795c(param_1,0x2c64afbc,0,0,0);
  FUN_0c18795c(param_1,0x2c673044,0,0,0);
  FUN_0c18795c(param_1,0x2c676400,0,0,0);
  uVar1 = FUN_0c187a54(param_1,extraout_r1,5000,0,0,0,0,0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x148) = 0;
  return;
}



// FUN_0c49cf7a @ 0xc49cf7a  (thumb)

void FUN_0c49cf7a(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  
  func_0x0c4c8a30(uRam201128e0);
  uRam201127b0 = 0;
  uRam201127b4 = 0;
  uRam201127b8 = 0;
  uRam201127bc = 0;
  uRam201127c0 = 0;
  uRam201127c4 = 0;
  uRam201127c8 = 0;
  iRam201128e4 = 0;
  func_0x0c4c8090(uRam201128e0);
  uRam200d2e3c = FUN_0c9dcf28();
  uVar1 = FUN_0c9e0990();
  uRam200d2e58 = (undefined1)uVar1;
  FUN_0c130d20(6,0x2cbab7c8,0x2cbab7b8,0x2cd24cd8,uVar1,uRam200d2e3c);
  puVar4 = (undefined4 *)0x2cd24d70;
  puVar6 = (undefined4 *)0x201128c0;
  do {
    puVar5 = puVar4 + 1;
    uVar1 = FUN_0c125c38(*puVar4);
    *puVar6 = uVar1;
    puVar4 = puVar5;
    puVar6 = puVar6 + 1;
  } while (puVar5 != (undefined4 *)0x2cd24d84);
  FUN_0c49c290();
  uVar1 = uRam201128e0;
  uVar2 = FUN_0c125c38(0x2cb96348);
  iRam201128e4 = FUN_0c9a7260(uVar1,uVar2,1,0,0);
  FUN_0c40a9a4(iRam201128e4,0xffffff);
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    func_0x0c4c8628(*(undefined4 *)(iRam201128e4 + 0x38),0x200007d1,0x3c);
  }
  FUN_0c49bc90(uRam201128e0);
  return;
}



// FUN_0c25a7ae @ 0xc25a7ae  (thumb)

undefined4 FUN_0c25a7ae(undefined4 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined2 uStack_70;
  undefined1 uStack_6e;
  undefined1 auStack_6c [4];
  undefined1 uStack_68;
  undefined1 auStack_64 [12];
  undefined1 uStack_58;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  char cStack_40;
  char acStack_38 [32];
  
  func_0x0c4349c0(&uStack_70,0,0x58);
  bVar2 = FUN_0c2606ac(0);
  uVar5 = (uint)bVar2;
  uVar3 = FUN_0c2606ac(0xc);
  iVar4 = 0;
  uStack_70 = (undefined2)uVar3;
  uStack_6e = 1;
  uStack_68 = 1;
  FUN_0c2587ce(auStack_6c,auStack_64);
  uStack_58 = 0;
  if ((1 < uVar5) && (iVar4 = uVar5 - 5, iVar4 != 0)) {
    iVar4 = 1;
  }
  uStack_4f = uVar5 == 3;
  uVar1 = (undefined1)iVar4;
  uStack_50 = uVar1;
  uStack_4e = uVar1;
  uStack_4d = FUN_0c27a9f8(uVar3);
  uStack_4c = 0x201;
  uStack_4a = uVar1;
  uStack_49 = FUN_0c260674();
  FUN_0c25a744(acStack_38);
  cStack_40 = acStack_38[0];
  if (acStack_38[0] != '\0') {
    cStack_40 = '\x01';
  }
  func_0x0c4349f0(param_1,&uStack_70,0x58);
  return param_1;
}



// FUN_0c4be604 @ 0xc4be604  (thumb)

undefined4 FUN_0c4be604(undefined4 param_1,undefined4 *param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack_88;
  undefined1 auStack_84 [8];
  undefined4 uStack_7c;
  undefined4 auStack_78 [4];
  undefined1 auStack_68 [80];
  
  iVar1 = FUN_0c4bdd68();
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 * 0x10 + 0x2c7aeca8);
    if (iVar1 != 0) {
      FUN_0c4be484(0x200ed954,iVar1,0x70,1);
    }
    func_0x0c4349c0(auStack_84,0,0x6c);
    uStack_88 = 0x8761ab56;
    if (param_2 != (undefined4 *)0x0) {
      puVar4 = auStack_78;
      puVar5 = param_2 + 4;
      do {
        uVar2 = *param_2;
        uVar3 = param_2[1];
        param_2 = param_2 + 2;
        *puVar4 = uVar2;
        puVar4[1] = uVar3;
        puVar4 = puVar4 + 2;
      } while (param_2 != puVar5);
    }
    auStack_84[0] = param_4;
    uStack_7c = param_1;
    if (param_3 != 0) {
      func_0x0c4349f0(auStack_68,param_3,0x50);
    }
    if (iVar1 == 0) {
      func_0x0c4349f0(0x200ed954,&uStack_88,0x70);
    }
    else {
      FUN_0c4be484(iVar1,&uStack_88,0x70,2);
    }
    uVar2 = 1;
  }
  return uVar2;
}



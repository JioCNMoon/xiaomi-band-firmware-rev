//  @ 0xc228630  (thumb)

void FUN_0c228630(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_38;
  
  puVar1 = (undefined4 *)func_0x0c3db738(*(undefined4 *)(param_1 + 0xc));
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a0def,0x2c6d1169);
    return;
  }
  if (*(char *)((int)puVar1 + 0x52) == '\0') {
    uVar4 = *puVar1;
    uVar5 = puVar1[1];
    iVar2 = func_0x0c3db6e4(uVar4,uVar5);
    if (puVar1[0x11] != 0) {
      uVar3 = puVar1[2];
      func_0x0c06b0e8(6,0x2c69f2f5,0x2c69f2e0,0x2c6a1549,uVar4,uVar5,uVar3);
      iVar2 = func_0x0c3db710(uVar4,uVar5,uVar3);
      if (iVar2 == 0) {
        return;
      }
      if (*(code **)(iVar2 + 0x44) == (code *)0x0) {
        return;
      }
      (**(code **)(iVar2 + 0x44))(iVar2,*(undefined4 *)(iVar2 + 0x54));
      return;
    }
    if (iVar2 != 1) {
      uRam200cb7d8 = uVar4;
      uRam200cb7dc = uVar5;
      func_0x0c4349c0(auStack_44,0,0x2c);
      uStack_40 = 0x140001;
      uStack_38 = 0x200cb7d8;
      func_0x0c3ca7b4(auStack_44);
      return;
    }
  }
  test_link_mode_change_callback(puVar1,0);
  return;
}



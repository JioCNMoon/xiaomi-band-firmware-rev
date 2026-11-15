//  @ 0xc329bc4  (thumb)

undefined4 FUN_0c329bc4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 10) == '\x02') {
    iVar1 = FUN_0c3246b0();
    if (iVar1 != 0) {
      uVar3 = *(uint *)(iVar1 + 0x108) & 1;
      if (uVar3 != 0) {
        uVar2 = func_0x0c071170(6);
        func_0x0c4349f0(uVar2,param_1,6);
        func_0x0c316ca4(uVar2);
        *(uint *)(iVar1 + 0x108) = *(uint *)(iVar1 + 0x108) & 0xfffffffe;
        func_0x0c4349c0(iVar1 + 0xe7,0,0x10);
        *(undefined1 *)(iVar1 + 0xf7) = 0;
        if (pcRam200d51c8 != (code *)0x0) {
          (*pcRam200d51c8)(param_1,*(undefined2 *)(param_1 + 8));
        }
        uVar3 = 1;
      }
      FUN_0c32754c(iVar1,0,0,5,uVar3);
    }
  }
  else {
    iVar1 = FUN_0c329990();
    if ((iVar1 != 0) && (*(int *)(iVar1 + 8) << 0x1f < 0)) {
      uVar2 = func_0x0c071170(8);
      *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffffe;
      func_0x0c4349f0(uVar2,iVar1,8);
      func_0x0c316c5c(uVar2);
      FUN_0c327020(iVar1,0,4);
      translateY(iVar1,0);
      FUN_0c327cd0();
    }
  }
  return 0;
}



// lv_freetype_set_weight_if_variable @ 0xc900cc5  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c900924) */
/* WARNING: Removing unreachable block (ram,0x0c90095a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_freetype_set_weight_if_variable(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char acStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  
  piVar1 = _DAT_0c900d54;
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == *_DAT_0c900d54) {
    if (iVar4 != 0) {
      iVar3 = func_0x0c8f3078();
      *(char *)(iVar4 + 9) = (char)iVar3;
      func_0x0c596e18(auStack_50,0,0x38);
      uStack_4c = 3;
      uStack_48 = 10;
      uStack_44 = _DAT_0c900d58;
      uStack_20 = 1;
      uStack_3c = _DAT_0c900d5c;
      if ((iVar3 == 0) || (iVar4 = func_0x0c8a68b8(), iVar4 != 0)) {
        func_0x0c90efc4(3);
      }
      else {
        func_0x0c90ec30(auStack_50);
      }
      func_0x0c8ffdf0();
      func_0x0c8ffe78();
    }
    uVar5 = _DAT_0c900d60;
    func_0x0c8f7474(9,0);
    func_0x0ca4ef40(6,0,_DAT_0c900d68,_DAT_0c900d64,uVar5);
    if (*piVar1 != 0) {
      uStack_48 = 0;
      uStack_28 = 0;
      iVar4 = func_0x0c287824(_DAT_0c900988,0,&uStack_28,1);
      if (iVar4 < 0) {
        puVar2 = (undefined4 *)func_0x0ca40254();
        uVar5 = _DAT_0c90098c;
        uStack_44 = *puVar2;
        uStack_48 = _DAT_0c90098c;
        func_0x0ca4ef40(3,0,_DAT_0c900998,_DAT_0c900990);
      }
      else {
        uVar5 = _DAT_0c90098c;
      }
      func_0x0ca61a5c(1,&uStack_28);
      uStack_38 = uStack_28;
      uStack_34 = uStack_24;
      func_0x0c9005fc(acStack_40,9);
      if (acStack_40[0] == '\0') {
        uStack_44 = 3;
        uStack_30 = 3;
      }
      else {
        uStack_44 = 2;
        uStack_30 = 2;
      }
      uStack_48 = uVar5;
      func_0x0ca4ef40(6,0,_DAT_0c900994,_DAT_0c900990);
      func_0x0c287554(iVar4,&uStack_38,*(undefined2 *)(_DAT_0c900988 + 4));
      func_0x0c2874e0(iVar4);
      return;
    }
  }
  return;
}



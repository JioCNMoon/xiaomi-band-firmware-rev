// lv_freetype_init @ 0xc900d6d  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c900920) */
/* WARNING: Removing unreachable block (ram,0x0c900924) */
/* WARNING: Removing unreachable block (ram,0x0c900950) */
/* WARNING: Removing unreachable block (ram,0x0c900980) */
/* WARNING: Removing unreachable block (ram,0x0c900952) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_freetype_init(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char acStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_18;
  
  uVar5 = _DAT_0c900dc8;
  piVar2 = _DAT_0c900dc4;
  if ((param_1 == 0) || (*(char *)(param_1 + 8) != '@')) {
    return;
  }
  bVar1 = *(int *)(param_1 + 0x10) == 1;
  if ((bool)*(char *)(*_DAT_0c900dc4 + 4) != bVar1) {
    *(bool *)(*_DAT_0c900dc4 + 4) = bVar1;
    func_0x0c8f7474(9,0);
    uStack_18 = uVar5;
    func_0x0ca4ef40(6,0,_DAT_0c900dd0,_DAT_0c900dcc);
    if (*piVar2 != 0) {
      uStack_28 = 0;
      iVar3 = func_0x0c287824(_DAT_0c900988,0,&uStack_28,1,0);
      if (iVar3 < 0) {
        puVar4 = (undefined4 *)func_0x0ca40254();
        uVar5 = _DAT_0c90098c;
        func_0x0ca4ef40(3,0,_DAT_0c900998,_DAT_0c900990,_DAT_0c90098c,*puVar4);
      }
      else {
        uVar5 = _DAT_0c90098c;
      }
      func_0x0ca61a5c(1,&uStack_28);
      uStack_38 = uStack_28;
      uStack_34 = uStack_24;
      func_0x0c9005fc(acStack_40,4);
      uStack_30 = acStack_40[0] == '\0';
      func_0x0ca4ef40(6,0,_DAT_0c900994,_DAT_0c900990,uVar5,uStack_30);
      func_0x0c287554(iVar3,&uStack_38,*(undefined2 *)(_DAT_0c900988 + 4));
      func_0x0c2874e0(iVar3);
      return;
    }
  }
  return;
}



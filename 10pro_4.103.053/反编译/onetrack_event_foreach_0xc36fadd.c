// onetrack_event_foreach @ 0xc36fadd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onetrack_event_foreach(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  func_0x0c36f784(1,_DAT_0c36fb0c,_DAT_0c36fb04,0xfe,_DAT_0c36fb08,_DAT_0c36fb04);
  iVar1 = func_0x0c3a103c(param_2);
  iVar2 = func_0x0c3a0e88(iVar1,_DAT_0c36f614);
  if (iVar2 + -1 == 0) {
    func_0x0c3795b0();
  }
  if (iVar1 == 0) {
    func_0x0ca4ef74(3,_DAT_0c3a15a8);
    return;
  }
  func_0x0c3a033c(iVar1,_DAT_0c36f614,iVar2 + -1,0);
  return;
}



/* bp_research_revice_app_switch_state @ 0xc049db0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bp_research_revice_app_switch_state(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_2 != param_4) {
    func_0x0c026d24(0x12,_DAT_0c049df8,_DAT_0c049df4,param_2);
    uVar1 = 0x12f;
    do {
      func_0x0c04cf28(_DAT_0c049df4,uVar1,uRam0c049dfc);
      func_0x0c026d24(0x12,uRam0c049e00,_DAT_0c049df4);
      uVar1 = 0x11a;
    } while( true );
  }
  *(undefined1 *)(param_3 + 0x44) = 0;
  return;
}


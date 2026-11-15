/* app_innovation_research_data_init @ 0xc04a49c */

/* WARNING: Instruction at (ram,0x0c04a49e) overlaps instruction at (ram,0x0c04a49c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint app_innovation_research_data_init
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  uint uVar5;
  uint unaff_r5;
  undefined4 in_pc;
  undefined4 in_cr0;
  
  coprocessor_moveto2(6,4,in_pc,param_4,in_cr0);
  while( true ) {
    func_0x0c04cf28(uRam0c04a4e0,param_2,_DAT_0c04a4e8);
    bp_research_revice_app_setting();
    iVar4 = unaff_r4 * 0x2c + 4 + iRam0c04a4ec;
    if (*(char *)(iRam0c04a4ec + unaff_r4 * 0x2c + 4) != '\0') break;
    func_0x0c026d24(0x12,uRam0c04a4e4,uRam0c04a4e0);
    param_2 = 0xc87;
  }
  uVar5 = unaff_r5 & 1;
  if (uVar5 != 0) {
    uVar5 = 0;
    pcVar2 = *(char **)(iVar4 + 0x20);
    while (pcVar2 != (char *)0x0) {
      cVar1 = *pcVar2;
      pcVar2 = *(char **)(pcVar2 + 0x1c);
      if (cVar1 == '\x01') {
        uVar5 = uVar5 + 1;
      }
    }
  }
  if ((int)(unaff_r5 << 0x1e) < 0) {
    iVar3 = 0;
    pcVar2 = *(char **)(iVar4 + 0x20);
    while (pcVar2 != (char *)0x0) {
      cVar1 = *pcVar2;
      pcVar2 = *(char **)(pcVar2 + 0x1c);
      if (cVar1 == '\x02') {
        iVar3 = iVar3 + 1;
      }
    }
    uVar5 = uVar5 + iVar3;
  }
  func_0x0c049d20();
  return uVar5;
}


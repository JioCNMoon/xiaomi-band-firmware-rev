// FUN_0c04a16c @ 0xc04a16c  (thumb)

int FUN_0c04a16c(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (cRam200f8abc != '\0') {
    if (0x13 < param_1) {
      return 3;
    }
    iVar1 = param_1 * 0x2c;
    if (*(char *)(iVar1 + 0x200f8ac0) != '\0') {
      uVar3 = *(uint *)(iVar1 + 0x200f8ac4) & 0xffffff;
      if ((((param_2 & 0xffffff) < uVar3) ||
          (uVar3 + *(int *)(iVar1 + 0x200f8ac8) < (param_2 & 0xffffff) + param_3)) ||
         (uVar3 = *(uint *)(iVar1 + 0x200f8ad0), uVar3 * (param_2 / uVar3) - param_2 != 0)) {
        return 5;
      }
      if ((uVar3 != param_3) && (*(uint *)(iVar1 + 0x200f8acc) != param_3)) {
        return 6;
      }
      FUN_0c049ca8();
      bp_research_revice_app_setting(*(undefined1 *)(param_1 * 0x2c + 0x200f8ac1));
      iVar1 = iRam200f8e34;
      iVar5 = param_1 * 0x2c + 0x200f8ac0;
      if (iRam200f8e34 == 0) {
        iVar4 = 0;
      }
      else {
        if (iRam200f8e34 != iVar5) {
          do {
            iVar4 = 0;
            do {
              if (*(char *)(iVar1 + 0x28) == '\x01') goto LAB_0c04a1e4;
              iVar2 = FUN_0c049c7c();
            } while ((iVar2 == 0) || (iVar4 = bp_research_update_once_state(iVar1), iVar4 != 0));
            iRam200f8e34 = 0;
          } while( true );
        }
        iVar4 = 0;
      }
LAB_0c04a1e4:
      do {
        iVar1 = FUN_0c049c7c();
        if (iVar1 != 0) {
          iVar4 = bp_research_update_once_state(iVar5);
        }
      } while (iVar4 != 0);
      FUN_0c04ab30();
      iVar1 = FUN_0c001e28(*(undefined1 *)(param_1 * 0x2c + 0x200f8ac1),param_2,param_3);
      FUN_0c04ab32();
      if (iVar1 == 0xb) {
        iVar1 = 5;
      }
      else if (iVar1 == 0xc) {
        iVar1 = 6;
      }
      else if (iVar1 != 0) {
        iVar1 = 0xc;
      }
      bp_research_revice_app_switch_state
                (*(undefined1 *)(param_1 * 0x2c + 0x200f8ac1),param_2,param_3);
      FUN_0c049d24(*(undefined1 *)(param_1 * 0x2c + 0x200f8ac1));
      FUN_0c049ccc();
      return iVar1;
    }
  }
  return 7;
}



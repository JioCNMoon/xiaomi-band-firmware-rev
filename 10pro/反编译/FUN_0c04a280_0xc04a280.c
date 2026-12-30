// FUN_0c04a280 @ 0xc04a280  (thumb)

int FUN_0c04a280(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (cRam200f8abc != '\0') {
    if (0x13 < param_1) {
      return 3;
    }
    iVar6 = param_1 * 0x2c;
    if (*(char *)(iVar6 + 0x200f8ac0) != '\0') {
      uVar1 = param_2 & 0xffffff;
      uVar4 = *(uint *)(iVar6 + 0x200f8ac4) & 0xffffff;
      if ((uVar1 < uVar4) || (uVar4 + *(int *)(iVar6 + 0x200f8ac8) < uVar1 + param_4)) {
        return 5;
      }
      if ((param_4 == 0) ||
         (uVar4 = *(uint *)((uint)*(byte *)(iVar6 + 0x200f8ac1) * 4 + 0x200f8a2c),
         uVar1 / uVar4 != ((uVar1 + param_4) - 1) / uVar4)) {
        return 6;
      }
      FUN_0c049ca8();
      bp_research_revice_app_setting(*(undefined1 *)(iVar6 + 0x200f8ac1));
      iVar2 = iRam200f8e34;
      if (iRam200f8e34 == 0) {
        iVar5 = 0;
      }
      else {
        if (iRam200f8e34 != iVar6 + 0x200f8ac0) {
          do {
            iVar5 = 0;
            do {
              if (*(char *)(iVar2 + 0x28) == '\x01') goto LAB_0c04a2fc;
              iVar3 = FUN_0c049c7c();
            } while ((iVar3 == 0) || (iVar5 = bp_research_update_once_state(iVar2), iVar5 != 0));
            iRam200f8e34 = 0;
          } while( true );
        }
        iVar5 = 0;
      }
LAB_0c04a2fc:
      do {
        iVar2 = FUN_0c049c7c();
        if (iVar2 != 0) {
          iVar5 = bp_research_update_once_state(iVar6 + 0x200f8ac0);
        }
      } while (iVar5 != 0);
      FUN_0c04ab30();
      iVar6 = FUN_0c001f58(*(undefined1 *)(param_1 * 0x2c + 0x200f8ac1),param_2,param_3,param_4);
      FUN_0c04ab32();
      if (iVar6 == 0xb) {
        iVar6 = 5;
      }
      else if (iVar6 == 0xc) {
        iVar6 = 6;
      }
      else if (iVar6 != 0) {
        iVar6 = 0xc;
      }
      bp_research_revice_app_switch_state
                (*(undefined1 *)(param_1 * 0x2c + 0x200f8ac1),param_2,param_4);
      FUN_0c049d24(*(undefined1 *)(param_1 * 0x2c + 0x200f8ac1));
      FUN_0c049ccc();
      return iVar6;
    }
  }
  return 7;
}



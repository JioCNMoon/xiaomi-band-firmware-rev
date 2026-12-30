// FUN_0c303876 @ 0xc303876  (thumb)

void FUN_0c303876(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iStack_94;
  undefined1 auStack_90 [8];
  uint uStack_88;
  uint uStack_58;
  int iStack_54;
  
  iVar1 = screen_init(0x16b);
  if (iVar1 != 0) {
    iVar2 = screen_init(0x16b);
    if (iVar2 != 0) {
      iVar3 = FUN_0c124528(0x201047b4);
      if (iVar3 == 0) {
        puVar5 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb577b8,*puVar5);
        aod_alarm_cb(iVar2);
        aod_alarm_cb(iVar1);
        return;
      }
      uVar6 = 0xffffffff;
      iStack_94 = -1;
LAB_0c3038c2:
      iVar4 = FUN_0c124590(iVar3);
      if (iVar4 != 0) {
        while( true ) {
          FUN_0c12a8bc(iVar1,0x16a,0x2cb5c644,0x201047b4,iVar4 + 1);
          iVar4 = FUN_0c130c48(iVar4 + 1,0x2cb577d4,7);
          if (iVar4 != 0) break;
          iVar4 = FUN_0c111e9c(iVar1,auStack_90);
          if (iVar4 != 0) {
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(3,0x2cb577dc,*puVar5);
            break;
          }
          if ((uStack_88 & 0xf000) != 0x8000) break;
          if (param_2 == 0) {
LAB_0c303972:
            if (iStack_94 != -1 || uVar6 != 0xffffffff) {
LAB_0c303984:
              if ((int)((iStack_94 - iStack_54) - (uint)(uVar6 < uStack_58)) < 0 ==
                  (SBORROW4(iStack_94,iStack_54) !=
                  SBORROW4(iStack_94 - iStack_54,(uint)(uVar6 < uStack_58)))) break;
            }
          }
          else {
            if ((int)((iStack_94 - iStack_54) - (uint)(uVar6 < uStack_58)) < 0 !=
                (SBORROW4(iStack_94,iStack_54) !=
                SBORROW4(iStack_94 - iStack_54,(uint)(uVar6 < uStack_58)))) {
              iVar4 = hostname(iVar2);
              if (iVar4 != 0) {
                puVar5 = (undefined4 *)FUN_0c1245bc();
                FUN_0c130d20(3,0x2cb577f8,*puVar5,iVar2);
              }
              goto LAB_0c303972;
            }
            if (iStack_94 != -1 || uVar6 != 0xffffffff) {
              iVar4 = hostname(iVar1);
              if (iVar4 != 0) {
                puVar5 = (undefined4 *)FUN_0c1245bc();
                FUN_0c130d20(3,0x2cb577f8,*puVar5,iVar1);
              }
              goto LAB_0c303984;
            }
          }
          iStack_94 = iStack_54;
          uVar6 = uStack_58;
          FUN_0c130ab8(iVar2,iVar1,0x16a);
          iVar4 = FUN_0c124590(iVar3);
          if (iVar4 == 0) goto LAB_0c30393e;
        }
        goto LAB_0c3038c2;
      }
LAB_0c30393e:
      if (param_4 != 0) {
        FUN_0c130ab8(param_4,iVar2,0x16a);
      }
      FUN_0c124564(iVar3);
      aod_alarm_cb(iVar2);
    }
    aod_alarm_cb(iVar1);
  }
  return;
}



// FUN_0c2db0c0 @ 0xc2db0c0  (thumb)

int FUN_0c2db0c0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iStack_50;
  int iStack_4c;
  undefined4 auStack_48 [2];
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((int)(uint)*(byte *)(param_1 + 0x10) <= param_2) {
    return 0;
  }
  uRam200c9cf4 = 4;
  FUN_0c129b1c(0x200c9cd8);
  iVar5 = *(int *)(param_1 + 4);
  uVar4 = *(undefined4 *)(param_1 + 8);
  if (*(byte *)(param_1 + 0x10) < 2) {
LAB_0c2db150:
    if (param_2 == 0) {
      iVar1 = *(int *)(iVar5 + 0x108) + -1;
      *(int *)(iVar5 + 0x108) = iVar1;
      if (iVar1 == 0) {
        uStack_38 = 0;
        uStack_40 = 0;
        auStack_48[0] = 2;
        iVar1 = FUN_0c10efdc(uVar4,0xb,auStack_48);
        if (iVar1 != -1) {
          *(undefined4 *)(iVar5 + 0x10c) = 0;
          goto LAB_0c2db160;
        }
        puVar7 = (undefined4 *)FUN_0c1245bc();
        uVar4 = *puVar7;
        iStack_4c = FUN_0c2d1a48(uVar4);
        if (iStack_4c == 0) {
          *(undefined4 *)(iVar5 + 0x10c) = 0;
          *(char *)(param_1 + 0x10) = (char)param_2;
          iVar1 = *(int *)(iVar5 + 0x114) + -1;
          *(int *)(iVar5 + 0x114) = iVar1;
          if (iVar1 != 0) goto LAB_0c2db16e;
        }
        else {
          if (iStack_4c != -0xe) {
            *(undefined4 *)(param_1 + 0x14) = uVar4;
          }
          *(undefined4 *)(iVar5 + 0x10c) = 0;
          *(undefined1 *)(param_1 + 0x10) = 0;
          iVar1 = *(int *)(iVar5 + 0x114) + -1;
          *(int *)(iVar5 + 0x114) = iVar1;
          if (iVar1 != 0) {
            uRam200c9cf4 = 4;
            FUN_0c144f08(0x200c9cd8);
            return iStack_4c;
          }
        }
        iStack_50 = *(int *)(param_1 + 4);
        puVar7 = *(undefined4 **)(iStack_50 + 0x118);
        if (puVar7 == (undefined4 *)0x0) {
          if (iStack_4c != 0) goto LAB_0c2db286;
          goto LAB_0c2db16e;
        }
LAB_0c2db192:
        iVar5 = 0;
        puVar6 = (undefined4 *)0x0;
        do {
          puVar8 = (undefined4 *)puVar7[2];
          iVar1 = FUN_0c0f9e48(*puVar7);
          if (iVar1 == 0) {
            FUN_0c2d1f94(0x200c9dd0,puVar7);
          }
          else {
            puVar2 = (undefined4 *)FUN_0c1245bc();
            iVar5 = -2;
            *(undefined4 *)(param_1 + 0x14) = *puVar2;
            puVar7[2] = puVar6;
            puVar6 = puVar7;
          }
          puVar7 = puVar8;
        } while (puVar8 != (undefined4 *)0x0);
        *(undefined4 **)(iStack_50 + 0x118) = puVar6;
        if (iStack_4c != 0) {
LAB_0c2db286:
          uRam200c9cf4 = 4;
          FUN_0c144f08(0x200c9cd8);
          return iStack_4c;
        }
        uRam200c9cf4 = 4;
        FUN_0c144f08(0x200c9cd8);
        if (iVar5 != 0) {
          return iVar5;
        }
        goto LAB_0c2db17a;
      }
LAB_0c2db160:
      iVar1 = *(int *)(iVar5 + 0x114) + -1;
      *(int *)(iVar5 + 0x114) = iVar1;
      if (iVar1 == 0) {
        iStack_50 = *(int *)(param_1 + 4);
        puVar7 = *(undefined4 **)(iStack_50 + 0x118);
        iStack_4c = 0;
        if (puVar7 != (undefined4 *)0x0) goto LAB_0c2db192;
      }
    }
  }
  else {
    if (param_2 != 1) {
LAB_0c2db128:
      uStack_40 = 0x40000000;
      uStack_38 = 2;
      auStack_48[0] = 2;
      iVar1 = FUN_0c10efdc(uVar4,0xb,auStack_48);
      if (iVar1 == -1) {
        piVar3 = (int *)FUN_0c1245bc();
        iVar5 = *piVar3;
        if (iVar5 == 1) {
          iVar1 = -0x13;
          goto LAB_0c2db23c;
        }
        if (iVar5 < 2) {
          if (iVar5 == 0) goto LAB_0c2db16e;
        }
        else if (iVar5 < 0x26) {
          if (10 < iVar5) {
            if ((1 << (iVar5 - 0xbU & 0xff) & 0x4000025U) == 0) {
              if (iVar5 == 0x23) {
                iVar1 = -2;
              }
              else {
                iVar1 = -0x4c;
              }
              goto LAB_0c2db23c;
            }
LAB_0c2db30c:
            FUN_0c2d1f5c();
            return -0xe;
          }
          if (iVar5 == 4) goto LAB_0c2db30c;
        }
        else if (iVar5 == 0x6e) goto LAB_0c2db30c;
        iVar1 = -0x4c;
LAB_0c2db23c:
        *(int *)(param_1 + 0x14) = iVar5;
        uRam200c9cf4 = 4;
        FUN_0c144f08(0x200c9cd8);
        return iVar1;
      }
      *(undefined4 *)(iVar5 + 0x10c) = 1;
      goto LAB_0c2db150;
    }
    uStack_40 = 0x40000002;
    uStack_38 = 0x1fe;
    auStack_48[0] = 0;
    iVar1 = FUN_0c10efdc(uVar4,0xb,auStack_48);
    if (iVar1 != -1) goto LAB_0c2db128;
    puVar7 = (undefined4 *)FUN_0c1245bc();
    uVar4 = *puVar7;
    iVar5 = FUN_0c2d1a48(uVar4);
    if (iVar5 != 0) {
      if (iVar5 != -0xe) {
        *(undefined4 *)(param_1 + 0x14) = uVar4;
        uRam200c9cf4 = 4;
        FUN_0c144f08(0x200c9cd8);
        return iVar5;
      }
      goto LAB_0c2db30c;
    }
  }
LAB_0c2db16e:
  uRam200c9cf4 = 4;
  FUN_0c144f08(0x200c9cd8);
LAB_0c2db17a:
  *(char *)(param_1 + 0x10) = (char)param_2;
  return 0;
}



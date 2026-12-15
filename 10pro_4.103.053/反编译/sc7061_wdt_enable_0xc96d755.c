// sc7061_wdt_enable @ 0xc96d755  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sc7061_wdt_enable(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int unaff_r4;
  int unaff_r6;
  int iVar6;
  int *piVar8;
  int *piVar7;
  undefined8 uVar9;
  
  iVar6 = param_4;
  if ((param_1 == 0) ||
     (iVar6 = 0, unaff_r4 = param_1, unaff_r6 = param_4, *(int *)(param_1 + 0x24) == 0)) {
    func_0x0ca3dfe4(_DAT_0c96d948,0x4fe,0,iVar6,param_4);
  }
  else {
    uVar4 = (uint)*(byte *)(*(int *)(param_1 + 0x28) + 8);
    if (param_3 - 0xacbU < 2) goto LAB_0c96d812;
    if (uVar4 == 0) {
      return 0;
    }
    if (param_3 != 0xac6) {
      piVar5 = *(int **)(param_1 + 0x48);
      goto LAB_0c96d78a;
    }
  }
  uVar2 = _DAT_0c96d954;
  uVar1 = _DAT_0c96d940;
  uVar4 = 0;
  do {
    param_3 = *(int *)(*(int *)(unaff_r4 + 0x48) + uVar4 * 4);
    param_4 = unaff_r6;
    if ((param_3 == 0) || (*(int *)(param_3 + 0x24) == 0)) {
      do {
        while( true ) {
          uVar9 = func_0x0ca3dfe4(_DAT_0c96d948,0x34b,0);
          uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
          param_1 = (int)uVar9;
LAB_0c96d812:
          if (uVar4 == 0) {
            return 0;
          }
          piVar5 = *(int **)(param_1 + 0x48);
          piVar7 = piVar5;
          do {
            piVar8 = piVar7 + 1;
            iVar6 = *(int *)(*piVar7 + 0x28);
            if ((*(int *)(iVar6 + 0x34) == 0) || (*(int *)(iVar6 + 0x38) == 0)) {
              func_0x0c96b58c(_DAT_0c96d94c,*(undefined1 *)(iVar6 + 10));
              return -0x8a;
            }
            piVar7 = piVar8;
          } while (piVar8 != piVar5 + uVar4);
LAB_0c96d78a:
          uVar2 = _DAT_0c96d958;
          uVar1 = _DAT_0c96d940;
          if (param_3 != 0xac7) break;
          uVar4 = 0;
          param_3 = *piVar5;
          while ((param_3 != 0 && (*(int *)(param_3 + 0x24) != 0))) {
            func_0x0c96b58c(uVar1,0xac7,param_4);
            iVar6 = func_0x0c971d68(param_3,param_4 + 4,0);
            func_0x0c96b58c(uVar2,*(undefined1 *)(*(int *)(param_3 + 0x28) + 10),
                            *(undefined4 *)(param_4 + 4));
            if (iVar6 < 0) {
              return iVar6;
            }
            uVar4 = uVar4 + 1;
            if ((uint)*(byte *)(*(int *)(unaff_r4 + 0x28) + 8) <= (uVar4 & 0xff)) {
              return 0;
            }
            param_3 = *(int *)(*(int *)(unaff_r4 + 0x48) + uVar4 * 4);
          }
        }
        uVar4 = 0;
        iVar6 = *piVar5;
        while ((iVar6 != 0 && (*(int *)(iVar6 + 0x24) != 0))) {
          func_0x0c96b58c(_DAT_0c96d940,param_3,param_4);
          if (param_3 == 0xacb) {
            iVar3 = func_0x0c96d0b4(iVar6,param_4 + 4,1);
          }
          else if (param_3 == 0xacc) {
            iVar3 = func_0x0c96d0b4(iVar6,param_4 + 4,0);
          }
          else {
            if (param_3 != 0xac8) {
              func_0x0c96b58c(_DAT_0c96d950);
              return -0x19;
            }
            iVar3 = func_0x0c971fa8(iVar6,*(undefined4 *)(param_4 + 4));
            func_0x0c96b58c(_DAT_0c96d944,*(undefined1 *)(*(int *)(iVar6 + 0x28) + 10),
                            *(undefined4 *)(param_4 + 4));
          }
          if (iVar3 < 0) {
            return iVar3;
          }
          uVar4 = uVar4 + 1;
          if ((uint)*(byte *)(*(int *)(unaff_r4 + 0x28) + 8) <= (uVar4 & 0xff)) {
            return 0;
          }
          iVar6 = *(int *)(*(int *)(unaff_r4 + 0x48) + uVar4 * 4);
        }
      } while( true );
    }
    func_0x0c96b58c(uVar1,0xac6,unaff_r6);
    iVar6 = func_0x0c971d68(param_3,unaff_r6 + 4,1);
    func_0x0c96b58c(uVar2,*(undefined1 *)(*(int *)(param_3 + 0x28) + 10),
                    *(undefined4 *)(unaff_r6 + 4));
    if (iVar6 < 0) {
      return iVar6;
    }
    uVar4 = uVar4 + 1;
  } while ((uVar4 & 0xff) < (uint)*(byte *)(*(int *)(unaff_r4 + 0x28) + 8));
  return 0;
}



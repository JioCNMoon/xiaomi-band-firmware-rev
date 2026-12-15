// FUN_0c9e88d0 @ 0xc9e88d0  (thumb)

int FUN_0c9e88d0(int *param_1,int param_2,int *param_3,int param_4,undefined4 param_5,
                undefined4 *param_6,char param_7)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uVar9;
  
  if (param_1 == (int *)0x0) {
    return -0x16;
  }
  if (*param_1 == 0) {
    return -0x16;
  }
  if (param_1[0x2e] == 0) {
    return -0x16;
  }
  iVar2 = FUN_0ca58054(0x108);
  if (iVar2 == 0) {
LAB_0c9e8af6:
    iVar7 = -0xc;
  }
  else {
    if (param_4 == 0) {
      piVar4 = (int *)FUN_0ca3fd74();
      param_4 = *piVar4;
    }
    *(uint *)(iVar2 + 0x4c) = *(uint *)(iVar2 + 0x4c) | 0x2000;
    iVar6 = param_1[0x2f];
    if (param_6 == (undefined4 *)0x0) {
      FUN_0ca46768(&uStack_44);
    }
    else {
      uStack_44 = *param_6;
      iStack_40 = param_6[1];
      uStack_3c = param_6[2];
      uStack_38 = param_6[3];
      uStack_34 = param_6[4];
      iStack_30 = param_6[5];
      iStack_2c = param_6[6];
    }
    if (iStack_2c == 0) {
      FUN_0ca46850(&uStack_44,iVar6);
    }
    if (iStack_40 == 0) {
      FUN_0ca46824(&uStack_44,param_1[0x2d]);
    }
    if (iStack_30 == 0) {
      FUN_0ca46808(&uStack_44,param_1[0x2e]);
    }
    if ((param_3 != (int *)0x0) && (iVar6 = *param_3, iVar6 != 0)) {
      param_3 = param_3 + 1;
      param_2 = iVar6;
    }
    iVar6 = FUN_0ca6a53c(iVar2,param_2,*param_1,param_5,&uStack_44,param_3,param_4);
    if (param_6 == (undefined4 *)0x0) {
      FUN_0ca46840(&uStack_44);
      if (iVar6 < 0) goto LAB_0c9e8a74;
      if (param_7 == '\0') goto LAB_0c9e89c8;
      iVar7 = *(int *)(iVar2 + 0x34);
    }
    else {
      if (iVar6 < 0) goto LAB_0c9e8a74;
      if (param_7 == '\0') {
LAB_0c9e89c8:
        iVar6 = iRam200b8060;
        if (iRam200b8060 == 0) {
          FUN_0ca3dfe4(0x2ccf6a4c,0x58,0);
        }
        else {
          bVar8 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar9 = getBasePriority();
            bVar8 = (byte)uVar9;
          }
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(0x80);
          }
          uVar5 = iRam200b9260 - 1U & *(uint *)(iRam200b8060 + 0x34);
          uVar3 = iRam200b9260 - 1U & *(uint *)(iVar2 + 0x34);
          if (*(int *)(iRam200b9264 + uVar5 * 4) == 0) {
            FUN_0ca3dfe4(0x2ccf6a4c,0x60);
            return -0x16;
          }
          if (*(int *)(iRam200b9264 + uVar3 * 4) != 0) {
            *(int *)(iRam200b9264 + uVar5 * 4) = iVar2;
            *(int *)(iRam200b9264 + uVar3 * 4) = iVar6;
            uVar9 = *(undefined4 *)(iVar2 + 0x34);
            *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar6 + 0x34);
            *(undefined4 *)(iVar6 + 0x34) = uVar9;
            uVar9 = **(undefined4 **)(iVar2 + 8);
            **(undefined4 **)(iVar2 + 8) = **(undefined4 **)(iVar6 + 8);
            **(undefined4 **)(iVar6 + 8) = uVar9;
            uVar9 = *(undefined4 *)(*(int *)(iVar2 + 8) + 4);
            *(undefined4 *)(*(int *)(iVar2 + 8) + 4) = *(undefined4 *)(*(int *)(iVar6 + 8) + 4);
            *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = uVar9;
            uVar9 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x14);
            *(undefined4 *)(*(int *)(iVar2 + 8) + 0x14) =
                 *(undefined4 *)(*(int *)(iVar6 + 8) + 0x14);
            *(undefined4 *)(*(int *)(iVar6 + 8) + 0x14) = uVar9;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority((uint)bVar8);
            }
            iVar7 = *(int *)(iVar2 + 0x34);
            if (param_6 == (undefined4 *)0x0) goto LAB_0c9e89b8;
            iVar6 = FUN_0ca6aef8(iVar7,&uStack_44);
            goto joined_r0x0c9e89b6;
          }
        }
        FUN_0ca3dfe4(0x2ccf6a4c,0x61);
        goto LAB_0c9e8af6;
      }
      iVar7 = *(int *)(iVar2 + 0x34);
      iVar6 = FUN_0ca6aef8(iVar7,&uStack_44);
joined_r0x0c9e89b6:
      if (iVar6 < 0) {
        if (param_1[0x2f] != 0) {
          *(undefined4 *)(iVar2 + 0x74) = 0;
        }
        FUN_0ca6a68c(iVar2);
        iVar2 = 0;
LAB_0c9e8a74:
        FUN_0ca57f88(iVar2);
        return iVar6;
      }
    }
LAB_0c9e89b8:
    FUN_0ca6aae8(iVar2);
  }
  return iVar7;
}



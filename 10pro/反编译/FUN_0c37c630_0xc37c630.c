// FUN_0c37c630 @ 0xc37c630  (thumb)

undefined4 FUN_0c37c630(int *param_1,int *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  ushort uVar12;
  
  if (param_1[1] < 1) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    iVar8 = 0;
    do {
      iVar10 = *param_1;
      iVar7 = iVar10 + iVar8 * 0x4a8;
      iVar3 = FUN_0c5fb620(iVar7);
      if (((iVar3 != 0) &&
          (iVar3 = FUN_0c5fb58c(param_2[2],param_2[3],*(undefined4 *)(iVar7 + 8),
                                *(undefined4 *)(iVar7 + 0xc)), iVar3 != 0)) &&
         (*(char *)((int)param_2 + 0x13) == *(char *)(iVar7 + 0x13))) {
        if ((((*param_2 == *(int *)(iVar10 + iVar8 * 0x4a8)) && (param_2[1] == *(int *)(iVar7 + 4)))
            && ((param_2[2] == *(int *)(iVar7 + 8) && (param_2[3] == *(int *)(iVar7 + 0xc))))) &&
           ((((char)param_2[4] == *(char *)(iVar7 + 0x10) &&
             (*(char *)((int)param_2 + 0x11) == *(char *)(iVar7 + 0x11))) ||
            (((char)param_2[4] == '\0' || (*(char *)((int)param_2 + 0x11) == '\0')))))) {
          return 2;
        }
        *(byte *)(iVar7 + 0x14) = *(byte *)(iVar7 + 0x14) & 0x7f;
        if (*(char *)(iVar7 + 0x10) == -1) {
          *(undefined1 *)(param_2 + 4) = 0xff;
        }
        uVar4 = (uint)*(ushort *)((int)param_2 + 0x22);
        if (*(char *)(iVar7 + 0x11) == -1) {
          *(undefined1 *)((int)param_2 + 0x11) = 0xff;
        }
        uVar9 = (uint)*(ushort *)(iVar7 + 0x22);
        FUN_0c130d20(3,0x2cb73c68,0x2cb73c60,uVar9,uVar4);
        uVar6 = (uint)*(ushort *)((int)param_2 + 0x22);
        if (uVar6 != 0) {
          iVar3 = 0;
          while ((int)uVar9 < 0x90) {
            while (0x8f < iVar3) {
              iVar3 = iVar3 + 1;
              if ((int)uVar6 <= iVar3) goto LAB_0c37c70c;
            }
            iVar10 = iVar7 + uVar9 * 8;
            *(int *)(iVar10 + 0x2c) = param_2[iVar3 * 2 + 0xb];
            *(short *)(iVar10 + 0x28) = (short)param_2[iVar3 * 2 + 10];
            uVar4 = (uint)*(ushort *)(param_2 + iVar3 * 2 + 10);
            FUN_0c130d20(6,0x2cb73c88,0x2cb73c60,param_2[iVar3 * 2 + 0xb],uVar4);
            uVar6 = (uint)*(ushort *)((int)param_2 + 0x22);
            iVar3 = iVar3 + 1;
            uVar9 = uVar9 + 1;
            if ((int)uVar6 <= iVar3) break;
          }
        }
LAB_0c37c70c:
        func_0x0c4c8db0(param_2 + 10,iVar7 + 0x28,0x480);
        uVar6 = uVar6 + *(ushort *)(iVar7 + 0x22);
        uVar9 = uVar6 & 0xffff;
        if (uVar9 < 0x90) {
          *(short *)((int)param_2 + 0x22) = (short)uVar6;
        }
        else {
          *(undefined1 *)((int)param_2 + 0x23) = 0;
          *(undefined1 *)((int)param_2 + 0x22) = 0x90;
          FUN_0c130d20(3,0x2cb73ca0,0x2cb73c60,0xffffff90,uVar4);
          uVar9 = (uint)*(ushort *)((int)param_2 + 0x22);
        }
        uVar2 = *(ushort *)(param_2 + 8);
        uVar5 = *(ushort *)((int)param_2 + 0x1e);
        if (*(ushort *)((int)param_2 + 0x1e) < *(ushort *)(iVar7 + 0x1e)) {
          uVar5 = *(ushort *)(iVar7 + 0x1e);
        }
        *(ushort *)((int)param_2 + 0x1e) = uVar5;
        uVar1 = *(ushort *)(iVar7 + 0x20);
        uVar12 = uVar2;
        if (uVar2 == 0) {
          if (uVar1 != 0) {
            uVar12 = uVar1;
          }
        }
        else if ((uVar1 != 0) && (uVar12 = uVar1, uVar2 <= uVar1)) {
          uVar12 = uVar2;
        }
        *(ushort *)(param_2 + 8) = uVar12;
        FUN_0c130d20(6,0x2cb73cc4,0x2cb73c60,uVar5,uVar12,uVar9);
        uVar11 = 1;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < param_1[1]);
  }
  return uVar11;
}



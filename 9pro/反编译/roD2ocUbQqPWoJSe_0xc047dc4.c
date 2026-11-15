// roD2ocUbQqPWoJSe @ 0xc047dc4  (thumb)

int roD2ocUbQqPWoJSe(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int *piVar5;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *unaff_r4;
  undefined4 uVar6;
  
  iVar7 = *(int *)(param_1 + 0x10);
  if ((iVar7 == 0) || (unaff_r4 = *(int **)(iVar7 + 0x1c), unaff_r4 == (int *)0x0)) {
    func_0x0c064b8a(0x2c5dad54,0x2a5,0,iVar7,param_4);
  }
  iVar7 = func_0x0c069dfc(unaff_r4 + 2);
  if (-1 < iVar7) {
    if (param_3 == 0) {
      if (*(undefined4 **)(param_2 + 0x14) != (undefined4 *)0x0) {
        **(undefined4 **)(param_2 + 0x14) = 0;
        *(undefined4 *)(param_2 + 0x14) = 0;
      }
    }
    else {
      iVar8 = 0;
      piVar5 = unaff_r4 + 7;
      do {
        piVar5 = piVar5 + 1;
        if (*piVar5 == 0) {
          unaff_r4[iVar8 + 8] = param_2;
          *(int **)(param_2 + 0x14) = unaff_r4 + iVar8 + 8;
          bVar4 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar6 = getBasePriority();
            bVar4 = (byte)uVar6;
          }
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(0x80);
          }
          uVar2 = unaff_r4[6];
          uVar9 = *unaff_r4 + 1;
          if (uVar2 <= uVar9) {
            uVar9 = 0;
          }
          iVar8 = unaff_r4[1] - uVar9;
          uVar9 = (*unaff_r4 + uVar2) - unaff_r4[1];
          if (iVar8 != 0) {
            iVar8 = 1;
          }
          uVar3 = iVar8 << 2;
          if (0xfff < uVar9 - uVar2 * (uVar9 / uVar2)) {
            uVar3 = uVar3 | 1;
          }
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority((uint)bVar4);
          }
          analyze_vigor_by_path(unaff_r4,uVar3,(uint)bVar4);
          goto LAB_0c047e5e;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != 4);
      iVar7 = -0x10;
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
LAB_0c047e5e:
    func_0x0c069e8c(unaff_r4 + 2);
  }
  return iVar7;
}



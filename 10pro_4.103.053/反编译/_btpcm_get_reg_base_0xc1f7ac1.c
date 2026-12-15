// _btpcm_get_reg_base @ 0xc1f7ac1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _btpcm_get_reg_base(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  iVar2 = func_0x0c1f84c0();
  piVar1 = _DAT_0c1f7d4c;
  *_DAT_0c1f7d4c = iVar2;
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x14) == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c1f7d98);
    return -0x16;
  }
  if ((*(code **)(iVar2 + 4) != (code *)0x0) && (iVar2 = (**(code **)(iVar2 + 4))(), iVar2 < 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c1f7d80,*(undefined4 *)*piVar1,iVar2);
    return iVar2;
  }
  func_0x0ca4ef40(6,0,_DAT_0c1f7d54,_DAT_0c1f7d50);
  iVar2 = func_0x0ca284b8(_DAT_0c1f7d50,0x401);
  piVar1[1] = iVar2;
  if (iVar2 < 0) {
    puVar5 = (undefined4 *)func_0x0ca40254();
    func_0x0ca4ef40(3,0,_DAT_0c1f7d6c,_DAT_0c1f7d50,*puVar5);
    piVar4 = (int *)func_0x0ca40254();
    if (*piVar4 < 1) {
LAB_0c1f7c30:
      func_0x0ca4ef40(6,0,_DAT_0c1f7d70);
      return 0;
    }
    iVar2 = -*piVar4;
    goto LAB_0c1f7c94;
  }
  iVar2 = func_0x0ca27b7c(iVar2,0x2801,_DAT_0c1f7d58);
  if (iVar2 < 0) {
    func_0x0ca4ef40(3,0,_DAT_0c1f7d74,iVar2);
  }
  else {
    iVar2 = func_0x0ca27b7c(piVar1[1],0x2802,_DAT_0c1f7d5c);
    if (iVar2 < 0) {
      func_0x0ca4ef40(3,0,_DAT_0c1f7d88,iVar2);
    }
    else {
      uVar7 = *(byte *)((int)piVar1 + 0x1b) - 0x10 & 0xff;
      if ((uVar7 < 0x11) && ((int)((_DAT_0c1f7d60 >> uVar7) << 0x1f) < 0)) {
        uVar7 = (uint)*(ushort *)(piVar1 + 6);
        uVar9 = (uint)*(ushort *)(piVar1 + 3);
        if ((uVar7 == 0) || (uVar9 == 0)) {
          func_0x0ca4ef40(3,0,_DAT_0c1f7d7c,uVar7,uVar9);
        }
        else {
          uVar11 = piVar1[8];
          uVar10 = uVar11 / uVar9;
          piVar1[0xd] = uVar9 * uVar7;
          if (uVar10 - 1 < 4) {
            iVar2 = func_0x0ca58054(uVar10 << 2);
            piVar1[0xb] = iVar2;
            if (iVar2 == 0) {
              func_0x0ca4ef40(3,0,_DAT_0c1f7d94,uVar10);
            }
            else {
              if (uVar11 < uVar9) {
                iVar8 = piVar1[0xc];
              }
              else {
                uVar7 = 0;
                do {
                  uVar3 = func_0x0ca1be78(0,piVar1[0xd],1,9,piVar1[1]);
                  *(undefined4 *)(iVar2 + uVar7 * 4) = uVar3;
                  iVar2 = piVar1[0xb];
                  if (*(int *)(iVar2 + uVar7 * 4) == -1) {
                    *(undefined4 *)(iVar2 + uVar7 * 4) = 0;
                    piVar4 = (int *)func_0x0ca40254();
                    func_0x0ca4ef40(3,0,_DAT_0c1f7d64,uVar7,-*piVar4);
                    iVar8 = piVar1[0xc];
                    break;
                  }
                  uVar7 = uVar7 + 1;
                  iVar8 = piVar1[0xc] + 1;
                  piVar1[0xc] = iVar8;
                } while (uVar10 != uVar7);
              }
              if (iVar8 != 0) {
                func_0x0ca4ef40(6,0,_DAT_0c1f7d68,*(undefined1 *)((int)piVar1 + 0x1b),
                                (short)piVar1[6],piVar1[5],piVar1[0xd],iVar8,
                                *(undefined2 *)((int)piVar1 + 10),(short)piVar1[3],piVar1[8]);
                goto LAB_0c1f7c30;
              }
              func_0x0ca4ef40(3,0,_DAT_0c1f7d90,piVar1[0xd]);
            }
            iVar2 = -0xc;
            goto LAB_0c1f7c52;
          }
          func_0x0ca4ef40(3,0,_DAT_0c1f7d8c,uVar11,uVar9);
        }
        iVar2 = -0x16;
      }
      else {
        func_0x0ca4ef40(3,0,_DAT_0c1f7d84);
        iVar2 = -0x8a;
      }
    }
  }
LAB_0c1f7c52:
  iVar8 = piVar1[0xb];
  if (iVar8 != 0) {
    uVar7 = piVar1[0xc];
    if (uVar7 != 0) {
      uVar9 = 0;
      do {
        while (iVar6 = *(int *)(iVar8 + uVar9 * 4), iVar6 == 0) {
          uVar9 = uVar9 + 1;
          if (uVar7 <= uVar9) goto LAB_0c1f7c72;
        }
        func_0x0ca1c120(iVar6,piVar1[0xd]);
        uVar7 = piVar1[0xc];
        uVar9 = uVar9 + 1;
        iVar8 = piVar1[0xb];
      } while (uVar9 < uVar7);
    }
LAB_0c1f7c72:
    func_0x0ca57f88(iVar8);
    piVar1[0xb] = 0;
  }
  piVar1[0xc] = 0;
  piVar1[0xd] = 0;
  if (-1 < piVar1[1]) {
    func_0x0ca2661c();
    piVar1[1] = -1;
  }
LAB_0c1f7c94:
  func_0x0ca4ef40(3,0,_DAT_0c1f7d78,iVar2);
  if (*(code **)(*piVar1 + 8) == (code *)0x0) {
    return iVar2;
  }
  (**(code **)(*piVar1 + 8))();
  return iVar2;
}



// FUN_0c9e5ae4 @ 0xc9e5ae4  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c9e5bd8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c9e5b9c) */
/* WARNING: Removing unreachable block (ram,0x0c9e5c44) */

int FUN_0c9e5ae4(char *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  uint unaff_r5;
  uint unaff_r6;
  uint *puVar4;
  char **ppcVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  char *apcStack_18 [2];
  
  puVar4 = (uint *)&stack0xfffffff0;
  if (param_1 == (char *)0x0) {
    func_0x0c124180(0x2ccb902c,0x1f,0);
  }
  else if (*param_1 == '\x03') {
    if (param_1[4] == '\x01') {
      apcStack_18[0] = param_1;
      iVar2 = func_0x0c224a98(uRam20140ae8,*(undefined4 *)(param_1 + 8),
                              *(undefined4 *)(param_1 + 0xc),0xcaa5ac9);
      if (-1 < iVar2) {
        return iVar2;
      }
      func_0x0c9e5614(*(undefined4 *)(param_1 + 0x28),0,iVar2);
      return iVar2;
    }
    goto LAB_0c9e5b38;
  }
  func_0x0c124180(0x2ccb902c,0x20,0);
LAB_0c9e5b38:
  uVar6 = 0xc9e5b43;
  func_0x0c124180(0x2ccb902c,0x21,0);
  ppcVar5 = apcStack_18;
  while( true ) {
    iVar2 = iRam00000020;
    ppcVar5[-1] = (char *)uVar6;
    ppcVar5[-2] = (char *)puVar4;
    ppcVar5[-3] = (char *)unaff_r6;
    ppcVar5[-4] = (char *)unaff_r5;
    ppcVar5[-5] = param_1;
    param_1 = (char *)0x14;
    uVar6 = (uint)bRam00000014;
    if (uVar6 == 3) {
      uVar6 = (uint)bRam00000018;
      if (uVar6 == 0) {
        if (iRam00000020 == 0) {
          iVar3 = -0x16;
        }
        else {
          ppcVar5[-8] = (char *)0xcaa5ac9;
          ppcVar5[-7] = (char *)0x14;
          iVar3 = func_0x0c224b44(uRam20140ae8,uRam0000001c,iRam00000020);
          if (iVar3 == 0) {
            return 0;
          }
        }
        func_0x0c9e5614(uRam0000003c,iVar2,iVar3);
        return iVar3;
      }
    }
    else {
      func_0x0c124180(0x2ccb902c,0x3f,0);
    }
    uVar7 = 0xc9e5bbb;
    func_0x0c124180(0x2ccb902c,0x40,0);
    uVar1 = *(undefined2 *)(extraout_r1 + uVar6);
    ppcVar5[0x24] = (char *)0x14;
    ppcVar5[-9] = (char *)uVar7;
    ppcVar5[-10] = (char *)(ppcVar5 + -6);
    ppcVar5[-0xb] = (char *)0x14;
    puVar4 = (uint *)(ppcVar5 + -0xc);
    *puVar4 = uVar6;
    if (bRam00000018 == 1) {
      FUN_0c9e5ae4(0x14,uVar1,unaff_r5 >> 0x12);
      return 0;
    }
    if (bRam00000018 == 2) break;
    if (bRam00000018 != 0) {
      return 0;
    }
    uVar6 = 0xc9e5bdd;
    ppcVar5 = (char **)puVar4;
  }
  uVar6 = (uint)bRam00000014;
  if (uVar6 == 3) {
    iVar2 = func_0x0c224c28(uRam20140ae8,uRam0000001c,0xcaa5ac9,0x14);
    if (iVar2 < 0) {
      func_0x0c9e5614(uRam0000003c,0);
    }
    return 0;
  }
  uVar7 = 0xc9e5c17;
  func_0x0c124180(0x2ccb902c,0x62,0);
  uVar1 = *(undefined2 *)(extraout_r1_00 + uVar6);
  ppcVar5[0x20] = (char *)0x14;
  ppcVar5[-0xd] = (char *)uVar7;
  ppcVar5[-0xe] = (char *)puVar4;
  ppcVar5[-0xf] = (char *)0x14;
  ppcVar5[-0x10] = (char *)uVar6;
  if (bRam00000014 == 3) {
    func_0x0c9e5678(uRam0000003c,uVar1,unaff_r5 >> 0x12);
    if (iRam00000034 != 0) {
      func_0x0c138ff8();
    }
    return 0;
  }
  iVar2 = 0;
  uVar6 = 0xc9e5c59;
  uVar8 = func_0x0c124180(0x2ccb902c,0x93);
  ppcVar5[0x1c] = (char *)(uint)uVar8;
  ppcVar5[-0x11] = (char *)uVar6;
  ppcVar5[-0x12] = (char *)(ppcVar5 + -0x10);
  iVar2 = func_0x0c9e5614(*(undefined4 *)(iVar2 + 0x28),0,(int)((ulonglong)uVar8 >> 0x20));
  return iVar2;
}



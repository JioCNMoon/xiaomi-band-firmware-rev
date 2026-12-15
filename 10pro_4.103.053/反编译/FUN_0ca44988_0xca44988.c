// FUN_0ca44988 @ 0xca44988  (thumb)

int FUN_0ca44988(int param_1,int param_2,uint *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int iStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  char *pcStack_40;
  undefined1 auStack_3c [8];
  int iStack_34;
  undefined4 *puStack_2c;
  
  iStack_48 = 0;
  iStack_50 = param_2;
  if (param_1 == 0) {
    if (param_2 == 0) {
      return 6;
    }
    if (param_3 != (uint *)0x0) goto LAB_0ca449a6;
    uVar3 = FUN_0ca48520(param_2,&pcStack_40,10);
    if ((uVar3 < 0x10000) && (*pcStack_40 == '\0')) {
      uVar6 = 0;
      uVar8 = 0;
      uVar9 = 0;
      uStack_4c = 0;
      goto LAB_0ca44a3c;
    }
LAB_0ca44b6a:
    uVar6 = 0;
    uVar8 = 0;
    uVar9 = 0;
    uStack_4c = 0;
LAB_0ca44b72:
    iVar2 = FUN_0ca447a0(param_2,0,auStack_3c,0,0,&iStack_44);
    if (iVar2 != 0) {
      return 7;
    }
    iStack_50 = *(int *)(iStack_44 + 8);
    *param_4 = 0;
  }
  else {
    if (param_3 != (uint *)0x0) {
LAB_0ca449a6:
      uVar9 = *param_3;
      if (0x7f < uVar9) {
        return 2;
      }
      uVar8 = param_3[1];
      if (uVar8 != 10) {
        if ((int)uVar8 < 0xb) {
          if (((uVar8 != 1) && (uVar8 != 2)) && (uVar8 != 0)) {
            return 4;
          }
        }
        else if ((uVar8 != 0x28) && (uVar8 != 0x41)) {
          return 4;
        }
      }
      uStack_4c = param_3[3];
      uVar6 = param_3[2];
      if (param_2 == 0) goto LAB_0ca449d2;
      uVar3 = FUN_0ca48520(param_2,&pcStack_40,10);
      if (uVar3 < 0x10000) goto LAB_0ca44a34;
LAB_0ca44b08:
      if ((int)(uVar9 << 0x1c) < 0) {
        return 6;
      }
      goto LAB_0ca44b72;
    }
    if (param_2 == 0) {
      *param_4 = 0;
      uVar6 = 0;
      uVar8 = 0;
      uVar9 = 0;
      uStack_4c = 0;
      goto LAB_0ca44a5a;
    }
    uVar3 = FUN_0ca48520(param_2,&pcStack_40,10);
    if (0xffff < uVar3) goto LAB_0ca44b6a;
    uVar6 = 0;
    uVar8 = 0;
    uVar9 = 0;
    uStack_4c = 0;
LAB_0ca44a34:
    if (*pcStack_40 != '\0') goto LAB_0ca44b08;
LAB_0ca44a3c:
    iStack_50 = FUN_0ca43e70(uVar3 & 0xffff);
LAB_0ca449d2:
    *param_4 = 0;
  }
  if ((int)(uVar9 << 0x1f) < 0) {
    if (param_1 == 0) {
      if ((uVar8 & 0xfffffffd) != 0) {
        return 5;
      }
      iVar2 = ps_record_2(0x90,1);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x14) = iVar2 + 0x20;
        *param_4 = iVar2;
        *(uint *)(iVar2 + 0xc) = uStack_4c;
        *(uint *)(iVar2 + 8) = uVar6;
        *(short *)(iVar2 + 0x22) = (short)iStack_50;
        *(undefined4 *)(iVar2 + 4) = 2;
        *(undefined2 *)(iVar2 + 0x20) = 2;
        *(undefined4 *)(iVar2 + 0x10) = 0x10;
        return 0;
      }
      return 5;
    }
  }
  else if (param_1 == 0) {
    if ((uVar8 & 0xfffffffd) != 0) {
      return 5;
    }
    iVar2 = ps_record_2(0x90,1);
    if (iVar2 == 0) {
      return 5;
    }
    *(int *)(iVar2 + 0x14) = iVar2 + 0x20;
    *param_4 = iVar2;
    *(uint *)(iVar2 + 0xc) = uStack_4c;
    *(uint *)(iVar2 + 8) = uVar6;
    *(short *)(iVar2 + 0x22) = (short)iStack_50;
    *(undefined4 *)(iVar2 + 4) = 2;
    uVar1 = uRam2ce27a4c;
    *(undefined2 *)(iVar2 + 0x20) = 2;
    *(undefined4 *)(iVar2 + 0x24) = uVar1;
    *(undefined4 *)(iVar2 + 0x10) = 0x10;
    return 0;
  }
  if (uVar8 == 1) {
    iVar2 = ps_record_2(0x90,1);
    if (iVar2 == 0) {
      return 5;
    }
    *(uint *)(iVar2 + 0xc) = uStack_4c;
    *(int *)(iVar2 + 0x14) = iVar2 + 0x20;
    *(undefined4 *)(iVar2 + 4) = 1;
    *(uint *)(iVar2 + 8) = uVar6;
    *(undefined2 *)(iVar2 + 0x20) = 1;
    *(undefined4 *)(iVar2 + 0x10) = 0x6e;
    FUN_0ca4ecfc(iVar2 + 0x22,param_1,0x6c);
  }
  else {
    if ((uVar8 != 0x41) && (uVar8 != 0x28)) {
LAB_0ca44a5a:
      iVar2 = FUN_0ca57fd4(0x100);
      if (iVar2 == 0) {
        return 5;
      }
      FUN_0ca444b8(param_1,auStack_3c,iVar2,0x100,&iStack_48,uVar9);
      iVar10 = iStack_48;
      if (iStack_48 != 0) {
        FUN_0ca57f88(iVar2);
        return iVar10;
      }
      puVar12 = (undefined4 *)*puStack_2c;
      if (puVar12 != (undefined4 *)0x0) {
        if (uVar8 == 0) {
          iVar10 = 0;
          iVar7 = 0;
          while( true ) {
            iVar11 = *(int *)(iStack_34 + iVar10);
            iVar5 = ps_record_2(0x90,1);
            if (iVar5 == 0) break;
            *(int *)(iVar5 + 4) = iVar11;
            *(uint *)(iVar5 + 8) = uVar6;
            *(int *)(iVar5 + 0x14) = iVar5 + 0x20;
            *(uint *)(iVar5 + 0xc) = uStack_4c;
            if (iVar11 == 1) {
              *(short *)(iVar5 + 0x20) = (short)iVar11;
              *(undefined4 *)(iVar5 + 0x10) = 0x6e;
              FUN_0ca4ecfc(iVar5 + 0x22,puVar12,0x6c);
            }
            else if (iVar11 == 2) {
              *(short *)(iVar5 + 0x20) = (short)iVar11;
              *(short *)(iVar5 + 0x22) = (short)iStack_50;
              *(undefined4 *)(iVar5 + 0x10) = 0x10;
              *(undefined4 *)(iVar5 + 0x24) = *puVar12;
            }
            *(int *)(iVar5 + 0x18) = param_1;
            if (iVar7 == 0) {
              *param_4 = iVar5;
              puVar12 = *(undefined4 **)((int)puStack_2c + iVar10 + 4);
            }
            else {
              *(int *)(iVar7 + 0x1c) = iVar5;
              puVar12 = *(undefined4 **)((int)puStack_2c + iVar10 + 4);
            }
            if (puVar12 == (undefined4 *)0x0) goto LAB_0ca44c28;
            iVar10 = iVar10 + 4;
            iVar7 = iVar5;
          }
LAB_0ca44d30:
          if (*param_4 != 0) {
            FUN_0ca44964();
          }
          FUN_0ca57f88(iVar2);
          return 5;
        }
        iVar10 = 0;
        puVar4 = puStack_2c;
        iVar7 = 0;
        do {
          iVar5 = iVar7;
          if (*(uint *)(iStack_34 + iVar10) == uVar8) {
            iVar5 = ps_record_2(0x90,1);
            if (iVar5 == 0) goto LAB_0ca44d30;
            *(uint *)(iVar5 + 4) = uVar8;
            *(uint *)(iVar5 + 8) = uVar6;
            *(int *)(iVar5 + 0x14) = iVar5 + 0x20;
            *(uint *)(iVar5 + 0xc) = uStack_4c;
            if (uVar8 == 2) {
              *(undefined4 *)(iVar5 + 0x10) = 0x10;
              *(undefined2 *)(iVar5 + 0x20) = 2;
              *(short *)(iVar5 + 0x22) = (short)iStack_50;
              *(undefined4 *)(iVar5 + 0x24) = *puVar12;
            }
            *(int *)(iVar5 + 0x18) = param_1;
            puVar4 = puStack_2c;
            if (iVar7 == 0) {
              *param_4 = iVar5;
            }
            else {
              *(int *)(iVar7 + 0x1c) = iVar5;
            }
          }
          iVar10 = iVar10 + 4;
          puVar12 = *(undefined4 **)((int)puVar4 + iVar10);
          iVar7 = iVar5;
        } while (puVar12 != (undefined4 *)0x0);
      }
LAB_0ca44c28:
      FUN_0ca57f88(iVar2);
      return (uint)(*param_4 == 0) << 2;
    }
    iVar2 = ps_record_2(0x90,1);
    if (iVar2 == 0) {
      return 5;
    }
    *(uint *)(iVar2 + 4) = uVar8;
    *(uint *)(iVar2 + 8) = uVar6;
    *(uint *)(iVar2 + 0xc) = uStack_4c;
    *(int *)(iVar2 + 0x14) = iVar2 + 0x20;
  }
  *param_4 = iVar2;
  if ((int)(uVar9 << 0x1e) < 0) {
    *(int *)(iVar2 + 0x18) = param_1;
  }
  return 0;
}



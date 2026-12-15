// FUN_0c9e6da4 @ 0xc9e6da4  (thumb)

undefined4 FUN_0c9e6da4(int param_1,int param_2,int *param_3,int param_4)

{
  sbyte sVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int *unaff_r6;
  bool bVar7;
  uint uStack_1c;
  
  if (param_2 == param_4) {
    if (bRam200b9214 < 8) {
      uVar6 = 0;
      bVar7 = (bool)isCurrentModePrivileged();
      if (bVar7) {
        uVar6 = getCurrentExceptionNumber();
        uVar6 = uVar6 & 0x1f;
      }
      if ((uVar6 == 0) && (iVar2 = FUN_0ca6711c(), iVar2 == 0)) {
        unaff_r6 = (int *)(param_1 + 0x28);
        iVar2 = *(int *)(iRam200b8060 + 0x34);
        iVar3 = *unaff_r6;
        while( true ) {
          bVar7 = iVar3 == 0x7fffffff;
          if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(unaff_r6), bVar7)) {
            *unaff_r6 = iVar2;
          }
          if (((bVar7) || (iVar2 = FUN_0ca67ca8(unaff_r6), -1 < iVar2)) ||
             ((iVar2 != -4 && (iVar2 != -0x7d)))) break;
          iVar2 = *(int *)(iRam200b8060 + 0x34);
          iVar3 = *unaff_r6;
        }
      }
    }
    else {
      if (*(char *)(param_1 + 0x25) != '\0') {
        unaff_r6 = (int *)0x1;
        do {
          FUN_0c9caee0(2);
          unaff_r6 = (int *)((int)unaff_r6 + 1);
          if (*(char *)(param_1 + 0x25) == '\0') goto LAB_0c9e6ec4;
        } while (unaff_r6 != (int *)0xa);
        uVar5 = FUN_0ca45e9c();
        unaff_r6 = (int *)0x2ce24efc;
        FUN_0ca4ef40(0xa03,0,0x2ccf6710,0x2ce24f0c,0x2ce24efc,0xd7,uVar5);
      }
LAB_0c9e6ec4:
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
    FUN_0c9cd814(1,&uStack_1c,3);
    if (bRam200b9214 < 8) {
      uVar6 = 0;
      bVar7 = (bool)isCurrentModePrivileged();
      if (bVar7) {
        uVar6 = getCurrentExceptionNumber();
        uVar6 = uVar6 & 0x1f;
      }
      if ((uVar6 == 0) && (iVar2 = FUN_0ca6711c(), iVar2 == 0)) {
        puVar4 = (uint *)(param_1 + 0x28);
        ExclusiveAccess(puVar4);
        bVar7 = *puVar4 == (*puVar4 & 0x7fffffff);
        if (bVar7) {
          *puVar4 = 0x7fffffff;
          unaff_r6 = (int *)0x0;
        }
        if (!bVar7 || unaff_r6 != (int *)0x0) {
          FUN_0ca67ffc();
        }
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
    if (param_3 != (int *)0x0) {
      FUN_0ca46938(param_3 + 3,0x61,0x2ccf6794,uStack_1c & 0xffffff);
      *param_3 = 1 << *(sbyte *)(param_1 + 0x23);
      param_3[1] = 1 << *(sbyte *)(param_1 + 0x22);
      param_3[2] = (uint)*(ushort *)(param_1 + 0x20);
      return 0;
    }
LAB_0c9e6f40:
    uVar5 = 0xffffffea;
  }
  else {
    if (param_2 == param_4 || param_2 < param_4) {
      if (param_2 == 0x50d) {
        return 0;
      }
      if (param_2 == 0x50e) {
        if (param_3 != (int *)0x0) {
          *param_3 = (uint)*(ushort *)(param_1 + 0x20) <<
                     ((uint)*(byte *)(param_1 + 0x22) - (uint)*(byte *)(param_1 + 0x23) & 0xff);
          sVar1 = *(sbyte *)(param_1 + 0x23);
          param_3[2] = 0;
          param_3[3] = 0;
          param_3[1] = 1 << sVar1;
          *(undefined1 *)(param_3 + 4) = 0;
          return 0;
        }
        goto LAB_0c9e6f40;
      }
    }
    else {
      if (param_2 == 0x603) {
        uVar5 = FUN_0c9e6c10(param_1,*(undefined2 *)(param_1 + 0x20),0,0,
                             *(undefined2 *)(param_1 + 0x20));
        return uVar5;
      }
      if (param_2 == 0x60a) {
        return 0;
      }
    }
    uVar5 = 0xffffffe7;
  }
  return uVar5;
}



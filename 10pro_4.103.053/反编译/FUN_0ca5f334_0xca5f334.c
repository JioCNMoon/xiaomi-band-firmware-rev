// FUN_0ca5f334 @ 0xca5f334  (thumb)

int FUN_0ca5f334(uint param_1,uint *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  byte bVar5;
  undefined1 uVar6;
  uint uVar7;
  uint *unaff_r4;
  uint *puVar8;
  uint unaff_r5;
  byte unaff_r6;
  undefined4 unaff_r7;
  uint *unaff_r8;
  uint uVar9;
  uint uVar10;
  int in_r12;
  undefined4 in_lr;
  bool bVar11;
  undefined4 *puVar12;
  
  bVar1 = *(byte *)((int)param_2 + 0x69);
  uVar10 = (uint)bVar1;
  puVar8 = unaff_r4;
  if ((param_1 == 0) ||
     (uVar9 = param_2[0x22], puVar8 = param_2, unaff_r5 = param_1, uVar9 != param_1)) {
    FUN_0ca3dfe4(0x2ccfe604,0x1d3,0);
    param_2 = puVar8;
    param_1 = unaff_r5;
LAB_0ca5f3fc:
    bVar5 = *(byte *)((int)param_2 + 0x69);
    if (uVar10 < bVar5) {
LAB_0ca5f3e6:
      *(byte *)((int)param_2 + 0x69) = bVar5 - bVar1;
    }
    else {
      FUN_0ca5f5f0(param_1,param_2,0x14,unaff_r6);
LAB_0ca5f3b8:
      *(undefined1 *)((int)param_2 + 0x69) = 0;
      *(undefined1 *)((int)param_2 + 0x4d) = 0;
      FUN_0ca60ab8(param_1,param_2,0x2000);
    }
LAB_0ca5f396:
    uVar7 = 0;
    *(undefined2 *)(param_1 + 0x50) = 0;
    goto LAB_0ca5f39c;
  }
  unaff_r8 = param_2 + 4;
  FUN_0ca42594(unaff_r8);
  FUN_0ca60c4c(param_2);
  unaff_r6 = FUN_0ca5f93c(param_2);
  FUN_0ca5ef60();
  *(undefined4 *)(uVar9 + 0x50) = 0;
  uVar7 = (uint)*(byte *)((int)param_2 + 0x4d);
  if (uVar7 == 0) goto code_r0x0ca42720;
  if (uVar7 == 9) {
    bVar5 = *(byte *)((int)param_2 + 0x69);
    if (uVar10 < bVar5) goto LAB_0ca5f3e6;
    goto LAB_0ca5f3b8;
  }
  if (uVar7 == 6) goto LAB_0ca5f3fc;
  if ((short)param_2[0x21] == 0) {
    uVar7 = uVar7 & 0xf;
LAB_0ca5f38c:
    if (-1 < (int)((0x90U >> uVar7) << 0x1f)) goto LAB_0ca5f396;
    uVar7 = (uint)(byte)param_2[0x24];
    if (uVar7 != 0) {
      if (*(byte *)((int)param_2 + 0x69) <= uVar10) {
        if (*(char *)((int)param_2 + 0x6a) < '\b') {
          uVar4 = FUN_0ca5f93c(param_2);
          puVar8 = param_2 + 0x10;
          iVar3 = FUN_0ca5eee4(puVar8);
          FUN_0ca5eed4(puVar8,iVar3 + -1);
          FUN_0ca5f5f0(param_1,param_2,0x10,uVar4);
          FUN_0ca5eed4(puVar8,iVar3);
          bVar1 = *(char *)((int)param_2 + 0x6a) + 1;
          uVar7 = (uint)(char)bVar1;
          iVar3 = 1 << (uint)bVar1;
          if (0xef < iVar3) {
            iVar3 = 0xf0;
          }
          *(byte *)((int)param_2 + 0x6a) = bVar1;
          *(char *)((int)param_2 + 0x69) = (char)iVar3;
        }
        else {
          uVar7 = 0;
          *(undefined1 *)(param_2 + 0x24) = 0;
          FUN_0ca60a0c(param_2,0x800);
        }
        goto LAB_0ca5f39c;
      }
      uVar7 = *(byte *)((int)param_2 + 0x69) - uVar10;
      *(char *)((int)param_2 + 0x69) = (char)uVar7;
    }
    uVar2 = FUN_0ca60ab8(param_1,param_2,0x10);
    FUN_0ca603dc(param_1,param_2,uVar2);
  }
  else {
    if (uVar10 < *(byte *)((int)param_2 + 0x69)) {
      *(byte *)((int)param_2 + 0x69) = *(byte *)((int)param_2 + 0x69) - bVar1;
      uVar7 = uVar7 & 0xf;
      goto LAB_0ca5f38c;
    }
    bVar1 = *(byte *)((int)param_2 + 0x6a);
    *(undefined1 *)((int)param_2 + 0x69) = 0;
    if (uVar7 == 2) {
      if ('\x04' < (char)bVar1) {
        *(undefined1 *)((int)param_2 + 0x4d) = 0;
        FUN_0ca5f5f0(uVar9,param_2,0x14,unaff_r6);
        *(undefined1 *)(param_2 + 0x12) = 0;
        *(ushort *)((int)param_2 + 0x86) = *(ushort *)((int)param_2 + 0x86) | 4;
        FUN_0ca42720(unaff_r8);
        iVar3 = FUN_0ca6c144(1,param_2 + 0x2a,&UNK_0ca606f9,param_2,0,0);
        return iVar3;
      }
LAB_0ca5f472:
      uVar6 = 3;
      if (bVar1 != 0xff) {
        uVar6 = (undefined1)(3 << (uint)bVar1);
      }
LAB_0ca5f47c:
      *(undefined1 *)(param_2 + 0x13) = uVar6;
      *(undefined1 *)((int)param_2 + 0x69) = uVar6;
      FUN_0ca5f0bc(param_2);
      *(char *)((int)param_2 + 0x6a) = *(char *)((int)param_2 + 0x6a) + '\x01';
      uVar7 = *(byte *)((int)param_2 + 0x4d) & 0xf;
      if (uVar7 == 2) {
        FUN_0ca5eed4(param_2 + 0x10,param_2[0x11]);
        FUN_0ca5f81c(param_1,param_2,0x12);
      }
      else {
        if (7 < uVar7 - 3) goto LAB_0ca5f396;
        if ((1 << uVar7 & 0x520U) == 0) {
          if ((1 << uVar7 & 0x90U) == 0) {
            if (uVar7 != 3) goto LAB_0ca5f38c;
            FUN_0ca5eed4(param_2 + 0x10,param_2[0x11]);
            FUN_0ca5f81c(param_1,param_2,2);
          }
          else {
            uVar2 = FUN_0ca60ab8(param_1,param_2,8);
            FUN_0ca60324(param_1,param_2,uVar2);
          }
        }
        else {
          FUN_0ca5eed4(param_2 + 0x10,param_2[0x11]);
          uVar7 = (uint)unaff_r6;
          FUN_0ca5f5f0(param_1,param_2,0x11);
        }
      }
    }
    else {
      if (uVar7 == 3) {
        if ((char)bVar1 < '\x05') goto LAB_0ca5f472;
      }
      else if ((char)bVar1 < '\b') {
        if ((char)bVar1 < '\x05') goto LAB_0ca5f472;
        uVar6 = 0x30;
        goto LAB_0ca5f47c;
      }
      in_r12 = 0;
      uVar7 = (uint)unaff_r6;
      *(undefined1 *)((int)param_2 + 0x4d) = 0;
      FUN_0ca5f5f0(param_1,param_2,0x14);
      FUN_0ca60ab8(param_1,param_2,0x2000);
    }
  }
LAB_0ca5f39c:
  FUN_0ca5f0bc(param_2);
code_r0x0ca42720:
  uVar10 = *unaff_r8 & 0x7fffffff;
  if (uVar10 == 0x7fffffff) {
    uVar10 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar10) {
    unaff_r4 = unaff_r8;
    if (unaff_r8[4] != 0) {
      uVar10 = unaff_r8[4] - 1;
      unaff_r8[4] = uVar10;
      if (uVar10 == 0) {
        ExclusiveAccess(unaff_r8);
        bVar11 = *unaff_r8 == (*unaff_r8 & 0x7fffffff);
        if (bVar11) {
          *unaff_r8 = 0x7fffffff;
          in_r12 = 0;
        }
        if (!bVar11 || in_r12 != 0) {
          iVar3 = FUN_0ca67ffc();
          if (-1 < iVar3) {
            return iVar3;
          }
          unaff_r8[4] = unaff_r8[4] + 1;
          return iVar3;
        }
      }
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar10,uVar7,unaff_r4,unaff_r7,in_lr);
  }
  uVar2 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)((int)unaff_r4 + 2) = uVar2;
  puVar12 = (undefined4 *)(extraout_r1 + 8);
  *puVar12 = 0;
  uVar10 = uRam0000000b & 0x7fffffff;
  if (uVar10 == 0x7fffffff) {
    uVar10 = 0xffffffff;
  }
  uVar9 = *(uint *)(iRam200b8060 + 0x34);
  if (uVar9 == uVar10) {
    *puVar12 = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar11 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar11) {
      uRam0000000b = 0x7fffffff;
      uVar9 = 0;
    }
    if (!bVar11 || uVar9 != 0) {
      iVar3 = FUN_0ca67ffc();
      if (-1 < iVar3) {
        return iVar3;
      }
      uRam0000001b = *puVar12;
      return iVar3;
    }
  }
  return 0;
}



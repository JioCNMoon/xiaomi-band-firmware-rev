// FUN_0ca5ef78 @ 0xca5ef78  (thumb)

int FUN_0ca5ef78(uint param_1,uint *param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  byte bVar5;
  undefined1 uVar6;
  uint *unaff_r4;
  uint *puVar7;
  uint *puVar8;
  uint unaff_r5;
  uint uVar9;
  uint uVar10;
  uint unaff_r6;
  undefined4 unaff_r7;
  uint *unaff_r8;
  uint uVar11;
  int in_r12;
  undefined4 in_lr;
  bool bVar12;
  undefined4 *puVar13;
  
  puVar7 = unaff_r4;
  uVar9 = unaff_r5;
  if (((param_1 == 0) || (puVar7 = param_2, param_2 == (uint *)0x0)) ||
     (uVar9 = param_2[0x22], uVar9 != param_1)) {
    uVar10 = param_4;
    FUN_0ca3dfe4(0x2ccfe5e0,0x5a,0);
    uVar6 = (undefined1)uVar10;
  }
  else {
    iVar3 = FUN_0ca5c314(param_1,0);
    if (iVar3 != 0) {
      return iVar3;
    }
    uVar6 = 0;
    if ((char)param_2[0x1a] == '\0') {
      *(undefined4 *)(uVar9 + 0x50) = 0;
      if (3 < (*(byte *)((int)param_2 + 0x4d) & 0xf) - 4) {
        return 0;
      }
      unaff_r8 = param_2 + 4;
      FUN_0ca42594(unaff_r8);
      FUN_0ca60c4c(param_2);
      uVar2 = FUN_0ca60ab8(uVar9,param_2,0x10);
      FUN_0ca603dc(uVar9,param_2,uVar2);
      goto code_r0x0ca42720;
    }
  }
  *(undefined1 *)(puVar7 + 0x1a) = uVar6;
  bVar1 = *(byte *)((int)puVar7 + 0x69);
  uVar10 = (uint)bVar1;
  puVar8 = unaff_r4;
  if ((uVar9 == 0) || (uVar11 = puVar7[0x22], puVar8 = puVar7, unaff_r5 = uVar9, uVar11 != uVar9)) {
    FUN_0ca3dfe4(0x2ccfe604,0x1d3,0,param_4);
    puVar7 = puVar8;
    uVar9 = unaff_r5;
LAB_0ca5f3fc:
    bVar5 = *(byte *)((int)puVar7 + 0x69);
    if (uVar10 < bVar5) {
LAB_0ca5f3e6:
      *(byte *)((int)puVar7 + 0x69) = bVar5 - bVar1;
    }
    else {
      FUN_0ca5f5f0(uVar9,puVar7,0x14,unaff_r6 & 0xff);
LAB_0ca5f3b8:
      *(undefined1 *)((int)puVar7 + 0x69) = 0;
      *(undefined1 *)((int)puVar7 + 0x4d) = 0;
      FUN_0ca60ab8(uVar9,puVar7,0x2000);
    }
LAB_0ca5f396:
    param_4 = 0;
    *(undefined2 *)(uVar9 + 0x50) = 0;
    goto LAB_0ca5f39c;
  }
  unaff_r8 = puVar7 + 4;
  FUN_0ca42594(unaff_r8);
  FUN_0ca60c4c(puVar7);
  unaff_r6 = FUN_0ca5f93c(puVar7);
  FUN_0ca5ef60();
  *(undefined4 *)(uVar11 + 0x50) = 0;
  param_4 = (uint)*(byte *)((int)puVar7 + 0x4d);
  if (param_4 == 0) goto code_r0x0ca42720;
  if (param_4 == 9) {
    bVar5 = *(byte *)((int)puVar7 + 0x69);
    if (uVar10 < bVar5) goto LAB_0ca5f3e6;
    goto LAB_0ca5f3b8;
  }
  if (param_4 == 6) goto LAB_0ca5f3fc;
  if ((short)puVar7[0x21] == 0) {
    param_4 = param_4 & 0xf;
LAB_0ca5f38c:
    if (-1 < (int)((0x90U >> param_4) << 0x1f)) goto LAB_0ca5f396;
    param_4 = (uint)(byte)puVar7[0x24];
    if (param_4 != 0) {
      if (*(byte *)((int)puVar7 + 0x69) <= uVar10) {
        if (*(char *)((int)puVar7 + 0x6a) < '\b') {
          uVar4 = FUN_0ca5f93c(puVar7);
          puVar8 = puVar7 + 0x10;
          iVar3 = FUN_0ca5eee4(puVar8);
          FUN_0ca5eed4(puVar8,iVar3 + -1);
          FUN_0ca5f5f0(uVar9,puVar7,0x10,uVar4);
          FUN_0ca5eed4(puVar8,iVar3);
          bVar1 = *(char *)((int)puVar7 + 0x6a) + 1;
          param_4 = (uint)(char)bVar1;
          iVar3 = 1 << (uint)bVar1;
          if (0xef < iVar3) {
            iVar3 = 0xf0;
          }
          *(byte *)((int)puVar7 + 0x6a) = bVar1;
          *(char *)((int)puVar7 + 0x69) = (char)iVar3;
        }
        else {
          param_4 = 0;
          *(undefined1 *)(puVar7 + 0x24) = 0;
          FUN_0ca60a0c(puVar7,0x800);
        }
        goto LAB_0ca5f39c;
      }
      param_4 = *(byte *)((int)puVar7 + 0x69) - uVar10;
      *(char *)((int)puVar7 + 0x69) = (char)param_4;
    }
    uVar2 = FUN_0ca60ab8(uVar9,puVar7,0x10);
    FUN_0ca603dc(uVar9,puVar7,uVar2);
  }
  else {
    if (uVar10 < *(byte *)((int)puVar7 + 0x69)) {
      *(byte *)((int)puVar7 + 0x69) = *(byte *)((int)puVar7 + 0x69) - bVar1;
      param_4 = param_4 & 0xf;
      goto LAB_0ca5f38c;
    }
    bVar1 = *(byte *)((int)puVar7 + 0x6a);
    *(undefined1 *)((int)puVar7 + 0x69) = 0;
    if (param_4 == 2) {
      if ('\x04' < (char)bVar1) {
        *(undefined1 *)((int)puVar7 + 0x4d) = 0;
        FUN_0ca5f5f0(uVar11,puVar7,0x14,unaff_r6 & 0xff);
        *(undefined1 *)(puVar7 + 0x12) = 0;
        *(ushort *)((int)puVar7 + 0x86) = *(ushort *)((int)puVar7 + 0x86) | 4;
        FUN_0ca42720(unaff_r8);
        iVar3 = FUN_0ca6c144(1,puVar7 + 0x2a,&UNK_0ca606f9,puVar7,0,0);
        return iVar3;
      }
LAB_0ca5f472:
      uVar6 = 3;
      if (bVar1 != 0xff) {
        uVar6 = (undefined1)(3 << (uint)bVar1);
      }
LAB_0ca5f47c:
      *(undefined1 *)(puVar7 + 0x13) = uVar6;
      *(undefined1 *)((int)puVar7 + 0x69) = uVar6;
      FUN_0ca5f0bc(puVar7);
      *(char *)((int)puVar7 + 0x6a) = *(char *)((int)puVar7 + 0x6a) + '\x01';
      param_4 = *(byte *)((int)puVar7 + 0x4d) & 0xf;
      if (param_4 == 2) {
        FUN_0ca5eed4(puVar7 + 0x10,puVar7[0x11]);
        FUN_0ca5f81c(uVar9,puVar7,0x12);
      }
      else {
        if (7 < param_4 - 3) goto LAB_0ca5f396;
        if ((1 << param_4 & 0x520U) == 0) {
          if ((1 << param_4 & 0x90U) == 0) {
            if (param_4 != 3) goto LAB_0ca5f38c;
            FUN_0ca5eed4(puVar7 + 0x10,puVar7[0x11]);
            FUN_0ca5f81c(uVar9,puVar7,2);
          }
          else {
            uVar2 = FUN_0ca60ab8(uVar9,puVar7,8);
            FUN_0ca60324(uVar9,puVar7,uVar2);
          }
        }
        else {
          FUN_0ca5eed4(puVar7 + 0x10,puVar7[0x11]);
          param_4 = unaff_r6 & 0xff;
          FUN_0ca5f5f0(uVar9,puVar7,0x11);
        }
      }
    }
    else {
      if (param_4 == 3) {
        if ((char)bVar1 < '\x05') goto LAB_0ca5f472;
      }
      else if ((char)bVar1 < '\b') {
        if ((char)bVar1 < '\x05') goto LAB_0ca5f472;
        uVar6 = 0x30;
        goto LAB_0ca5f47c;
      }
      in_r12 = 0;
      param_4 = unaff_r6 & 0xff;
      *(undefined1 *)((int)puVar7 + 0x4d) = 0;
      FUN_0ca5f5f0(uVar9,puVar7,0x14);
      FUN_0ca60ab8(uVar9,puVar7,0x2000);
    }
  }
LAB_0ca5f39c:
  FUN_0ca5f0bc(puVar7);
code_r0x0ca42720:
  uVar9 = *unaff_r8 & 0x7fffffff;
  if (uVar9 == 0x7fffffff) {
    uVar9 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar9) {
    unaff_r4 = unaff_r8;
    if (unaff_r8[4] != 0) {
      uVar9 = unaff_r8[4] - 1;
      unaff_r8[4] = uVar9;
      if (uVar9 == 0) {
        ExclusiveAccess(unaff_r8);
        bVar12 = *unaff_r8 == (*unaff_r8 & 0x7fffffff);
        if (bVar12) {
          *unaff_r8 = 0x7fffffff;
          in_r12 = 0;
        }
        if (!bVar12 || in_r12 != 0) {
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
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar9,param_4,unaff_r4,unaff_r7,in_lr);
  }
  uVar2 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)((int)unaff_r4 + 2) = uVar2;
  puVar13 = (undefined4 *)(extraout_r1 + 8);
  *puVar13 = 0;
  uVar9 = uRam0000000b & 0x7fffffff;
  if (uVar9 == 0x7fffffff) {
    uVar9 = 0xffffffff;
  }
  uVar10 = *(uint *)(iRam200b8060 + 0x34);
  if (uVar10 == uVar9) {
    *puVar13 = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar12 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar12) {
      uRam0000000b = 0x7fffffff;
      uVar10 = 0;
    }
    if (!bVar12 || uVar10 != 0) {
      iVar3 = FUN_0ca67ffc();
      if (-1 < iVar3) {
        return iVar3;
      }
      uRam0000001b = *puVar13;
      return iVar3;
    }
  }
  return 0;
}



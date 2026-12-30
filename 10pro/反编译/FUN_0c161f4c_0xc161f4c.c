// FUN_0c161f4c @ 0xc161f4c  (thumb)

undefined1 FUN_0c161f4c(int param_1,uint *param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 uStack_2d;
  char cStack_2c;
  char cStack_2b;
  char cStack_2a;
  
  if (param_2 == (uint *)0x0) {
    return 0x10;
  }
  if (param_1 == 1) {
    func_0x0c4c8358(0x54);
    func_0x0c4c8358(3);
    func_0x0c4c8d30(0x54);
    uVar3 = 3;
  }
  else {
    func_0x0c4c8358(0x41);
    func_0x0c4c8358(0xe);
    func_0x0c4c8d30(0x41);
    uVar3 = 0xe;
  }
  func_0x0c4c8d30(uVar3);
  func_0x0c4c8788(param_1);
  func_0x0c4c8d38(param_1,1);
  func_0x0c4c7fe0(param_1,0);
  func_0x0c4c8af0(param_1,0);
  func_0x0c4c92a0(param_1,8);
  func_0x0c4c8a18(param_1,8);
  *(undefined2 *)(param_1 * 0x18 + 0x200f76c4) = 0xf00;
  func_0x0c4c7b60(param_1,0);
  if (param_1 == 1) {
    func_0x0c4c9048();
  }
  else {
    func_0x0c4c8c88(3);
  }
  uVar12 = 0;
  func_0x0c4c7d28(param_1,8);
  func_0x0c4c9418(param_1,4);
  func_0x0c4c8a38(param_1);
  func_0x0c4c84a0(param_1,0);
  func_0x0c4c8338(param_1,0);
  func_0x0c4c8788(param_1);
  func_0x0c4c8b58(param_1,0xff,0);
  func_0x0c4c83a0(500);
  func_0x0c4c8528(param_1);
  *(undefined4 *)(param_1 * 4 + 0x200f76b8) = 0;
  *(undefined1 *)(param_1 + 0x200f76b4) = 0;
  iVar5 = param_1 * 0x18;
  *(undefined1 *)(param_1 + 0x200f76c2) = 0;
  *(undefined1 *)(param_1 + 0x200f76c0) = 0;
  cStack_2c = '\0';
  FUN_0c161460(param_1,0x9f,&cStack_2c,(char *)(iVar5 + 0x200f76c6),3);
  func_0x0c4c8528(param_1);
  do {
    pcVar6 = *(char **)(uVar12 * 4 + 0x2ccd4134);
    if (((*(char *)(iVar5 + 0x200f76c6) == *pcVar6) && (*(char *)(iVar5 + 0x200f76c7) == pcVar6[1]))
       && (*(char *)(iVar5 + 0x200f76c8) == pcVar6[2])) {
      bVar1 = pcVar6[3];
      *(char *)(param_1 + 0x200f76c2) = (char)uVar12;
      if (bVar1 == 0) {
        *(undefined4 *)(param_1 * 0x18 + 0x200f76cc) = 0;
      }
      else {
        iVar5 = param_1 * 0x18;
        *(int *)(iVar5 + 0x200f76cc) =
             (int)(((ulonglong)*(uint *)(pcVar6 + 0x18) / (ulonglong)*(uint *)(pcVar6 + 0x14)) /
                  (ulonglong)(uint)bVar1);
        *(undefined4 *)(iVar5 + 0x200f76d0) = 0;
        *(undefined4 *)(iVar5 + 0x200f76d4) = 0;
      }
      if ((int)((uint)(byte)pcVar6[0xc] << 0x1f) < 0) {
        func_0x0c4c86b0(param_1,(byte)pcVar6[0xc] >> 1);
      }
      puVar4 = (undefined *)*param_2;
      if (&UNK_0c65d3ff < puVar4) {
        uVar3 = 7;
      }
      else if (puVar4 < (undefined *)0x632ea00) {
        if (puVar4 < (undefined *)0x4a62f80) {
          if (puVar4 < (undefined *)0x3197500) {
            uVar3 = 3;
          }
          else {
            uVar3 = 4;
          }
        }
        else {
          uVar3 = 5;
        }
      }
      else {
        uVar3 = 6;
      }
      if (param_1 == 1) {
        func_0x0c4c9048();
      }
      else {
        func_0x0c4c8c88(uVar3);
      }
      uVar12 = (byte)param_2[3] & 1;
      if (((byte)param_2[3] & 1) != 0) {
        func_0x0c4c7d28(param_1,*(undefined1 *)((int)param_2 + 0xd));
        func_0x0c4c9418(param_1,((uint)(byte)param_2[3] << 0x19) >> 0x1d);
        func_0x0c4c7c40(param_1,((uint)*(byte *)((int)param_2 + 0xe) << 0x19) >> 0x1d);
        func_0x0c4c7c38(param_1,*(byte *)((int)param_2 + 0xf) & 7);
        func_0x0c4c7ce8(param_1,*(undefined1 *)((int)param_2 + 0x11));
        func_0x0c4c8168(param_1,*(undefined1 *)((int)param_2 + 0x12));
        func_0x0c4c82b0(param_1,*(undefined1 *)((int)param_2 + 0x13));
        goto LAB_0c16216c;
      }
      uVar9 = *(uint *)(*(int *)((uint)*(byte *)(param_1 + 0x200f76c2) * 4 + 0x2ccd4134) + 0x1c);
      if (uVar9 == 0) {
        uVar9 = 104000000;
      }
      uVar8 = *param_2;
      uVar11 = param_2[1];
      if (uVar8 <= param_2[1]) {
        uVar11 = uVar8;
      }
      if (uVar9 <= uVar11) {
        uVar11 = uVar9;
      }
      uVar7 = (uVar11 + (uVar8 - 1)) / uVar11;
      uVar9 = uVar7;
      if (0xfe < uVar7) {
        uVar9 = 0xff;
      }
      *(char *)(param_1 + 0x200f76c0) = (char)uVar9;
      if (uVar7 == 2) {
        if (uVar11 < 77000000) {
          uVar12 = 0;
        }
        else {
          uVar12 = 1;
        }
      }
      *(char *)(param_1 + 0x200f76b4) = (char)uVar12;
      if (!CARRY4(uVar11,uVar8 - 1)) {
        if (uVar7 != 1) {
          if (uVar7 == 2) {
            uVar7 = uVar12 + 3;
          }
          else {
            uVar7 = 4;
          }
        }
        func_0x0c4c9418(param_1,uVar7);
      }
      func_0x0c4c7d28(param_1,*(undefined1 *)(param_1 + 0x200f76c0));
      iVar5 = func_0x0c4c82a8(param_1);
      if (iVar5 == 0) goto LAB_0c162234;
      uVar12 = 0;
      if (iVar5 == 1) {
        uVar9 = 4;
      }
      else {
        uVar9 = 8;
      }
      uVar8 = 0;
      uVar11 = 0;
      goto LAB_0c16224c;
    }
    uVar9 = uVar12 + 1;
    uVar12 = uVar9 & 0xff;
  } while (uVar12 != 0x10);
  uVar10 = 2;
  *(char *)(param_1 + 0x200f76c2) = (char)uVar9;
  goto LAB_0c1620b4;
LAB_0c16224c:
  do {
    func_0x0c4c8788(param_1);
    FUN_0c161940(param_1,uVar8);
    uStack_2d = 0;
    FUN_0c161460(param_1,0x9f,&uStack_2d,&cStack_2c,3);
    func_0x0c4c8528(param_1);
    pcVar6 = *(char **)((uint)*(byte *)(param_1 + 0x200f76c2) * 4 + 0x2ccd4134);
    if (((cStack_2c == *pcVar6) && (cStack_2b == pcVar6[1])) && (cStack_2a == pcVar6[2])) {
      if (uVar11 == 0) {
        uVar12 = uVar8;
      }
      uVar11 = uVar11 + 1;
    }
    else if (uVar11 != 0) goto LAB_0c162292;
    uVar8 = uVar8 + 1;
  } while (uVar8 != uVar9);
  if (uVar11 == 0) {
LAB_0c162234:
    uVar10 = 4;
  }
  else {
LAB_0c162292:
    if (uVar11 == 2) {
      if (iVar5 == 1) {
        if (uVar12 < 2) {
          uVar12 = 1;
          uVar11 = 0;
        }
      }
      else {
        if (iVar5 == 2) {
          uVar9 = *(byte *)(param_1 + 0x200f76b4) + 1;
        }
        else {
          uVar9 = 3;
        }
        if ((uVar12 <= uVar9) && (uVar9 < uVar12 + 2)) {
          uVar11 = 0;
          uVar12 = uVar9;
        }
      }
    }
    FUN_0c161940(param_1,uVar12 + (uVar11 >> 1));
LAB_0c16216c:
    FUN_0c161978(param_1);
    uVar12 = *(uint *)(*(int *)((uint)*(byte *)(param_1 + 0x200f76c2) * 4 + 0x2ccd4134) + 0x20);
    uVar9 = param_2[2] & uVar12;
    if ((int)(uVar9 << 0x1a) < 0) {
      uVar11 = 0x20;
LAB_0c162326:
      if ((int)(uVar9 << 0x18) < 0) {
        uVar8 = 0x80;
      }
      else {
        if (-1 < (int)(uVar9 << 0x19)) goto LAB_0c1621a8;
        uVar8 = 0x40;
      }
      uVar9 = uVar9 & 0x100;
      if ((int)(uVar12 << 0x16) < 0) {
        uVar9 = uVar9 | 0x200;
      }
      uVar9 = uVar11 | uVar8 | uVar9;
      if (uVar9 != *(uint *)(param_1 * 4 + 0x200f76b8)) {
        func_0x0c4c84a0(param_1,0);
        func_0x0c4c8338(param_1,0);
        if ((int)(uVar11 << 0x1a) < 0) {
          FqK(param_1);
          func_0x0c4c84a0(param_1,1);
LAB_0c16236e:
          func_0x0c4c8788(param_1);
        }
        else {
          if ((int)(uVar11 << 0x1b) < 0) {
            FqK(param_1);
            uVar3 = 0x6b;
            goto LAB_0c162424;
          }
          if ((int)(uVar11 << 0x1c) < 0) {
            func_0x0c4c8338(param_1,1);
            goto LAB_0c16236e;
          }
          if ((int)(uVar11 << 0x1d) < 0) {
            uVar3 = 0x3b;
LAB_0c162424:
            func_0x0c4c7ce8(param_1,uVar3);
            goto LAB_0c16236e;
          }
          if ((int)(uVar11 << 0x1e) < 0) {
            uVar3 = 0xb;
            goto LAB_0c162424;
          }
          if ((int)(uVar11 << 0x1f) < 0) {
            uVar3 = 3;
            goto LAB_0c162424;
          }
        }
        bVar1 = onetrack(param_1);
        if ((int)(uVar9 << 0x17) < 0) {
          bVar1 = bVar1 | 0x10;
        }
        else {
          bVar1 = bVar1 & 0xef;
        }
        FUN_0c1618b6(param_1,bVar1);
        if ((int)(uVar9 << 0x16) < 0) {
          uVar3 = 2;
        }
        else {
          uVar3 = 1;
        }
        func_0x0c4c87a8(param_1,uVar3);
        func_0x0c4c8528(param_1);
        *(uint *)(param_1 * 4 + 0x200f76b8) = uVar9;
      }
      if (*(char *)(*(int *)((uint)*(byte *)(param_1 + 0x200f76c2) * 4 + 0x2ccd4134) + 3) != '\0') {
        cVar2 = FUN_0c16185a(param_1);
        uVar3 = onetrack(param_1);
        for (uVar12 = 1;
            uVar12 < *(byte *)(*(int *)((uint)*(byte *)(param_1 + 0x200f76c2) * 4 + 0x2ccd4134) + 3)
            ; uVar12 = uVar12 + 1) {
          FUN_0c1611e4(param_1,uVar12 & 0xff);
          cStack_2c = -0x60;
          cStack_2b = cVar2;
          FUN_0c16187e(param_1,&cStack_2c);
          FUN_0c1618b6(param_1,uVar3);
        }
        FUN_0c1611e4(param_1,0);
      }
      uVar10 = 0;
      *(undefined4 *)(param_1 * 0x18 + 0x200f76d8) = 0;
      *(undefined1 *)(param_1 * 0x18 + 0x200f76c4) = 1;
      FUN_0c161904();
      goto LAB_0c1623f4;
    }
    if ((int)(uVar9 << 0x1b) < 0) {
      uVar11 = 0x10;
      goto LAB_0c162326;
    }
    if ((int)(uVar9 << 0x1c) < 0) {
      uVar11 = 8;
      goto LAB_0c162326;
    }
    if ((int)(uVar9 << 0x1d) < 0) {
      uVar11 = 4;
      goto LAB_0c162326;
    }
    if ((int)(uVar9 << 0x1e) < 0) {
      uVar11 = 2;
      goto LAB_0c162326;
    }
    uVar11 = uVar9 & 1;
    if (uVar11 != 0) goto LAB_0c162326;
LAB_0c1621a8:
    uVar10 = 6;
  }
LAB_0c1620b4:
  if (param_1 == 1) {
    func_0x0c4c9048();
  }
  else {
    func_0x0c4c8c88(3);
  }
  func_0x0c4c7d28(param_1,8);
  func_0x0c4c9418(param_1,4);
LAB_0c1623f4:
  *(undefined1 *)(param_1 * 0x18 + 0x200f76c5) = uVar10;
  return uVar10;
}



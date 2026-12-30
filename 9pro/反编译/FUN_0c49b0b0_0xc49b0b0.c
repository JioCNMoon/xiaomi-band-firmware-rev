// FUN_0c49b0b0 @ 0xc49b0b0  (thumb)

undefined1 FUN_0c49b0b0(int param_1,uint *param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  undefined1 uVar9;
  uint uVar10;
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
    func_0x0c434cb8(0x54);
    func_0x0c434cb8(3);
    func_0x0c434838(0x54);
    uVar3 = 3;
  }
  else {
    func_0x0c434cb8(0x41);
    func_0x0c434cb8(0xe);
    func_0x0c434838(0x41);
    uVar3 = 0xe;
  }
  func_0x0c434838(uVar3);
  func_0x0c434800(param_1);
  func_0x0c434a20(param_1,1);
  func_0x0c434bc8(param_1,0);
  func_0x0c4347e0(param_1,0);
  func_0x0c4348b8(param_1,8);
  func_0x0c434c38(param_1,8);
  *(undefined2 *)(param_1 * 0x18 + 0x200e3250) = 0xf00;
  func_0x0c434828(param_1,0);
  if (param_1 == 1) {
    func_0x0c4347d0();
  }
  else {
    func_0x0c434b18(3);
  }
  uVar11 = 0;
  func_0x0c4347c0(param_1,8);
  func_0x0c434778(param_1,4);
  func_0x0c4348f8(param_1);
  func_0x0c434b00(param_1,0);
  func_0x0c434640(param_1,0);
  func_0x0c434800(param_1);
  func_0x0c434af0(param_1,0xff,0);
  func_0x0c4345e0(500);
  func_0x0c434830(param_1);
  *(undefined4 *)(param_1 * 4 + 0x200e3280) = 0;
  *(undefined1 *)(param_1 + 0x200e324c) = 0;
  iVar5 = param_1 * 0x18;
  *(undefined1 *)(param_1 + 0x200e31d0) = 0;
  *(undefined1 *)(param_1 + 0x200e324e) = 0;
  cStack_2c = '\0';
  FUN_0c49a5f0(param_1,0x9f,&cStack_2c,(char *)(iVar5 + 0x200e3252),3);
  func_0x0c434830(param_1);
  do {
    pcVar7 = *(char **)(uVar11 * 4 + 0x2c7a27a4);
    if (((*(char *)(iVar5 + 0x200e3252) == *pcVar7) && (*(char *)(iVar5 + 0x200e3253) == pcVar7[1]))
       && (*(char *)(iVar5 + 0x200e3254) == pcVar7[2])) {
      bVar1 = pcVar7[3];
      *(char *)(param_1 + 0x200e324e) = (char)uVar11;
      if (bVar1 == 0) {
        *(undefined4 *)(param_1 * 0x18 + 0x200e3258) = 0;
      }
      else {
        iVar5 = param_1 * 0x18;
        *(int *)(iVar5 + 0x200e3258) =
             (int)(((ulonglong)*(uint *)(pcVar7 + 0x18) / (ulonglong)*(uint *)(pcVar7 + 0x14)) /
                  (ulonglong)(uint)bVar1);
        *(undefined4 *)(iVar5 + 0x200e325c) = 0;
        *(undefined4 *)(iVar5 + 0x200e3260) = 0;
      }
      if ((int)((uint)(byte)pcVar7[0xc] << 0x1f) < 0) {
        func_0x0c4349a8(param_1,(byte)pcVar7[0xc] >> 1);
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
        func_0x0c4347d0();
      }
      else {
        func_0x0c434b18(uVar3);
      }
      uVar11 = (byte)param_2[3] & 1;
      if (((byte)param_2[3] & 1) != 0) {
        func_0x0c4347c0(param_1,*(undefined1 *)((int)param_2 + 0xd));
        func_0x0c434778(param_1,((uint)(byte)param_2[3] << 0x19) >> 0x1d);
        func_0x0c434b70(param_1,((uint)*(byte *)((int)param_2 + 0xe) << 0x19) >> 0x1d);
        func_0x0c434b88(param_1,*(byte *)((int)param_2 + 0xf) & 7);
        func_0x0c434b40(param_1,*(undefined1 *)((int)param_2 + 0x11));
        func_0x0c434b80(param_1,*(undefined1 *)((int)param_2 + 0x12));
        func_0x0c434ae0(param_1,*(undefined1 *)((int)param_2 + 0x13));
        goto LAB_0c49b2a2;
      }
      uVar12 = *(uint *)(*(int *)((uint)*(byte *)(param_1 + 0x200e324e) * 4 + 0x2c7a27a4) + 0x1c);
      if (uVar12 == 0) {
        uVar12 = 104000000;
      }
      uVar8 = *param_2;
      uVar10 = param_2[1];
      if (uVar8 <= param_2[1]) {
        uVar10 = uVar8;
      }
      if (uVar12 <= uVar10) {
        uVar10 = uVar12;
      }
      uVar6 = ((uVar8 - 1) + uVar10) / uVar10;
      uVar12 = uVar6;
      if (0xfe < uVar6) {
        uVar12 = 0xff;
      }
      *(char *)(param_1 + 0x200e31d0) = (char)uVar12;
      if (uVar6 == 2) {
        if (uVar10 < 77000000) {
          uVar11 = 0;
        }
        else {
          uVar11 = 1;
        }
      }
      *(char *)(param_1 + 0x200e324c) = (char)uVar11;
      if (!CARRY4(uVar8 - 1,uVar10)) {
        if (uVar6 != 1) {
          if (uVar6 == 2) {
            uVar6 = uVar11 + 3;
          }
          else {
            uVar6 = 4;
          }
        }
        func_0x0c434778(param_1,uVar6);
      }
      func_0x0c4347c0(param_1,*(undefined1 *)(param_1 + 0x200e31d0));
      iVar5 = func_0x0c434b50(param_1);
      if (iVar5 == 0) goto LAB_0c49b36a;
      uVar11 = 0;
      if (iVar5 == 1) {
        uVar12 = 4;
      }
      else {
        uVar12 = 8;
      }
      uVar10 = 0;
      uVar8 = 0;
      goto LAB_0c49b3a0;
    }
    uVar12 = uVar11 + 1;
    uVar11 = uVar12 & 0xff;
  } while (uVar11 != 0xf);
  uVar9 = 2;
  *(char *)(param_1 + 0x200e324e) = (char)uVar12;
LAB_0c49b36c:
  if (param_1 == 1) {
    func_0x0c4347d0();
  }
  else {
    func_0x0c434b18(3);
  }
  func_0x0c4347c0(param_1,8);
  func_0x0c434778(param_1,4);
LAB_0c49b552:
  *(undefined1 *)(param_1 * 0x18 + 0x200e3251) = uVar9;
  return uVar9;
LAB_0c49b3a0:
  if (uVar8 == uVar12) goto code_r0x0c49b3a6;
  func_0x0c434800(param_1);
  FUN_0c49aa8c(param_1,uVar8);
  uStack_2d = 0;
  FUN_0c49a5f0(param_1,0x9f,&uStack_2d,&cStack_2c,3);
  func_0x0c434830(param_1);
  pcVar7 = *(char **)((uint)*(byte *)(param_1 + 0x200e324e) * 4 + 0x2c7a27a4);
  if (((cStack_2c == *pcVar7) && (cStack_2b == pcVar7[1])) && (cStack_2a == pcVar7[2])) {
    if (uVar10 == 0) {
      uVar11 = uVar8;
    }
    uVar10 = uVar10 + 1;
  }
  else if (uVar10 != 0) goto LAB_0c49b3f0;
  uVar8 = uVar8 + 1;
  goto LAB_0c49b3a0;
code_r0x0c49b3a6:
  if (uVar10 == 0) {
LAB_0c49b36a:
    uVar9 = 4;
  }
  else {
LAB_0c49b3f0:
    if (uVar10 == 2) {
      if (iVar5 == 1) {
LAB_0c49b5de:
        if (uVar11 < 2) {
          uVar11 = 1;
          uVar10 = uVar11;
        }
      }
      else {
        if (iVar5 == 2) {
          uVar12 = 2;
          if (*(char *)(param_1 + 0x200e324c) == '\0') goto LAB_0c49b5de;
        }
        else {
          uVar12 = 3;
        }
        if ((uVar11 <= uVar12) && (uVar12 < uVar11 + 2)) {
          uVar11 = uVar12;
          uVar10 = 0;
        }
      }
    }
    FUN_0c49aa8c(param_1,uVar11 + (uVar10 >> 1));
LAB_0c49b2a2:
    FUN_0c49aac4(param_1);
    uVar11 = *(uint *)(*(int *)((uint)*(byte *)(param_1 + 0x200e324e) * 4 + 0x2c7a27a4) + 0x20);
    uVar12 = param_2[2] & uVar11;
    if ((int)(uVar12 << 0x1a) < 0) {
      uVar10 = 0x20;
LAB_0c49b482:
      if ((int)(uVar12 << 0x18) < 0) {
        uVar8 = 0x80;
      }
      else {
        if (-1 < (int)(uVar12 << 0x19)) goto LAB_0c49b2de;
        uVar8 = 0x40;
      }
      uVar12 = uVar12 & 0x100;
      if ((int)(uVar11 << 0x16) < 0) {
        uVar12 = uVar12 | 0x200;
      }
      uVar12 = uVar10 | uVar8 | uVar12;
      if (uVar12 != *(uint *)(param_1 * 4 + 0x200e3280)) {
        func_0x0c434b00(param_1,0);
        func_0x0c434640(param_1,0);
        if ((int)(uVar10 << 0x1a) < 0) {
          FUN_0c49aa58(param_1);
          func_0x0c434b00(param_1,1);
LAB_0c49b4ca:
          func_0x0c434800(param_1);
        }
        else {
          if ((int)(uVar10 << 0x1b) < 0) {
            FUN_0c49aa58(param_1);
            uVar3 = 0x6b;
            goto LAB_0c49b582;
          }
          if ((int)(uVar10 << 0x1c) < 0) {
            func_0x0c434640(param_1,1);
            goto LAB_0c49b4ca;
          }
          if ((int)(uVar10 << 0x1d) < 0) {
            uVar3 = 0x3b;
LAB_0c49b582:
            func_0x0c434b40(param_1,uVar3);
            goto LAB_0c49b4ca;
          }
          if ((int)(uVar10 << 0x1e) < 0) {
            uVar3 = 0xb;
            goto LAB_0c49b582;
          }
          if ((int)(uVar10 << 0x1f) < 0) {
            uVar3 = 3;
            goto LAB_0c49b582;
          }
        }
        bVar1 = FUN_0c49a638(param_1);
        if ((int)(uVar12 << 0x17) < 0) {
          bVar1 = bVar1 | 0x10;
        }
        else {
          bVar1 = bVar1 & 0xef;
        }
        FUN_0c49aa3e(param_1,bVar1);
        if ((int)(uVar12 << 0x16) < 0) {
          uVar3 = 2;
        }
        else {
          uVar3 = 1;
        }
        func_0x0c4346f8(param_1,uVar3);
        func_0x0c434830(param_1);
        *(uint *)(param_1 * 4 + 0x200e3280) = uVar12;
      }
      if (*(char *)(*(int *)((uint)*(byte *)(param_1 + 0x200e324e) * 4 + 0x2c7a27a4) + 3) != '\0') {
        cVar2 = FUN_0c49a9e2(param_1);
        uVar3 = FUN_0c49a638(param_1);
        for (uVar11 = 1;
            uVar11 < *(byte *)(*(int *)((uint)*(byte *)(param_1 + 0x200e324e) * 4 + 0x2c7a27a4) + 3)
            ; uVar11 = uVar11 + 1) {
          FUN_0c49a35c(param_1,uVar11 & 0xff);
          cStack_2c = -0x60;
          cStack_2b = cVar2;
          FUN_0c49aa06(param_1,&cStack_2c);
          FUN_0c49aa3e(param_1,uVar3);
        }
        FUN_0c49a35c(param_1,0);
      }
      uVar9 = 0;
      *(undefined4 *)(param_1 * 0x18 + 0x200e3264) = 0;
      *(undefined1 *)(param_1 * 0x18 + 0x200e3250) = 1;
      FUN_0c49a5b4();
      goto LAB_0c49b552;
    }
    if ((int)(uVar12 << 0x1b) < 0) {
      uVar10 = 0x10;
      goto LAB_0c49b482;
    }
    if ((int)(uVar12 << 0x1c) < 0) {
      uVar10 = 8;
      goto LAB_0c49b482;
    }
    if ((int)(uVar12 << 0x1d) < 0) {
      uVar10 = 4;
      goto LAB_0c49b482;
    }
    if ((int)(uVar12 << 0x1e) < 0) {
      uVar10 = 2;
      goto LAB_0c49b482;
    }
    uVar10 = uVar12 & 1;
    if (uVar10 != 0) goto LAB_0c49b482;
LAB_0c49b2de:
    uVar9 = 6;
  }
  goto LAB_0c49b36c;
}



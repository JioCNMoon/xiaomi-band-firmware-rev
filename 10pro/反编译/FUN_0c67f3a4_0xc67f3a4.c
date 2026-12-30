// FUN_0c67f3a4 @ 0xc67f3a4  (thumb)

undefined4 FUN_0c67f3a4(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_120 [128];
  undefined4 auStack_a0 [34];
  
  switch(param_2) {
  case 0:
    if (param_4 != 0) {
      return 2;
    }
    uVar10 = 0;
    puVar1 = (uint *)param_1[0xe];
    do {
      puVar2 = puVar1;
      if ((1 << (uVar10 & 0xff) & param_3 & 0xffff) != 0) {
        puVar2 = puVar1 + 1;
        param_1[uVar10 + 1] = *puVar1;
      }
      uVar10 = uVar10 + 1;
      puVar1 = puVar2;
    } while (uVar10 != 0x10);
    if ((int)(param_3 << 0x12) < 0) {
      return 0;
    }
    param_1[0xe] = (uint)puVar2;
    return 0;
  case 1:
    uVar10 = param_3 >> 0x10;
    param_3 = param_3 & 0xffff;
    if ((param_4 & 0xfb) != 1) {
      return 2;
    }
    uVar11 = uVar10 + param_3;
    if (param_4 == 1) {
      if (0x10 < uVar11) {
        return 2;
      }
      if (uVar10 == 0x10) {
        return 2;
      }
      uVar7 = *param_1;
      if ((int)(uVar7 << 0x1f) < 0) {
code_r0x0c67f5b6:
        *param_1 = uVar7 & 0xfffffffc;
        FUN_0c67f694(param_1 + 0x14);
        if (param_4 == 1) goto code_r0x0c67f618;
code_r0x0c67f5cc:
        FUN_0c67f6a4(auStack_a0);
        puVar8 = (undefined4 *)param_1[0xe];
        if (param_3 == 0) goto code_r0x0c67f638;
      }
      else {
code_r0x0c67f618:
        FUN_0c67f694(auStack_a0);
        puVar8 = (undefined4 *)param_1[0xe];
        if (param_3 == 0) goto code_r0x0c67f60c;
      }
      iVar6 = 0;
      puVar3 = auStack_a0 + uVar10 * 2;
code_r0x0c67f572:
      puVar3 = puVar3 + -1;
      puVar4 = puVar8 + param_3 * 2;
      puVar9 = puVar8;
      do {
        puVar8 = puVar9 + 1;
        puVar3 = puVar3 + 1;
        *puVar3 = *puVar9;
        puVar9 = puVar8;
      } while (puVar4 != puVar8);
      if (iVar6 == 0) {
        if (param_4 != 1) {
          param_1[0xe] = (uint)puVar4;
          if (0xf < uVar10) {
            return 0;
          }
code_r0x0c67f638:
          FUN_0c67f69c(auStack_a0);
          return 0;
        }
        goto code_r0x0c67f60c;
      }
      iVar6 = iVar6 << 1;
      uVar11 = uVar10;
      if (uVar10 < 0x10) {
        uVar11 = 0x10;
      }
      puVar5 = auStack_120 + (uVar11 - 0x10) * 8;
    }
    else {
      if (0x20 < uVar11) {
        return 2;
      }
      if (uVar10 < 0x10) {
        uVar7 = *param_1;
        if (uVar11 < 0x11) {
          if ((uVar7 & 1) != 0) {
            if (param_4 != 5) goto code_r0x0c67f5b6;
            *param_1 = uVar7 & 0xfffffffe | 2;
            FUN_0c67f6a4(param_1 + 0x14);
          }
          goto code_r0x0c67f5cc;
        }
        if ((uVar7 & 1) != 0) {
          *param_1 = uVar7 & 0xfffffffe | 2;
          FUN_0c67f6a4(param_1 + 0x14);
          uVar7 = *param_1;
        }
        iVar6 = uVar11 - 0x10;
        if ((int)(uVar7 << 0x1d) < 0) {
          *param_1 = uVar7 & 0xfffffffb;
          FUN_0c67f6b4(param_1 + 0x36);
        }
        FUN_0c67f6a4(auStack_a0);
        FUN_0c67f6b4(auStack_120);
        param_3 = 0x10 - uVar10;
        puVar8 = (undefined4 *)param_1[0xe];
        puVar3 = auStack_a0 + uVar10 * 2;
        goto code_r0x0c67f572;
      }
      if (param_3 == 0) {
        return 0;
      }
      if ((int)(*param_1 << 0x1d) < 0) {
        *param_1 = *param_1 & 0xfffffffb;
        FUN_0c67f6b4(param_1 + 0x36);
      }
      iVar6 = param_3 * 2;
      FUN_0c67f6b4(auStack_120);
      puVar4 = (undefined4 *)param_1[0xe];
      puVar5 = auStack_120 + (uVar10 - 0x10) * 8;
    }
    puVar3 = (undefined4 *)(puVar5 + -4);
    puVar8 = puVar4 + iVar6;
    do {
      puVar9 = puVar4 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar4;
      puVar4 = puVar9;
    } while (puVar9 != puVar8);
    if (param_4 != 1) {
      param_1[0xe] = (uint)puVar9;
      if (uVar10 < 0x10) {
        FUN_0c67f69c(auStack_a0);
      }
      FUN_0c67f6ac(auStack_120);
      return 0;
    }
code_r0x0c67f60c:
    param_1[0xe] = (uint)(puVar8 + 1);
    FUN_0c67f68c(auStack_a0);
    return 0;
  case 3:
    if (param_4 == 3) {
      uVar10 = param_3 & 0xffff;
      if (uVar10 + (param_3 >> 0x10) < 0x11) {
        if ((int)(*param_1 << 0x1c) < 0) {
          *param_1 = *param_1 & 0xfffffff7;
          FUN_0c67f700(param_1 + 0x56);
        }
        FUN_0c67f700(auStack_a0);
        uVar11 = param_1[0xe];
        puVar8 = auStack_a0 + (param_3 >> 0x10) * 2;
        iVar6 = uVar10 * 2 + -1;
        if (uVar10 != 0) {
          puVar3 = puVar8;
          do {
            iVar6 = iVar6 + -1;
            *puVar3 = *(undefined4 *)((int)puVar3 + (uVar11 - (int)puVar8));
            puVar3 = puVar3 + 1;
          } while (iVar6 != -1);
          uVar11 = uVar11 + uVar10 * 8;
        }
        param_1[0xe] = uVar11;
        FUN_0c67f6bc(auStack_a0);
        return 0;
      }
    }
    break;
  case 4:
    if ((param_4 == 0) && (param_3 < 0x11)) {
      if ((int)(*param_1 << 0x1b) < 0) {
        *param_1 = *param_1 & 0xffffffef;
        FUN_0c67f758(param_1 + 0x76);
      }
      FUN_0c67f758(auStack_a0);
      uVar10 = 0;
      puVar8 = auStack_a0;
      puVar3 = (undefined4 *)param_1[0xe];
      do {
        uVar11 = uVar10 & 0xff;
        uVar10 = uVar10 + 1;
        puVar4 = puVar3;
        if ((1 << uVar11 & param_3) != 0) {
          puVar4 = puVar3 + 1;
          *puVar8 = *puVar3;
        }
        puVar8 = puVar8 + 1;
        puVar3 = puVar4;
      } while (uVar10 != 4);
      param_1[0xe] = (uint)puVar4;
      FUN_0c67f744(auStack_a0);
      return 0;
    }
    break;
  case 5:
    if (param_3 == 0) {
      param_1[0x11] = *(uint *)param_1[0xe];
      param_1[0xe] = (uint)((uint *)param_1[0xe] + 1);
      return 0;
    }
  }
  return 2;
}



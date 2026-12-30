// FUN_0c0abc9a @ 0xc0abc9a  (thumb)

int FUN_0c0abc9a(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  ushort *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  uint uStack_38;
  undefined1 *puStack_34;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  ushort uStack_2a;
  
  param_1[0x37] = param_4;
  puVar8 = (undefined1 *)param_1[0x36];
  *puVar8 = 1;
  iVar11 = param_1[0x10];
  if (*(ushort *)(iVar11 + 6) < 0x304) {
    if (*(ushort *)(param_1 + 4) < 0x303) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
  }
  else {
    bVar2 = false;
  }
  puVar7 = puVar8 + 0x4000;
  puVar5 = puVar8 + 4;
  if (puVar7 < puVar5) {
    return -0x6a00;
  }
  FUN_0c0a646e(puVar8 + 4,*(undefined1 *)(*param_1 + 5),0x303);
  func_0x0c4349f0(puVar8 + 6,iVar11 + 0x32c,0x20);
  if ((uint)((int)puVar7 - (int)(puVar8 + 0x26)) < *(int *)(param_1[0xf] + 0x14) + 1U) {
    return -0x6a00;
  }
  puVar8[0x26] = (char)*(int *)(param_1[0xf] + 0x14);
  puVar8 = puVar8 + 0x27;
  func_0x0c4349f0(puVar8,param_1[0xf] + 0x18,*(undefined4 *)(param_1[0xf] + 0x14));
  puVar10 = puVar8 + *(int *)(param_1[0xf] + 0x14);
  if (*(char *)(*param_1 + 5) == '\x01') {
    uVar9 = *(uint *)(iVar11 + 0x274);
    if (uVar9 != 0) {
      uVar9 = (uint)*(byte *)(iVar11 + 0x278);
    }
    if (puVar7 < puVar10) {
      return -0x6a00;
    }
    if ((uint)((int)puVar7 - (int)puVar10) < uVar9 + 1) {
      return -0x6a00;
    }
    puVar10 = puVar10 + 1;
    puVar8[*(int *)(param_1[0xf] + 0x14)] = (char)uVar9;
    if (uVar9 != 0) {
      func_0x0c4349f0(puVar10,*(undefined4 *)(iVar11 + 0x274),uVar9);
      puVar10 = puVar10 + uVar9;
    }
  }
  puVar6 = *(ushort **)(*param_1 + 0x14);
  if (puVar7 < puVar10) {
    return -0x6a00;
  }
  if ((uint)((int)puVar7 - (int)puVar10) < 2) {
    return -0x6a00;
  }
  uStack_38 = 0;
  puVar8 = puVar10 + 2;
  while( true ) {
    uVar1 = *puVar6;
    if (*(int *)puVar6 == 0) break;
    uVar4 = FUN_0c09f07c();
    iVar11 = FUN_0c0b4b64(param_1,uVar4,*(undefined2 *)(param_1[0x10] + 6),(short)param_1[4]);
    if (iVar11 == 0) {
      uVar9 = FUN_0c09f0be(uVar4);
      if (puVar7 < puVar8) {
        return -0x6a00;
      }
      if ((uint)((int)puVar7 - (int)puVar8) < 2) {
        return -0x6a00;
      }
      uStack_38 = uStack_38 | uVar9;
      FUN_0c0a6458(puVar8,(uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8));
      puVar8 = puVar8 + 2;
    }
    puVar6 = puVar6 + 2;
  }
  if (param_1[2] == 0) {
    if (puVar7 < puVar8) {
      return -0x6a00;
    }
    if ((uint)((int)puVar7 - (int)puVar8) < 2) {
      return -0x6a00;
    }
    FUN_0c0a6458(puVar8,0xff00);
    puVar8 = puVar8 + 2;
  }
  uVar9 = (int)puVar8 - (int)(puVar10 + 2);
  FUN_0c0a6458(puVar10,(uVar9 & 0xff) << 8 | uVar9 >> 8 & 0xff);
  if (puVar7 < puVar8) {
    return -0x6a00;
  }
  if ((uint)((int)puVar7 - (int)puVar8) < 2) {
    return -0x6a00;
  }
  puStack_34 = puVar8 + 2;
  *puVar8 = 1;
  puVar8[1] = 0;
  if (puVar7 < puStack_34) {
    return -0x6a00;
  }
  if ((uint)((int)puVar7 - (int)puStack_34) < 2) {
    return -0x6a00;
  }
  puVar10 = puVar8 + 4;
  if (param_1[0x3d] == 0) {
    uVar9 = 0;
  }
  else {
    uVar3 = func_0x0c434888();
    if (puVar7 < puVar10) {
      return -0x6a00;
    }
    uVar9 = uVar3 + 9;
    if ((uint)((int)puVar7 - (int)puVar10) < uVar9) {
      return -0x6a00;
    }
    uVar13 = uVar3 & 0xffff;
    FUN_0c0a6458(puVar10,0);
    FUN_0c0a6458(puVar8 + 6,(uVar13 + 5 & 0xff) << 8 | uVar13 + 5 >> 8 & 0xff);
    FUN_0c0a6458(puVar8 + 8,(uVar13 + 3 & 0xff) << 8 | uVar13 + 3 >> 8 & 0xff);
    puVar8[10] = 0;
    FUN_0c0a6458(puVar8 + 0xb,(uVar3 & 0xff) << 8 | uVar13 >> 8);
    func_0x0c4349f0(puVar8 + 0xd,param_1[0x3d],uVar3);
  }
  puVar10 = puVar10 + uVar9;
  uVar9 = *(uint *)(*param_1 + 0xb0);
  if (uVar9 != 0) {
    if (puVar7 < puVar10) {
      return -0x6a00;
    }
    if ((uint)((int)puVar7 - (int)puVar10) < 6) {
      return -0x6a00;
    }
    FUN_0c0a6458(puVar10,0x1000);
    puVar8 = puVar10 + 6;
    piVar12 = (int *)(*(int *)(*param_1 + 0xb0) + -4);
    while (piVar12 = piVar12 + 1, *piVar12 != 0) {
      iVar11 = func_0x0c434888();
      if (puVar7 < puVar8) {
        return -0x6a00;
      }
      if ((uint)((int)puVar7 - (int)puVar8) < iVar11 + 1U) {
        return -0x6a00;
      }
      *puVar8 = (char)iVar11;
      func_0x0c4349f0(puVar8 + 1,*piVar12,iVar11);
      puVar8 = puVar8 + 1 + iVar11;
    }
    uVar9 = (int)puVar8 - (int)puVar10;
    uVar3 = (uVar9 & 0xffff) - 6;
    FUN_0c0a6458(puVar10 + 4,(uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff);
    uVar3 = (uVar9 & 0xffff) - 4;
    FUN_0c0a6458(puVar10 + 2,(uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff);
  }
  puVar10 = puVar10 + uVar9;
  if (bVar2) {
    puVar8 = puVar10;
    if (uStack_38 != 0) {
      if ((param_1[0x10] == 0) || (iVar11 = *(int *)(param_1[0x10] + 0x48), iVar11 == 0)) {
        iVar11 = *(int *)(*param_1 + 0x84);
      }
      if (puVar7 < puVar10) {
        return -0x6a00;
      }
      if ((uint)((int)puVar7 - (int)puVar10) < 6) {
        return -0x6a00;
      }
      if (iVar11 == 0) {
        return -0x5e80;
      }
      puVar6 = (ushort *)(iVar11 + -2);
      puVar8 = puVar10 + 6;
LAB_0c0abef8:
      puVar6 = puVar6 + 1;
      uVar9 = (uint)*puVar6;
      if (uVar9 != 0) {
        if (((((ushort *)*param_1)[1] < 0x304) && (0x302 < *(ushort *)*param_1)) &&
           (uVar9 - 0x12 < 0xd)) {
          iVar11 = 0;
          while( true ) {
            uVar3 = (uint)*(ushort *)(iVar11 * 0xc + 0x2c62b3cc);
            if (uVar3 == 0) break;
            if (uVar9 == uVar3) {
              if (*(char *)(iVar11 * 0xc + 0x2c62b3ce) != '\0') {
                if (puVar7 < puVar8) {
                  return -0x6a00;
                }
                if ((uint)((int)puVar7 - (int)puVar8) < 2) {
                  return -0x6a00;
                }
                FUN_0c0a6458(puVar8,(uVar9 & 0xff) << 8);
                puVar8 = puVar8 + 2;
              }
              break;
            }
            iVar11 = iVar11 + 1;
          }
        }
        goto LAB_0c0abef8;
      }
      uVar9 = (int)puVar8 - (int)(puVar10 + 6);
      if (uVar9 == 0) {
        return -0x6c00;
      }
      FUN_0c0a6458(puVar10,0xa00);
      uVar3 = (uVar9 & 0xffff) + 2;
      FUN_0c0a6458(puVar10 + 2,(uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff);
      FUN_0c0a6458(puVar10 + 4,(uVar9 & 0xff) << 8 | (uVar9 & 0xffff) >> 8);
    }
    if ((puVar7 < puVar8) || ((uint)((int)puVar7 - (int)puVar8) < 6)) {
      return -0x6a00;
    }
    iVar11 = FUN_0c0a0992(param_1);
    if (iVar11 == 0) {
      return -0x5e80;
    }
    puVar6 = (ushort *)(iVar11 + -2);
    puVar10 = puVar8 + 6;
    while( true ) {
      puVar6 = puVar6 + 1;
      uVar1 = *puVar6;
      uVar9 = (uint)uVar1;
      if (uVar9 == 0) break;
      iVar11 = FUN_0c0a09ac(param_1,uVar9);
      if (iVar11 != 0) {
        if (puVar7 < puVar10) {
          return -0x6a00;
        }
        if ((uint)((int)puVar7 - (int)puVar10) < 2) {
          return -0x6a00;
        }
        FUN_0c0a6458(puVar10,(uVar9 & 0xff) << 8 | (uint)(uVar1 >> 8));
        puVar10 = puVar10 + 2;
      }
    }
    uVar9 = (int)puVar10 - (int)(puVar8 + 6);
    if (uVar9 == 0) {
      return -0x6c00;
    }
    FUN_0c0a6458(puVar8,0xd00);
    uVar3 = (uVar9 & 0xffff) + 2;
    FUN_0c0a6458(puVar8 + 2,(uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff);
    FUN_0c0a6458(puVar8 + 4,(uVar9 & 0xff) << 8 | (uVar9 & 0xffff) >> 8);
    iVar11 = 0;
    if (param_1[2] == 1) {
      if (puVar7 < puVar10) {
        return -0x6a00;
      }
      if ((uint)((int)puVar7 - (int)puVar10) < param_1[0x42] + 5U) {
        return -0x6a00;
      }
      FUN_0c0a6458(puVar10,0x1ff);
      puVar10[2] = (char)uVar1;
      puVar10[3] = (char)param_1[0x42] + '\x01';
      puVar10[4] = (char)param_1[0x42];
      func_0x0c4349f0(puVar10 + 5,param_1 + 0x43,param_1[0x42]);
      iVar11 = param_1[0x42] + 5;
    }
    puVar10 = puVar10 + iVar11;
    if (uStack_38 != 0) {
      if (puVar7 < puVar10) {
        return -0x6a00;
      }
      if ((uint)((int)puVar7 - (int)puVar10) < 6) {
        return -0x6a00;
      }
      FUN_0c0a6458(puVar10,0xb00);
      puVar10[3] = 2;
      puVar10[2] = 0;
      puVar10[4] = 1;
      puVar10[5] = 0;
      puVar10 = puVar10 + 6;
    }
    if (*(char *)(*param_1 + 5) == '\x01') {
      uVar9 = (uint)*(byte *)((int)param_1 + 0x145);
      if (uVar9 != 0) {
        if (puVar7 < puVar10) {
          return -0x6a00;
        }
        if ((uint)((int)puVar7 - (int)puVar10) < *(byte *)(param_1 + 0x51) + 5) {
          return -0x6a00;
        }
        FUN_0c0a6458(puVar10,0x3600);
        FUN_0c0a6458(puVar10 + 2,
                     (*(byte *)(param_1 + 0x51) + 1 & 0xff) << 8 |
                     *(byte *)(param_1 + 0x51) + 1 >> 8);
        puVar10[4] = (char)param_1[0x51];
        func_0x0c4349f0(puVar10 + 5,param_1 + 0x49);
        uVar9 = *(byte *)(param_1 + 0x51) + 5;
      }
    }
    else {
      uVar9 = 0;
    }
    puVar10 = puVar10 + uVar9;
    uVar9 = (uint)*(byte *)(*param_1 + 8);
    if (uVar9 != 0) {
      if (puVar7 < puVar10) {
        return -0x6a00;
      }
      if ((uint)((int)puVar7 - (int)puVar10) < 5) {
        return -0x6a00;
      }
      FUN_0c0a6458(puVar10,0x100);
      puVar10[2] = 0;
      puVar10[3] = 1;
      puVar10[4] = *(undefined1 *)(*param_1 + 8);
      uVar9 = 5;
    }
    puVar10 = puVar10 + uVar9;
    uVar9 = (uint)*(byte *)(*param_1 + 9);
    if (uVar9 != 0) {
      if (puVar7 < puVar10) {
        return -0x6a00;
      }
      if ((uint)((int)puVar7 - (int)puVar10) < 4) {
        return -0x6a00;
      }
      FUN_0c0a6458(puVar10,0x1600);
      puVar10[2] = 0;
      puVar10[3] = 0;
      uVar9 = 4;
    }
    puVar10 = puVar10 + uVar9;
    uVar9 = (uint)*(byte *)(*param_1 + 10);
    if (uVar9 != 0) {
      if (puVar7 < puVar10) {
        return -0x6a00;
      }
      if ((uint)((int)puVar7 - (int)puVar10) < 4) {
        return -0x6a00;
      }
      FUN_0c0a6458(puVar10,0x1700);
      puVar10[2] = 0;
      puVar10[3] = 0;
      uVar9 = 4;
    }
    puVar10 = puVar10 + uVar9;
    uVar9 = (uint)*(byte *)(*param_1 + 0xd);
    iVar11 = *(int *)(param_1[0xf] + 0x74);
    if (uVar9 != 0) {
      uVar1 = *(ushort *)(param_1[0xf] + 0x74);
      if (puVar7 < puVar10) {
        return -0x6a00;
      }
      uVar9 = iVar11 + 4;
      if ((uint)((int)puVar7 - (int)puVar10) < uVar9) {
        return -0x6a00;
      }
      FUN_0c0a6458(puVar10,0x2300);
      FUN_0c0a6458(puVar10 + 2,(uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8));
      if ((*(int *)(param_1[0xf] + 0x70) == 0) || (iVar11 == 0)) {
        uVar9 = 4;
      }
      else {
        func_0x0c4349f0(puVar10 + 4,*(int *)(param_1[0xf] + 0x70),iVar11);
      }
    }
    puVar10 = puVar10 + uVar9;
  }
  puVar8 = puVar10 + (-2 - (int)puStack_34);
  if (puVar8 != (undefined1 *)0x0) {
    FUN_0c0a6458(puStack_34,((uint)puVar8 & 0xff) << 8 | (uint)puVar8 >> 8 & 0xff);
    puStack_34 = puVar10;
  }
  uVar9 = (int)puStack_34 - (int)puVar5;
  if (*(char *)(*param_1 + 5) == '\x01') {
    param_1[0x38] = uVar9 + 4;
    ActStrView(param_1);
    param_1[1] = 2;
    iVar11 = FUN_0c0a093e(param_1);
    if (iVar11 == 0) {
      iVar11 = FUN_0c0a9e9c(param_1);
      return iVar11;
    }
    return iVar11;
  }
  uStack_2c = 1;
  uStack_2b = (undefined1)(uVar9 >> 0x10);
  uStack_2a = (ushort)((uVar9 & 0xff) << 8) | (ushort)(uVar9 >> 8) & 0xff;
  iVar11 = (**(code **)(param_1[0x10] + 0x10))(param_1,&uStack_2c,4);
  if (iVar11 != 0) {
    return iVar11;
  }
  iVar11 = (**(code **)(param_1[0x10] + 0x10))(param_1,puVar5,uVar9);
  if (iVar11 == 0) {
    param_1[0x38] = uVar9 + 4;
    iVar11 = FUN_0c0aa1f0(param_1,0,0);
    if (iVar11 == 0) {
      param_1[1] = 2;
      return 0;
    }
    return iVar11;
  }
  return iVar11;
}



// _render @ 0xc32c9f4  (thumb)

undefined4 _render(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  bool bVar12;
  uint auStack_2c [2];
  
  if (-1 < iRam200d52d4 << 0x1f) {
    return 0;
  }
  iVar3 = func_0x0c312630(0x200d5150,0,6,param_1 + 4);
  if (iVar3 == 0) {
    uVar4 = FUN_0c32448c(0x100);
    if (0x1d < uVar4) {
      return 0;
    }
    iVar3 = FUN_0c3244b0(param_1 + 4,*(undefined4 *)(param_1 + 0xc));
    if (iVar3 == 0) {
      return 0;
    }
    *(uint *)(iVar3 + 0x108) = *(uint *)(iVar3 + 0x108) | 0x100;
  }
  bVar1 = *(byte *)(iVar3 + 0x104);
  pbVar9 = (byte *)(param_1 + 0x16);
  uVar4 = iVar3 + 0x47;
  pbVar10 = pbVar9 + *(ushort *)(param_1 + 0x12);
  auStack_2c[0] = 0;
  uVar11 = iVar3 + 0xe7;
  pbVar8 = pbVar9;
  do {
    uVar6 = (uint)*pbVar8;
    if (((uVar6 == 0) || (pbVar10 <= pbVar8 + uVar6)) || (uVar5 = (uint)pbVar8[1], uVar5 == 0))
    break;
    if (uVar5 < 6) {
      if (3 < uVar5) {
        if ((4 < uVar6) && ((uVar6 - 1 & 3) == 0)) {
          pbVar8 = pbVar8 + 2;
          while ((pbVar8 < pbVar10 && (uVar4 < uVar11))) {
            uVar4 = scaleY(uVar4,uVar11,*(undefined4 *)pbVar8,auStack_2c);
            pbVar8 = pbVar8 + 4;
          }
        }
        break;
      }
      if (uVar5 - 2 < 2) {
        if ((2 < uVar6) && ((int)(uVar6 << 0x1f) < 0)) {
          for (; (pbVar8 = pbVar8 + 2, pbVar8 < pbVar10 && (uVar4 < uVar11));
              uVar4 = scaleY(uVar4,uVar11,*(undefined2 *)pbVar8,auStack_2c)) {
          }
        }
        break;
      }
    }
    else if (uVar5 - 6 < 2) {
      if ((0x10 < uVar6) && ((uVar6 - 1 & 0xf) == 0)) {
        pbVar8 = pbVar8 + 2;
        while ((pbVar8 < pbVar10 && (uVar4 < uVar11))) {
          uVar4 = FUN_0c3243ac(uVar4,uVar11,pbVar8,auStack_2c);
          pbVar8 = pbVar8 + 0x10;
        }
      }
      break;
    }
    pbVar8 = pbVar8 + uVar6 + 1;
  } while (pbVar8 < pbVar10);
  iVar7 = *(int *)(param_1 + 0xc);
  uVar4 = auStack_2c[0];
  if (auStack_2c[0] != 0) {
    uVar4 = 1;
  }
  if (iVar7 != 0) {
    bVar12 = iVar7 != *(int *)(iVar3 + 0x100);
    if (bVar12) {
      uVar4 = uVar4 + 1;
    }
    if (bVar12) {
      *(int *)(iVar3 + 0x100) = iVar7;
      uVar4 = uVar4 & 0xffff;
    }
  }
  uVar11 = FUN_0c324454(*(undefined1 *)(param_1 + 0xb),*(undefined1 *)(iVar3 + 0x104));
  *(char *)(iVar3 + 0x104) = (char)uVar11;
  if (bVar1 != uVar11) {
    uVar4 = uVar4 + 1 & 0xffff;
  }
  if ((int)*(char *)(iVar3 + 0x105) == (uint)*(byte *)(param_1 + 0x15)) {
    if (uVar4 == 0) goto LAB_0c32cb5a;
  }
  else {
    *(byte *)(iVar3 + 0x105) = *(byte *)(param_1 + 0x15);
  }
  *(uint *)(iVar3 + 0x108) = *(uint *)(iVar3 + 0x108) & 0xfffffdff;
LAB_0c32cb5a:
  pbVar8 = pbVar9 + *(ushort *)(param_1 + 0x12);
  while( true ) {
    uVar4 = (uint)*pbVar9;
    if (((uVar4 == 0) || (pbVar8 <= pbVar9 + uVar4)) || (uVar11 = (uint)pbVar9[1], uVar11 == 0))
    goto LAB_0c32cb7e;
    if (uVar11 - 8 < 2) break;
    pbVar9 = pbVar9 + uVar4 + 1;
    if (pbVar8 <= pbVar9) {
LAB_0c32cb7e:
      if (-1 < *(int *)(iVar3 + 0x108) << 0x16) {
        if (pcRam200d5180 != (code *)0x0) {
          (*pcRam200d5180)(iVar3);
        }
        *(uint *)(iVar3 + 0x108) = *(uint *)(iVar3 + 0x108) | 0x200;
      }
      return 0;
    }
  }
  if (uVar4 == 1) goto LAB_0c32cb7e;
  if (pbVar9[uVar4] == 0) {
    iVar7 = -2;
  }
  else {
    iVar7 = -1;
  }
  uVar6 = (uint)*(byte *)(iVar3 + 0x10e);
  uVar4 = uVar4 + iVar7 & 0xff;
  if ((uVar11 != 9) || (uVar6 == uVar4)) {
    if (uVar4 <= uVar6) {
      uVar6 = uVar4;
    }
    iVar7 = func_0x0c06674e(iVar3 + 7,pbVar9 + 2,uVar6);
    if (iVar7 == 0) goto LAB_0c32cb7e;
  }
  *(uint *)(iVar3 + 0x108) = *(uint *)(iVar3 + 0x108) & 0xfffffdff;
  cVar2 = func_0x0c30ea58(pbVar9 + 2,uVar4,iVar3 + 7,0x40,1);
  if (cVar2 != '\0') {
    cVar2 = cVar2 + -1;
  }
  *(char *)(iVar3 + 0x10e) = cVar2;
  goto LAB_0c32cb7e;
}



// FUN_0c742aec @ 0xc742aec  (thumb)

void FUN_0c742aec(int param_1,char *param_2)

{
  short sVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  ushort uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  char cVar12;
  uint uVar13;
  undefined1 uVar14;
  ushort uVar15;
  
  cVar2 = *param_2;
  uVar4 = *(undefined2 *)(param_2 + 4);
  if (cVar2 == '\x14') {
    uVar8 = 3;
  }
  else {
    uVar8 = 2;
  }
  puVar6 = (undefined4 *)FUN_0c73f644(uVar4,uVar8);
  if (puVar6 == (undefined4 *)0x0) {
    uVar14 = 2;
  }
  else {
    uVar15 = *(ushort *)(param_2 + 6);
    uVar13 = (uint)uVar15;
    if (uVar13 < 0x40) {
      cVar12 = param_2[1];
      if (cVar2 == '\x14') {
LAB_0c742c1c:
        uVar14 = 4;
      }
      else {
        uVar14 = 6;
      }
      goto LAB_0c742b2a;
    }
    if (cVar2 == '\x14') {
      if (0x7f < uVar13) {
        uVar14 = 4;
        cVar12 = param_2[1];
        goto LAB_0c742b2a;
      }
      piVar11 = *(int **)*puRam2013bdbc;
      if (piVar11 != (int *)0x0) goto LAB_0c742ba0;
      iVar7 = FUN_0c73f93c(param_1,*puVar6,uVar4,0x83);
      *(undefined2 *)(iVar7 + 0x76) = *(undefined2 *)(param_2 + 6);
      *(char *)(iVar7 + 0x79) = param_2[1];
      FUN_0c73f1cc(*(undefined4 *)(param_1 + 8),0x8000);
    }
    else {
      piVar11 = *(int **)*puRam2013bdbc;
      if (piVar11 == (int *)0x0) {
        iVar7 = FUN_0c73f93c(param_1,*puVar6,uVar4,0x83);
        *(undefined2 *)(iVar7 + 0x76) = *(undefined2 *)(param_2 + 6);
        *(char *)(iVar7 + 0x79) = param_2[1];
        FUN_0c73f1cc(*(undefined4 *)(param_1 + 8),0x8000);
        goto LAB_0c742cd4;
      }
LAB_0c742ba0:
      do {
        if ((param_1 == *piVar11) && (*(ushort *)((int)piVar11 + 0x76) == uVar13)) {
          cVar12 = param_2[1];
          if (*(char *)((int)piVar11 + 0x79) == cVar12) {
            if (cVar2 == '\x14') {
              uVar8 = 10;
            }
            else {
              uVar8 = 7;
            }
            FUN_0c7425c0(param_1,0,uVar13,*(char *)((int)piVar11 + 0x79),uVar8,0,cVar2 + '\x01');
            return;
          }
          if (cVar2 == '\x14') goto LAB_0c742c1c;
          bVar3 = *(byte *)(param_1 + 0x2b);
          uVar14 = 7;
          goto joined_r0x0c742bce;
        }
        piVar11 = (int *)piVar11[-2];
      } while (piVar11 != (int *)0x0);
      iVar7 = FUN_0c73f93c(param_1,*puVar6,uVar4,0x83);
      *(undefined2 *)(iVar7 + 0x76) = *(undefined2 *)(param_2 + 6);
      *(char *)(iVar7 + 0x79) = param_2[1];
      FUN_0c73f1cc(*(undefined4 *)(param_1 + 8),0x8000);
      if (cVar2 != '\x14') goto LAB_0c742cd4;
    }
    *(undefined1 *)(iVar7 + 0x78) = 2;
    uVar15 = *(ushort *)(param_2 + 8);
    *(ushort *)(iVar7 + 0x60) = uVar15;
    sVar1 = *(short *)(param_2 + 10);
    *(short *)(iVar7 + 0x6a) = sVar1;
    *(undefined2 *)(iVar7 + 0x68) = *(undefined2 *)(param_2 + 0xc);
    if (uVar15 < 0x17) {
      uVar15 = *(ushort *)(param_2 + 6);
      uVar13 = (uint)uVar15;
      uVar14 = 4;
      cVar12 = param_2[1];
      goto LAB_0c742b2a;
    }
    if ((ushort)(sVar1 - 0x17U) < 0xffe7) {
LAB_0c742cd4:
      FUN_0c741710(iVar7);
      return;
    }
    uVar14 = 4;
  }
  uVar15 = *(ushort *)(param_2 + 6);
  uVar13 = (uint)uVar15;
  cVar12 = param_2[1];
LAB_0c742b2a:
  bVar3 = *(byte *)(param_1 + 0x2b);
joined_r0x0c742bce:
  if ((bVar3 & 1) == 0) {
    iVar7 = FUN_0c72afbc(0x10,8);
    uVar5 = *(ushort *)(iVar7 + 2);
    *(undefined4 *)(iVar7 + 4 + (uint)uVar5) = 0x1000c;
    iVar10 = iVar7 + 4 + (uint)uVar5;
    uVar9 = 0xabcd0000;
    *(char *)(iVar10 + 4) = cVar2 + '\x01';
    *(char *)(iVar10 + 5) = cVar12;
    *(char *)(iVar10 + 0xb) = (char)(uVar13 >> 8);
    *(char *)(iVar10 + 10) = (char)uVar15;
    *(undefined4 *)(iVar10 + 6) = 0xabcd0008;
    *(undefined1 *)(iVar10 + 0xc) = uVar14;
    *(char *)(iVar10 + 0xf) = (char)(bVar3 & 1);
    *(ushort *)(iVar10 + 0xd) = bVar3 & 1;
  }
  else {
    iVar7 = FUN_0c72afbc(0x12,8);
    uVar15 = *(ushort *)(iVar7 + 2);
    *(undefined4 *)(iVar7 + 4 + (uint)uVar15) = 0x5000e;
    uVar9 = 0xffff0000;
    iVar10 = iVar7 + 4 + (uint)uVar15;
    *(undefined1 *)(iVar10 + 4) = 0x15;
    *(char *)(iVar10 + 5) = cVar12;
    *(undefined1 *)(iVar10 + 6) = 10;
    *(undefined1 *)(iVar10 + 0x10) = uVar14;
    *(undefined1 *)(iVar10 + 7) = 0;
    *(undefined1 *)(iVar10 + 0x11) = 0;
    *(undefined1 *)(iVar10 + 9) = 0xff;
    *(undefined1 *)(iVar10 + 8) = 0xff;
  }
  FUN_0c73e4d0(iVar7,uVar9 | *(ushort *)(param_1 + 0x26),0);
  return;
}



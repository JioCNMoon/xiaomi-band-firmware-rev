// FUN_0c7439a0 @ 0xc7439a0  (thumb)

void FUN_0c7439a0(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  short *psVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined1 uVar11;
  uint uVar12;
  char cVar13;
  int *piVar14;
  undefined4 uVar15;
  short *psStack_3c;
  short asStack_34 [8];
  
  if (param_3 < 9) {
    if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
      uVar11 = 1;
    }
    else {
      uVar11 = 5;
    }
    uVar1 = *(undefined1 *)(param_2 + 1);
    iVar6 = FUN_0c72afbc(10,8);
    uVar2 = *(ushort *)(iVar6 + 2);
    *(undefined2 *)(iVar6 + 4 + (uint)uVar2) = 6;
    iVar9 = iVar6 + 4 + (uint)uVar2;
    *(undefined1 *)(iVar9 + 2) = uVar11;
    *(undefined1 *)(iVar9 + 4) = 1;
    *(undefined1 *)(iVar9 + 5) = uVar1;
    *(undefined1 *)(iVar9 + 3) = 0;
    *(undefined1 *)(iVar9 + 7) = 0;
    *(undefined1 *)(iVar9 + 6) = 2;
    *(undefined1 *)(iVar9 + 9) = 0;
    *(undefined1 *)(iVar9 + 8) = 0;
    FUN_0c73e4d0(iVar6,*(ushort *)(param_1 + 0x26) | 0x10000);
    return;
  }
  if ((int)(param_3 << 0x1f) < 0) {
    iVar6 = param_3 - 9;
  }
  else {
    iVar6 = param_3 - 8;
  }
  uVar12 = (uint)(iVar6 << 0x17) >> 0x18;
  uVar8 = (uint)*(ushort *)(param_2 + 4);
  puVar7 = (undefined4 *)((int *)*puRam2013bdbc)[4];
  if (puVar7 != (undefined4 *)0x0) {
    if (uVar8 - 0x80 < 0x80) {
      do {
        if ((*(ushort *)(puVar7 + 1) == uVar8) && (*(char *)((int)puVar7 + 6) != '\x01'))
        goto LAB_0c743a88;
        puVar7 = (undefined4 *)puVar7[-2];
      } while (puVar7 != (undefined4 *)0x0);
    }
    else if (uVar8 < 0x80) {
      do {
        if ((*(ushort *)(puVar7 + 1) == uVar8) && (*(char *)((int)puVar7 + 6) == '\x01'))
        goto LAB_0c743a88;
        puVar7 = (undefined4 *)puVar7[-2];
      } while (puVar7 != (undefined4 *)0x0);
    }
    else {
      do {
        puVar7 = (undefined4 *)puVar7[-2];
      } while (puVar7 != (undefined4 *)0x0);
    }
  }
  uVar15 = 2;
  cVar13 = *(char *)(param_2 + 1);
  goto LAB_0c7439ea;
LAB_0c743a88:
  if (uVar12 != 0) {
    uVar4 = 0;
    piVar14 = *(int **)*puRam2013bdbc;
    iVar6 = 0;
    psVar5 = asStack_34;
    do {
      sVar3 = CONCAT11(*(undefined1 *)(param_2 + 0xd + uVar4 * 2),
                       *(undefined1 *)(param_2 + 0xc + uVar4 * 2));
      *psVar5 = sVar3;
      for (piVar10 = piVar14; piVar10 != (int *)0x0; piVar10 = (int *)piVar10[-2]) {
        if ((param_1 == *piVar10) && (*(short *)((int)piVar10 + 0x76) == sVar3)) {
          cVar13 = *(char *)(param_2 + 1);
          if (*(char *)((int)piVar10 + 0x79) == cVar13) {
            return;
          }
          uVar15 = 10;
          iVar6 = 10;
          *psVar5 = 0;
          if (uVar12 - 1 == uVar4) goto LAB_0c7439ea;
          goto LAB_0c743afc;
        }
      }
      if ((uVar12 - 1 == uVar4) && (iVar6 == 10)) {
        cVar13 = *(char *)(param_2 + 1);
        uVar15 = 10;
        goto LAB_0c7439ea;
      }
LAB_0c743afc:
      uVar4 = uVar4 + 1;
      psVar5 = psVar5 + 1;
    } while (uVar4 != uVar12);
  }
  psStack_3c = asStack_34;
  if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
    uVar15 = 0x83;
  }
  else {
    uVar15 = 2;
  }
  iVar6 = FUN_0c73f9e4(param_1,param_2,0,*puVar7,uVar8,uVar15,uVar12,psStack_3c);
  if (((0x3f < *(ushort *)(iVar6 + 0x60)) && ((ushort)(*(short *)(iVar6 + 0x6a) - 0x40U) < 0xffbe))
     && (*(short *)(iVar6 + 0x68) != 0)) {
    FUN_0c73f1cc(*(undefined4 *)(param_1 + 8),0x8000);
    FUN_0c741710(iVar6);
    return;
  }
  uVar15 = 0xc;
  cVar13 = *(char *)(param_2 + 1);
LAB_0c7439ea:
  psStack_3c = asStack_34;
  FUN_0c7436ec(param_1,0,psStack_3c,uVar12,cVar13,uVar15,0);
  return;
}



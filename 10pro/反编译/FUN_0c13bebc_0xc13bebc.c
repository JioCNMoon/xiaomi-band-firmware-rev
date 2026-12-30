// FUN_0c13bebc @ 0xc13bebc  (thumb)

int FUN_0c13bebc(int param_1,int param_2)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iStack_8c;
  int aiStack_88 [27];
  
  iVar9 = *(int *)(param_1 + 4);
  if (*(byte *)(iVar9 + 0x2b) - 3 < 2) {
    return -0x6a;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    uVar10 = 2;
    param_2 = param_2 + 3;
  }
  else {
    uVar10 = 1;
    param_2 = param_2 + 2;
  }
  FUN_0c141b40();
  iVar8 = 0;
  do {
    do {
      iVar8 = FUN_0c13a1ec(iVar8);
      if (iVar8 == 0) {
        truncated();
        iVar9 = FUN_0c111df0(param_2,aiStack_88,1);
        if (-1 < iVar9) {
          return -0x6f;
        }
        return iVar9;
      }
    } while ((iVar9 == iVar8) || (uVar6 = (uint)*(byte *)(iVar8 + 0x2a), uVar6 == 0));
    if (1 < uVar6 - 1) {
      FUN_0c124180(0x2cb2ae00,0x11d,0x2cb22bec);
      return -0x6a;
    }
  } while ((((*(char *)(iVar8 + 0x2b) != '\x02') || (uVar6 != uVar10)) ||
           (*(char *)(iVar8 + 0x29) != '\x01')) ||
          (iVar3 = FUN_0c130c48(iVar8 + 0x70,param_2,0x6b), iVar3 != 0));
  *(char *)(iVar9 + 0x2a) = (char)uVar10;
  uVar1 = *(undefined1 *)(iVar8 + 0x29);
  *(undefined1 *)(iVar9 + 0x2b) = 1;
  *(uint *)(iVar9 + 0xdc) = uRam200f4dc0;
  *(undefined1 *)(iVar9 + 0x29) = uVar1;
  uRam200f4dc0 = uRam200f4dc0 + 1 & ~((int)(uRam200f4dc0 + 1) >> 0x1f);
  bVar2 = *(byte *)(iVar9 + 0x24);
  if ((*(char *)(iVar8 + 0x2b) == '\x02') && (*(byte *)(iVar8 + 0x17c) < *(byte *)(iVar8 + 0x17d)))
  {
    FUN_0c141b40();
    iVar3 = FUN_0c13a340(iVar8,iVar9,&iStack_8c);
    truncated();
    if (iVar3 < 0) goto LAB_0c13c00c;
    uVar10 = ((uint)bVar2 << 0x1c) >> 0x1f;
    iVar3 = FUN_0c13a944(iVar9,iStack_8c,uVar10);
    if (iVar3 < 0) {
LAB_0c13c05a:
      FUN_0c13a750(iStack_8c);
      *(undefined1 *)(iVar9 + 0x2b) = 1;
      FUN_0c141b40();
      list_data_click_cb(iStack_8c);
      truncated();
      goto LAB_0c13c00c;
    }
    if (*(int *)(iVar9 + 0x60) == 0) {
      FUN_0c124180(0x2cb2ae00,0x71);
LAB_0c13c084:
      FUN_0c124180(0x2cb2ae00,0x84);
    }
    else {
      *(undefined1 *)(iVar9 + 0x2b) = 3;
      iVar3 = FUN_0c13a87c(iVar9,iStack_8c,uVar10);
      if (iVar3 < 0) {
        FUN_0c10ec54(iVar9 + 0x50);
        *(undefined4 *)(iVar9 + 0x60) = 0;
        goto LAB_0c13c05a;
      }
      if (*(int *)(iVar9 + 0x40) != 0) {
        cVar5 = *(char *)(iVar8 + 0x17c) + '\x01';
        *(char *)(iVar8 + 0x17c) = cVar5;
        if (cVar5 != '\0') {
          *(undefined4 *)(iStack_8c + 0x17c) = 0;
          piVar4 = *(int **)(iVar8 + 0x184);
          iVar7 = iStack_8c + 0x17c;
          *(int **)(iStack_8c + 0x180) = piVar4;
          if (*(int *)(iVar8 + 0x180) == 0) {
            *(int *)(iVar8 + 0x180) = iVar7;
          }
          else {
            *piVar4 = iVar7;
          }
          *(int *)(iVar8 + 0x184) = iVar7;
          FUN_0c13ba7c(iVar8,1);
          iVar7 = FUN_0c12a2e8(iVar8 + 0x108,aiStack_88);
          if ((-1 < iVar7) && (aiStack_88[0] < 1)) {
            FUN_0c1470d0(iVar8 + 0x108);
          }
          *(undefined1 *)(iVar9 + 0x2b) = 4;
          goto LAB_0c13c00c;
        }
        goto LAB_0c13c084;
      }
    }
    FUN_0c124180(0x2cb2ae00,0x7f);
  }
  iVar3 = -0x6f;
LAB_0c13c00c:
  truncated();
  return iVar3;
}



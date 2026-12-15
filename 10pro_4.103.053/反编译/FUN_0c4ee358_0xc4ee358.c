// FUN_0c4ee358 @ 0xc4ee358  (thumb)

int FUN_0c4ee358(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int *piStack_48;
  int iStack_3c;
  int iStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  uVar14 = *(undefined4 *)(param_1 + 0xfc);
  iStack_3c = 0;
  puStack_2c = (undefined4 *)FUN_0c9c1e5c(0x20);
  *(undefined1 *)((int)puStack_2c + 0x12) = 0;
  uVar2 = uRam2cc229d4;
  uVar1 = uRam2cc229cc;
  uVar11 = uRam2cc229c8;
  piStack_34 = (int *)0x21;
  uStack_30 = 0x12;
  puStack_2c[2] = uRam2cc229d0;
  uVar3 = uRam2cc229d8;
  *puStack_2c = uVar11;
  puStack_2c[1] = uVar1;
  puStack_2c[3] = uVar2;
  *(undefined2 *)(puStack_2c + 4) = uVar3;
  iVar5 = FUN_0c3922f0(uVar14,&piStack_34,&iStack_3c,0);
  if ((int)piStack_34 << 0x1f < 0) {
    FUN_0c9c1eac(puStack_2c,(uint)piStack_34 & 0xfffffffe);
  }
  iVar12 = iStack_3c;
  piStack_48 = piStack_34;
  if (iVar5 != 0) {
    iVar13 = iStack_3c + iStack_38;
    iVar7 = iStack_3c;
    iVar8 = iStack_38;
    if (iStack_38 < 0xd) {
      piStack_48 = (int *)0x0;
      iVar9 = iStack_3c;
      goto joined_r0x0c4ee498;
    }
    do {
      iVar7 = func_0x0c596668(iVar7,0x70,iVar8 + -0xc);
      iVar9 = iVar12;
      if (iVar7 == 0) break;
      iVar6 = FUN_0ca4ed90(iVar7,0x2cc229dc,0xd);
      iVar8 = iVar13 - (iVar7 + 1);
      if (iVar6 == 0) {
        if (iVar13 == iVar7) {
          piStack_48 = (int *)0x0;
        }
        else {
          piStack_48 = (int *)((iVar7 - iVar12) + 1);
          if (piStack_48 != (int *)0x0) {
            piStack_48 = (int *)0x1;
          }
        }
        goto LAB_0c4ee3fc;
      }
      iVar7 = iVar7 + 1;
    } while (0xc < iVar8);
    piStack_48 = (int *)0x0;
LAB_0c4ee3fc:
    do {
      iVar7 = func_0x0c596668(iVar9,0x6a,iStack_38 + -8);
      if (iVar7 == 0) break;
      iVar8 = FUN_0ca4ed90(iVar7,0x2cc229ec,9);
      iVar9 = iVar7 + 1;
      iStack_38 = iVar13 - iVar9;
      if (iVar8 == 0) {
        if (iVar7 != iVar13) {
          iVar8 = (iVar7 - iVar12) + 1;
          if (iVar8 != 0) {
            iVar8 = 1;
          }
          piVar10 = piStack_48;
          FUN_0ca4ef40(6,0,0x2cc22a08,0x2cc229f8,0x303,piStack_48,iVar8);
          if (iVar7 - iVar12 == -1) goto LAB_0c4ee4b2;
          FUN_0ca4ef40(3,0,0x2cc22a30,0x2cc229f8,0x306,piVar10,iVar8);
          if (piStack_48 != (int *)0x0) goto LAB_0c4ee4ba;
          uVar11 = 2;
          goto LAB_0c4ee464;
        }
        break;
      }
joined_r0x0c4ee498:
    } while (8 < iStack_38);
    FUN_0ca4ef40(6,0,0x2cc22a08,0x2cc229f8,0x303,piStack_48,0);
LAB_0c4ee4b2:
    if (piStack_48 == (int *)0x0) {
      uVar11 = 1;
LAB_0c4ee464:
      *(undefined4 *)(param_1 + 0x88) = uVar11;
      FUN_0c4eff84(&piStack_34);
      piVar10 = *(int **)(param_1 + 0x8c);
      *(int **)(param_1 + 0x8c) = piStack_34;
    }
    else {
LAB_0c4ee4ba:
      *(undefined4 *)(param_1 + 0x88) = 0;
      FUN_0c4eff84(&piStack_34,0);
      piVar4 = piStack_34;
      piVar10 = *(int **)(param_1 + 0x8c);
      piStack_34 = (int *)0x0;
      *(int **)(param_1 + 0x8c) = piVar4;
      piStack_48 = piStack_34;
    }
    if ((piVar10 != (int *)0x0) &&
       (piStack_34 = piStack_48, (**(code **)(*piVar10 + 4))(), piStack_34 != (int *)0x0)) {
      iVar12 = *piStack_34;
      piStack_34 = piStack_48;
      (**(code **)(iVar12 + 4))();
      piStack_48 = piStack_34;
    }
  }
  piStack_34 = piStack_48;
  if (iStack_3c != 0) {
    FUN_0c9c1eb8();
  }
  return iVar5;
}



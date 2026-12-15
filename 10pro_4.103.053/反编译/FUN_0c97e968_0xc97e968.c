// FUN_0c97e968 @ 0xc97e968  (thumb)

int FUN_0c97e968(int param_1,int *param_2)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  byte bVar13;
  undefined1 auStack_29 [5];
  
  if ((((param_2 == (int *)0x0) || (param_2[4] == 0)) || (param_2[1] == 0)) || (*param_2 == 0)) {
    return -0x16;
  }
  iVar3 = FUN_0ca58054(0xe38);
  if (iVar3 == 0) {
    FUN_0c983d6c(0x2ce0f254,0x2ccef4d4);
    return -0xc;
  }
  bVar13 = *(byte *)(*param_2 + 9);
  uVar11 = (uint)bVar13;
  if (uVar11 != 0) {
    iVar7 = 0;
    iVar9 = *(int *)(*param_2 + 4);
    iVar4 = (short)(ushort)bVar13 * 0x28 + iVar9;
    do {
      piVar1 = (int *)(iVar9 + 4);
      iVar9 = iVar9 + 0x28;
      iVar7 = iVar7 + *piVar1;
    } while (iVar4 != iVar9);
    uVar11 = iVar7 * 0x18;
  }
  *(int **)(iVar3 + 100) = param_2;
  uVar5 = FUN_0ca58054((uint)*(byte *)(*param_2 + 9) * 0xd0);
  *(undefined4 *)(iVar3 + 0x60) = uVar5;
  iVar4 = FUN_0ca58054(uVar11);
  iVar7 = *(int *)(iVar3 + 0x60);
  *(int *)(iVar3 + 0x68) = iVar4;
  if ((iVar7 == 0) || (iVar4 == 0)) {
    FUN_0ca57f88(iVar7);
    *(undefined4 *)(iVar3 + 0x60) = 0;
    FUN_0ca57f88(*(undefined4 *)(iVar3 + 0x68));
    iVar4 = -0xc;
    *(undefined4 *)(iVar3 + 0x68) = 0;
    if (*(int *)(iVar3 + 0x60) == 0) goto LAB_0c97ead0;
LAB_0c97eac4:
    FUN_0ca57f88();
  }
  else {
    if (*(char *)(**(int **)(iVar3 + 100) + 9) != '\0') {
      iVar4 = 0;
      bVar13 = 0;
      iVar12 = 0;
      iVar9 = 0;
      while( true ) {
        iVar10 = iVar7 + iVar4;
        iVar8 = *(int *)(*param_2 + 4) + iVar9;
        *(int *)(iVar10 + 0x28) = iVar8;
        iVar9 = iVar9 + 0x28;
        *(int *)(iVar10 + 0x78) = *(int *)(iVar3 + 0x68) + iVar12 * 0x18;
        iVar6 = *(int *)(iVar8 + 4);
        *(undefined4 *)(iVar10 + 8) = 0x2ce0f2c8;
        *(undefined4 *)(iVar7 + iVar4) = 0x2b;
        iVar12 = iVar12 + iVar6;
        uVar5 = *(undefined4 *)(iVar8 + 4);
        *(int *)(iVar10 + 0x24) = iVar3;
        *(undefined4 *)(iVar10 + 4) = uVar5;
        *(undefined1 *)(iVar10 + 0xa6) = 0xfe;
        uVar5 = *(undefined4 *)(iVar8 + 0x18);
        *(undefined4 *)(iVar10 + 0x84) = 0xfffffffe;
        *(undefined4 *)(iVar10 + 0x7c) = uVar5;
        *(undefined4 *)(iVar10 + 0x80) = uVar5;
        uVar5 = *(undefined4 *)(iVar8 + 0x10);
        *(undefined4 *)(iVar10 + 0x90) = 0xfffffffe;
        *(undefined4 *)(iVar10 + 0x88) = uVar5;
        uVar2 = *(undefined1 *)(iVar8 + 2);
        *(byte *)(iVar10 + 0xa0) = bVar13;
        *(undefined1 *)(iVar10 + 0xa4) = uVar2;
        bVar13 = bVar13 + 1;
        iVar4 = iVar4 + 0xd0;
        if (*(byte *)(**(int **)(iVar3 + 100) + 9) <= bVar13) break;
        iVar7 = *(int *)(iVar3 + 0x60);
      }
    }
    uVar11 = 0;
    *(undefined1 *)(iVar3 + 0x84) = 0;
    (**(code **)(param_2[2] + 4))(param_2[1],1);
    FUN_0ca545cc(100);
    (**(code **)(param_2[2] + 4))(param_2[1],0);
    iVar4 = FUN_0c97d75c(iVar3);
    if (iVar4 == 0) {
      auStack_29[0] = 1;
      FUN_0c97d694(iVar3,2,auStack_29);
      iVar7 = (**(code **)(param_2[2] + 0xc))(param_2[1],0xc97d529,iVar3);
      if (iVar7 == 0) {
        iVar4 = -5;
      }
      else {
        iVar4 = (**(code **)(param_2[2] + 0x14))(param_2[1],0);
        if (-1 < iVar4) {
          iVar9 = **(int **)(iVar3 + 100);
          if (*(char *)(iVar9 + 9) != '\0') {
            do {
              iVar9 = (uint)*(byte *)(*(int *)(iVar9 + 4) + uVar11 * 0x28 + 2) + param_1;
              iVar4 = FUN_0c9f6534(uVar11 * 0xd0 + *(int *)(iVar3 + 0x60),iVar9);
              if (iVar4 < 0) {
                FUN_0c983d6c(0x2ce0f254,0x2ccef500,iVar9,iVar4);
                if ((uVar11 & 0xff) != 0) {
                  uVar11 = (uVar11 & 0xff) - 1 & 0xff;
                  iVar9 = uVar11 * 0x28;
                  iVar12 = uVar11 * 0xd0;
                  do {
                    iVar6 = *(int *)(iVar3 + 0x60) + iVar12;
                    iVar12 = iVar12 + -0xd0;
                    iVar8 = *(int *)(**(int **)(iVar3 + 100) + 4) + iVar9;
                    iVar9 = iVar9 + -0x28;
                    FUN_0c9f660c(iVar6,(uint)*(byte *)(iVar8 + 2) + param_1);
                  } while (iVar9 != -0x28);
                }
                goto LAB_0c97eb98;
              }
              uVar11 = uVar11 + 1;
              iVar9 = **(int **)(iVar3 + 100);
            } while ((uVar11 & 0xff) < (uint)*(byte *)(iVar9 + 9));
          }
          FUN_0c983d1c(0x2ce0f254,0x2ccef520);
          return iVar4;
        }
LAB_0c97eb98:
        (**(code **)(param_2[2] + 0x10))(param_2[1],iVar7);
      }
    }
    else {
      (**(code **)(param_2[2] + 4))(param_2[1],1);
    }
    if (*(int *)(iVar3 + 0x60) != 0) goto LAB_0c97eac4;
  }
  if (*(int *)(iVar3 + 0x68) != 0) {
    FUN_0ca57f88();
  }
LAB_0c97ead0:
  FUN_0ca57f88(iVar3);
  return iVar4;
}



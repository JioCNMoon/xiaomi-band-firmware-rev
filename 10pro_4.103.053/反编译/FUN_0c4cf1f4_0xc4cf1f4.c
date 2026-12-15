// FUN_0c4cf1f4 @ 0xc4cf1f4  (thumb)

undefined4 FUN_0c4cf1f4(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  undefined4 uVar13;
  int iStack_30;
  int *piStack_2c;
  
  cVar1 = *(char *)(param_1 + 0x38);
  *(char *)(param_1 + 0x38) = '\x03';
  if (cVar1 == '\x01') goto LAB_0c4cf372;
LAB_0c4cf21c:
  if (*(int *)(param_1 + 0x94) != 0) {
    iVar2 = FUN_0c4d4674(param_1);
    pcVar3 = *(code **)(**(int **)(iVar2 + 0x48) + 0x10);
    if (pcVar3 != (code *)&UNK_0c4cabed) {
      (*pcVar3)(*(int **)(iVar2 + 0x48),param_1,*(undefined4 *)(param_1 + 0x94));
    }
  }
  puVar7 = *(uint **)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  while( true ) {
    if (puVar7 == (uint *)0x0) {
      if (*(int *)(param_1 + 0x98) != 0 || *(int *)(param_1 + 0x9c) != 0) {
        (**(code **)(**(int **)(param_1 + 0x30) + 0x94))();
      }
      uVar12 = *(uint *)(param_1 + 0x34);
      if ((int)(uVar12 << 0x12) < 0) {
        if (*(int *)(param_1 + 0x30) == 0) {
          FUN_0ca4ef40(4,0,0x2cc20278,0x2cc2009c,0x1b2,0x2cc2009c);
          uVar12 = *(uint *)(param_1 + 0x34);
        }
        else if (*(int *)(param_1 + 0x68) != 0) {
          FUN_0c4ce12c(param_1);
          uVar12 = *(uint *)(param_1 + 0x34);
        }
        uVar12 = uVar12 & 0xffffdfff;
        *(uint *)(param_1 + 0x34) = uVar12;
      }
      if ((int)(uVar12 << 0x11) < 0) {
        FUN_0c4cf018(param_1);
        *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xffffbfff;
      }
      *(undefined1 *)(param_1 + 0x38) = 4;
      if ((param_2 != 0) || (cVar1 == '\x01')) {
        FUN_0c4d54f8(param_1,param_3);
      }
      return 1;
    }
    piVar11 = *(int **)(param_1 + 0x30);
    if (piVar11 == (int *)0x0) break;
    uVar12 = *puVar7 & 0xfff;
    switch((*puVar7 << 0x10) >> 0x1c) {
    case 1:
      (**(code **)(*piVar11 + 0x80))(piVar11,uVar12,puVar7[2]);
      break;
    case 2:
      uVar4 = puVar7[2];
      if (uVar4 != 0) {
        uVar4 = 1;
      }
      (**(code **)(*piVar11 + 0x7c))(piVar11,uVar12,uVar4);
      break;
    case 4:
      uVar5 = FUN_0ca9d35c(puVar7[2]);
      (**(code **)(*piVar11 + 0x84))(uVar5,piVar11,uVar12);
      goto joined_r0x0c4cf2d6;
    case 5:
    case 6:
      (**(code **)(*piVar11 + 0x78))(piVar11,uVar12,puVar7[2]);
    }
joined_r0x0c4cf2d6:
    if (uVar12 == 0xde) {
      if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) {
        uVar12 = *(uint *)(param_1 + 0x4c);
      }
      else {
        uVar12 = (uint)(*(byte *)(param_1 + 0x48) >> 1);
      }
      if ((uVar12 == 1) &&
         (iVar2 = FUN_0c9c2e88(param_1 + 0x48,0,0xffffffff,0x2cc9229c,1), iVar2 == 0)) {
        *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 2;
        pcVar3 = *(code **)(**(int **)(param_1 + 0x30) + 0x94);
        (*pcVar3)(*(int **)(param_1 + 0x30),pcVar3,*(uint *)(param_1 + 0x98) | 1,
                  *(undefined4 *)(param_1 + 0x9c),0xc4cda69);
      }
    }
    puVar8 = (uint *)puVar7[4];
    FUN_0c4f6a0c(puVar7);
    puVar7 = puVar8;
  }
  uVar9 = 0x22e;
  uVar13 = 0x2cc202bc;
  param_1 = 0x2cc202d4;
  uVar5 = 0x2cc20310;
  uVar6 = 0x2cc202b4;
  iVar2 = 0;
  do {
    FUN_0ca4ef40(3,0,0x2cc1ec64,uVar6,uVar9,uVar5,param_1,0x2cd054b0,uVar13);
    FUN_0ca3dfe4(0x2cc1fb54,uVar9,iVar2);
LAB_0c4cf372:
    iVar2 = FUN_0c4d4674();
    if (iVar2 == 0) {
      uVar9 = 0x271;
      uVar5 = 0x2cc1ff54;
      uVar6 = 0x2cc2042c;
      iVar10 = 0;
      goto LAB_0c4cf4a0;
    }
    iVar10 = *(int *)(iVar2 + 0x148);
    if (iVar10 == 0) {
      do {
        uVar9 = 0x273;
        uVar5 = 0x2cc1ec98;
        uVar6 = 0x2cc20474;
LAB_0c4cf4a0:
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f1f4,uVar9,uVar6,0x2cc203e4,0x2cd054b0,uVar5);
        FUN_0ca3dfe4(0x2cc1fb54,uVar9,iVar10);
      } while( true );
    }
    if (*(int *)(param_1 + 0x30) == 0) {
      FUN_0c4ed89c(&iStack_30,iVar10);
      iVar2 = iStack_30;
      if (iStack_30 != 0) break;
    }
    else {
      iVar2 = 0x2cc203e4;
      FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f1f4,0x278,0x2cc204d4,0x2cc203e4,0x2cd054b0,0x2cc204bc);
      FUN_0ca3dfe4(0x2cc1fb54,0x278,0);
    }
    uVar9 = 0x27a;
    uVar13 = 0x2cc1f6ac;
    param_1 = 0x2cc203e4;
    uVar5 = 0x2cc2051c;
    uVar6 = 0x2cc1f1f4;
  } while( true );
  if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) {
    iVar2 = *(int *)(param_1 + 0x50);
  }
  else {
    iVar2 = param_1 + 0x49;
  }
  piVar11 = (int *)FUN_0c3e2e24(*(undefined4 *)(iVar10 + 0x78),iVar2);
  *(int **)(param_1 + 0x30) = piVar11;
  if (piVar11 == (int *)0x0) {
    if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) {
      param_1 = *(int *)(param_1 + 0x50);
    }
    else {
      param_1 = param_1 + 0x49;
    }
    FUN_0ca4ef40(3,0,0x2cc20564,0x2cc1f1f4,0x27f,0x2cc1f1f4,param_1);
    if ((piStack_2c != (int *)0x0) &&
       (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piStack_2c + 8))(piStack_2c);
      FUN_0c9c1c5c(piStack_2c);
    }
    return 0;
  }
  (**(code **)(*piVar11 + 0x44))();
  piVar11 = *(int **)(param_1 + 0x30);
  pcVar3 = *(code **)(*piVar11 + 0x38);
  uVar5 = FUN_0c504700(iStack_30);
  (*pcVar3)(piVar11,param_1,uVar5);
  piVar11 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)(*piStack_2c + 8))(piStack_2c);
    FUN_0c9c1c5c(piVar11);
  }
  goto LAB_0c4cf21c;
}



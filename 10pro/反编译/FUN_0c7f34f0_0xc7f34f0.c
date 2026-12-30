// FUN_0c7f34f0 @ 0xc7f34f0  (thumb)

undefined4 FUN_0c7f34f0(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uStack_30;
  int *piStack_2c;
  
  cVar1 = *(char *)(param_1 + 0x30);
  *(char *)(param_1 + 0x30) = '\x03';
  if (cVar1 == '\x01') goto LAB_0c7f366a;
  do {
    if (*(int *)(param_1 + 0x84) != 0) {
      iVar2 = FUN_0c7f833c(param_1);
      pcVar5 = *(code **)(**(int **)(iVar2 + 0x3c) + 0xc);
      if (pcVar5 != (code *)&UNK_0c8af441) {
        (*pcVar5)(*(int **)(iVar2 + 0x3c),param_1,*(undefined4 *)(param_1 + 0x84));
      }
    }
    puVar8 = *(uint **)(param_1 + 0x6c);
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    while( true ) {
      if (puVar8 == (uint *)0x0) {
        if (*(int *)(param_1 + 0x88) != 0 || *(int *)(param_1 + 0x8c) != 0) {
          (**(code **)(**(int **)(param_1 + 0x28) + 0x94))();
        }
        uVar11 = *(uint *)(param_1 + 0x2c);
        if (-1 < (int)(uVar11 << 0x12)) goto joined_r0x0c7f358e;
        if (*(int *)(param_1 + 0x28) == 0) goto LAB_0c7f380a;
        if (*(int *)(param_1 + 0x5c) != 0) {
          FUN_0c7f2f70(param_1);
          uVar11 = *(uint *)(param_1 + 0x2c);
        }
        goto LAB_0c7f3742;
      }
      piVar10 = *(int **)(param_1 + 0x28);
      if (piVar10 == (int *)0x0) break;
      uVar11 = *puVar8 & 0xfff;
      switch((*puVar8 << 0x10) >> 0x1c) {
      case 1:
        (**(code **)(*piVar10 + 0x80))(piVar10,uVar11,puVar8[2]);
        break;
      case 2:
        uVar7 = puVar8[2];
        if (uVar7 != 0) {
          uVar7 = 1;
        }
        (**(code **)(*piVar10 + 0x7c))(piVar10,uVar11,uVar7);
        break;
      case 4:
        uVar4 = FUN_0c67ddfc(puVar8[2]);
        (**(code **)(*piVar10 + 0x84))(uVar4,piVar10,uVar11);
        goto joined_r0x0c7f35d0;
      case 5:
      case 6:
        (**(code **)(*piVar10 + 0x78))(piVar10,uVar11,puVar8[2]);
      }
joined_r0x0c7f35d0:
      if (uVar11 == 0xd5) {
        if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
          uVar11 = *(uint *)(param_1 + 0x40);
        }
        else {
          uVar11 = (uint)(*(byte *)(param_1 + 0x3c) >> 1);
        }
        if ((uVar11 == 1) &&
           (iVar2 = FUN_0c15da8c(param_1 + 0x3c,0,0xffffffff,0x2cbcbba8,1), iVar2 == 0)) {
          *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 2;
          pcVar5 = *(code **)(**(int **)(param_1 + 0x28) + 0x94);
          (*pcVar5)(*(int **)(param_1 + 0x28),pcVar5,*(uint *)(param_1 + 0x88) | 1,
                    *(undefined4 *)(param_1 + 0x8c),&UNK_0c8b203d);
        }
      }
      puVar9 = (uint *)puVar8[4];
      FUN_0c7ff0f8(puVar8);
      puVar8 = puVar9;
    }
    FUN_0c85475c(3,0x2cc960e0,0x2cc98c84,0x21b,0x2cc98ce0,0x2cc98ca4,0x2cb343d8,0x2cc98c8c);
    FUN_0c124180(0x2cc987ac,0x21b,0);
LAB_0c7f366a:
    piVar10 = (int *)FUN_0c7f833c();
    if (piVar10 == (int *)0x0) {
      FUN_0c85475c(3,0x2cc960e0,0x2cc97ea0,0x25e,0x2cc99000,0x2cc98fb8,0x2cb343d8,0x2cc98af4);
      FUN_0c124180(0x2cc987ac,0x25e,0);
      piVar10 = (int *)0x0;
LAB_0c7f37b6:
      FUN_0c85475c(3,0x2cc960e0,0x2cc97ea0,0x260,0x2cc99040,0x2cc98fb8,0x2cb343d8,0x2cc96114);
      FUN_0c124180(0x2cc987ac,0x260,piVar10);
LAB_0c7f37e0:
      param_1 = 0x2cc98fb8;
      FUN_0c85475c(3,0x2cc960e0,0x2cc97ea0,0x265,0x2cc99098,0x2cc98fb8,0x2cb343d8,0x2cc99080);
      FUN_0c124180(0x2cc987ac,0x265,0);
LAB_0c7f380a:
      FUN_0c85475c(2,0x2cc98f3c,0x2cc98e20,0x1a7,0x2cc98e20);
      uVar11 = *(uint *)(param_1 + 0x2c);
LAB_0c7f3742:
      uVar11 = uVar11 & 0xffffdfff;
      *(uint *)(param_1 + 0x2c) = uVar11;
joined_r0x0c7f358e:
      if ((int)(uVar11 << 0x11) < 0) {
        FUN_0c7f32f8(param_1);
        *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xffffbfff;
      }
      *(undefined1 *)(param_1 + 0x30) = 4;
      if ((param_2 != 0) || (cVar1 == '\x01')) {
        FUN_0c7f928c(param_1,param_3);
      }
      return 1;
    }
    if (*(code **)(*piVar10 + 0x48) == (code *)&UNK_0c8a138d) {
      piVar10 = (int *)piVar10[0x4f];
    }
    else {
      piVar10 = (int *)(**(code **)(*piVar10 + 0x48))();
    }
    if (piVar10 == (int *)0x0) goto LAB_0c7f37b6;
    if (*(int *)(param_1 + 0x28) != 0) goto LAB_0c7f37e0;
    if (*(code **)(*piVar10 + 0x6c) == (code *)&UNK_0c898889) {
      iVar2 = piVar10[0x1b];
    }
    else {
      iVar2 = (**(code **)(*piVar10 + 0x6c))(piVar10);
    }
    if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
      iVar6 = *(int *)(param_1 + 0x44);
    }
    else {
      iVar6 = param_1 + 0x3d;
    }
    piVar3 = (int *)FUN_0c862014(iVar2,iVar6);
    *(int **)(param_1 + 0x28) = piVar3;
    if (piVar3 == (int *)0x0) {
      if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
        param_1 = *(int *)(param_1 + 0x44);
      }
      else {
        param_1 = param_1 + 0x3d;
      }
      FUN_0c85475c(3,0x2cc990d8,0x2cc97ea0,0x269,0x2cc97ea0,param_1);
      return 0;
    }
    (**(code **)(*piVar3 + 0x44))();
    piVar3 = *(int **)(param_1 + 0x28);
    pcVar5 = *(code **)(*piVar3 + 0x38);
    (**(code **)(*piVar10 + 0x30))(&uStack_30,piVar10);
    uVar4 = FUN_0c835734(uStack_30);
    (*pcVar5)(piVar3,param_1,uVar4);
    piVar10 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piStack_2c + 8))(piStack_2c);
      FUN_0c15ca60(piVar10);
    }
  } while( true );
}



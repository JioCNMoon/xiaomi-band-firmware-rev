// FUN_0c348c1a @ 0xc348c1a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c348c1a(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  int *unaff_r5;
  int iVar7;
  int unaff_r7;
  char in_ZR;
  float fVar8;
  
  if (in_ZR == '\0') {
    *(undefined1 *)(unaff_r5 + 0x18) = 1;
    *(undefined4 *)(unaff_r4 + 0x158) = 0;
    *(undefined4 *)(unaff_r4 + 0x15c) = 0;
    if (*unaff_r5 == 1) goto LAB_0c348eb6;
    if (*unaff_r5 != 4) {
      return 0xffffffea;
    }
    cross_fit();
    q0FR(0,unaff_r4 + 0x98);
    goto LAB_0c348c4a;
  }
  if (*unaff_r5 == 1) {
    climb_stairs();
    FUN_0c14a59c();
  }
  else {
    if (*unaff_r5 != 4) {
      return 0xffffffea;
    }
    cross_fit();
    FUN_0c14a59c();
  }
  *(undefined1 *)(unaff_r5 + 0x18) = 0;
  while( true ) {
    FUN_0c346c9c();
    if ((*(char *)(unaff_r4 + 0x60) == '\0') && (*(char *)(unaff_r4 + 0xd0) == '\0')) {
      if (*(char *)(unaff_r4 + 0x1d0) != '\0') {
        *(undefined1 *)(unaff_r4 + 0x1d0) = 0;
        FUN_0c346f0c();
      }
      if (*(int *)(unaff_r4 + 0x1c4) == 0) {
        FUN_0c346c9c();
        *(undefined1 *)(unaff_r7 + 0xc) = 1;
        FUN_0c34694c();
        *(byte *)(unaff_r7 + 8) = *(byte *)(unaff_r7 + 8) & 0xe1 | 2;
        FUN_0c34694c();
      }
      *(byte *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 4) & 0xf4;
      goto LAB_0c348c96;
    }
    FUN_0c346c9c();
    *(undefined1 *)(unaff_r7 + 0xc) = 1;
    FUN_0c34694c();
    *(byte *)(unaff_r7 + 8) = *(byte *)(unaff_r7 + 8) & 0xe1 | 10;
    FUN_0c34694c();
    uVar4 = *(uint *)(unaff_r4 + 4);
    *(byte *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 4) & 0xf4 | 0xb;
    uVar5 = *(uint *)(unaff_r4 + 0x58);
    uVar3 = *(uint *)(unaff_r4 + 0x74);
    uVar6 = uVar5;
    if (uVar4 < uVar5) {
      uVar6 = uVar4;
    }
    if (uVar4 < uVar5) {
      *(uint *)(unaff_r4 + 0x58) = uVar4;
    }
    uVar5 = *(uint *)(unaff_r4 + 200);
    *(undefined1 *)(unaff_r4 + 0x1d0) = 1;
    uVar4 = uVar5;
    if (uVar3 < uVar5) {
      uVar4 = uVar3;
    }
    *(uint *)(unaff_r4 + 0x1bc) = uVar6 + uVar4;
    if (uVar3 < uVar5) {
      *(uint *)(unaff_r4 + 200) = uVar3;
    }
    iVar7 = (uVar6 + uVar4) * 6;
    if (*(int *)(unaff_r4 + 0x1cc) != 0) break;
    iVar2 = screen_init(0x800);
    *(int *)(unaff_r4 + 0x1cc) = iVar2;
    if (iVar2 != 0) break;
    FUN_0c124180(0x2cb6c8f0,0xba8,0);
LAB_0c348eb6:
    climb_stairs();
    q0FR(0,unaff_r4 + 0x28);
LAB_0c348c4a:
    piVar1 = *(int **)(*(undefined1 **)(unaff_r4 + 0x150) + 0x14);
    (**(code **)(*piVar1 + 4))(piVar1,**(undefined1 **)(unaff_r4 + 0x150),2,6);
  }
  *(byte *)(unaff_r7 + 0xc) = *(byte *)(unaff_r7 + 0xc) & 0xe0 | (byte)((uint)iVar7 >> 8) & 0x1f;
  *(char *)(unaff_r7 + 8) = (char)iVar7;
  FUN_0c34694c();
  FUN_0c34694c();
  fVar8 = (float)(uint)(*(int *)(unaff_r4 + 0x54) + *(int *)(unaff_r4 + 0xc4)) * 1.3;
  *(uint *)(unaff_r4 + 0x1c0) = (uint)(0.0 < fVar8) * (int)fVar8;
  FUN_0c14a59c(0,unaff_r4 + 0x168,&UNK_0c407965);
LAB_0c348c96:
  *(undefined1 *)(unaff_r7 + 0xc) = 0xb0;
  FUN_0c34694c();
  FUN_0c346c9c();
  *(byte *)(unaff_r7 + 8) = *(byte *)(unaff_r7 + 8) & 0xfc | 1;
  *(byte *)(unaff_r7 + 0xc) = *(byte *)(unaff_r7 + 0xc) & 0xec | 0x10;
  FUN_0c34694c();
  FUN_0c34694c();
  FUN_0c34694c();
  FUN_0c346c9c();
  *(byte *)(unaff_r7 + 0xc) = *(byte *)(unaff_r7 + 0xc) & 0xfc | 3;
  FUN_0c34694c();
  FUN_0c135d0c(0x1c2);
  FUN_0c130d20(6,_FUN_0c348ef8);
  return 0;
}



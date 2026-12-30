// FUN_0c348c22 @ 0xc348c22  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c348c22(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  int *unaff_r5;
  int iVar8;
  int unaff_r7;
  float fVar9;
  
  *(char *)(unaff_r5 + 0x18) = (char)param_2;
  *(undefined4 *)(unaff_r4 + 0x158) = 0;
  *(undefined4 *)(unaff_r4 + 0x15c) = param_4;
  if (*unaff_r5 == param_2) goto LAB_0c348eb6;
  if (*unaff_r5 == 4) {
    cross_fit();
    q0FR(0,unaff_r4 + 0x98);
    while( true ) {
      piVar1 = *(int **)(*(undefined1 **)(unaff_r4 + 0x150) + 0x14);
      (**(code **)(*piVar1 + 4))(piVar1,**(undefined1 **)(unaff_r4 + 0x150),2,6);
      FUN_0c346c9c();
      if (*(char *)(unaff_r4 + 0x60) == '\0') {
        if (*(char *)(unaff_r4 + 0xd0) == '\0') {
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
      }
      FUN_0c346c9c();
      *(undefined1 *)(unaff_r7 + 0xc) = 1;
      FUN_0c34694c();
      *(byte *)(unaff_r7 + 8) = *(byte *)(unaff_r7 + 8) & 0xe1 | 10;
      FUN_0c34694c();
      uVar5 = *(uint *)(unaff_r4 + 4);
      *(byte *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 4) & 0xf4 | 0xb;
      uVar6 = *(uint *)(unaff_r4 + 0x58);
      uVar4 = *(uint *)(unaff_r4 + 0x74);
      uVar7 = uVar6;
      if (uVar5 < uVar6) {
        uVar7 = uVar5;
      }
      if (uVar5 < uVar6) {
        *(uint *)(unaff_r4 + 0x58) = uVar5;
      }
      uVar6 = *(uint *)(unaff_r4 + 200);
      *(undefined1 *)(unaff_r4 + 0x1d0) = 1;
      uVar5 = uVar6;
      if (uVar4 < uVar6) {
        uVar5 = uVar4;
      }
      *(uint *)(unaff_r4 + 0x1bc) = uVar7 + uVar5;
      if (uVar4 < uVar6) {
        *(uint *)(unaff_r4 + 200) = uVar4;
      }
      iVar8 = (uVar7 + uVar5) * 6;
      if (*(int *)(unaff_r4 + 0x1cc) != 0) break;
      iVar3 = screen_init(0x800);
      *(int *)(unaff_r4 + 0x1cc) = iVar3;
      if (iVar3 != 0) break;
      FUN_0c124180(0x2cb6c8f0,0xba8,0);
LAB_0c348eb6:
      climb_stairs();
      q0FR(0,unaff_r4 + 0x28);
    }
    *(byte *)(unaff_r7 + 0xc) = *(byte *)(unaff_r7 + 0xc) & 0xe0 | (byte)((uint)iVar8 >> 8) & 0x1f;
    *(char *)(unaff_r7 + 8) = (char)iVar8;
    FUN_0c34694c();
    FUN_0c34694c();
    fVar9 = (float)(uint)(*(int *)(unaff_r4 + 0x54) + *(int *)(unaff_r4 + 0xc4)) * 1.3;
    *(uint *)(unaff_r4 + 0x1c0) = (uint)(0.0 < fVar9) * (int)fVar9;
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
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}



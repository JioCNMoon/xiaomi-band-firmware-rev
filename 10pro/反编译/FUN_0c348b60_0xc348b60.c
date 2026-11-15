// FUN_0c348b60 @ 0xc348b60  (FUN_0c3a2658)

undefined4 FUN_0c348b60(int *param_1,undefined4 param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *unaff_r5;
  int iVar8;
  float fVar9;
  byte abStack_24 [4];
  byte abStack_20 [4];
  byte abStack_1c [8];
  
  if ((param_1 == (int *)0x0) || (param_3 == (uint *)0x0)) {
    func_0x0c124180(0x2cb6c8f0,0xfe5,0);
    param_1 = unaff_r5;
  }
  else {
    uVar4 = *param_3;
    if ((uVar4 == 0) && (*param_1 == 1)) {
      func_0x0c130d20(3,0x2cb6ceb8);
      return 0;
    }
    if ((uVar4 == param_1[0x15]) && (uVar4 / (uint)param_1[0x14] == param_1[0x16])) {
      func_0x0c130d20(3,0x2cb6ced8);
      return 0;
    }
    func_0x0c130d20(6,0x2cb6cef8,*param_1);
    uVar7 = param_1[0x14];
    uVar4 = *param_3;
    uVar3 = uVar7 * param_1[1];
    if (uVar3 < uVar4) {
      *param_3 = uVar3;
      uVar7 = param_1[0x14];
      uVar4 = uVar3;
    }
    else if ((uVar4 < uVar7) && (uVar4 != 0)) {
      uVar4 = uVar7;
    }
    uVar4 = (uVar7 * (uVar4 / uVar7)) / uVar7;
    uVar7 = uVar4 * uVar7;
    param_1[0x16] = uVar4;
    *param_3 = uVar7;
    param_1[0x15] = uVar7;
    func_0x0c130d20(6,0x2cb6cf2c,param_1[0x16]);
    unaff_r5 = param_1;
    if (*param_1 != 1) {
      if (*param_1 != 4) {
        return 0xffffffea;
      }
      unaff_r5 = param_1 + -0x1c;
    }
  }
  func_0x0c346c9c(unaff_r5,0x7c,abStack_1c);
  abStack_1c[0] = abStack_1c[0] & 0xfc | 2;
  func_0x0c34694c(unaff_r5,0x7c,abStack_1c);
  func_0x0c135d0c(0x1c2);
  if (param_1[0x16] != 0) {
    *(undefined1 *)(param_1 + 0x18) = 1;
    unaff_r5[0x56] = 0;
    unaff_r5[0x57] = 0;
    iVar5 = *param_1;
    if (iVar5 == 1) goto LAB_0c348eb6;
    if (iVar5 != 4) {
      return 0xffffffea;
    }
    cross_fit(unaff_r5);
    func_0x0c14a5d4(0,unaff_r5 + 0x26);
    goto LAB_0c348c4a;
  }
  if (*param_1 == 1) {
    climb_stairs(unaff_r5,0);
    func_0x0c14a59c(0,unaff_r5 + 10,&UNK_0c407985,unaff_r5,(uint)unaff_r5[0x14] / 100,0);
  }
  else {
    if (*param_1 != 4) {
      return 0xffffffea;
    }
    cross_fit(unaff_r5,0);
    func_0x0c14a59c(0,unaff_r5 + 0x26,&UNK_0c407ba1,unaff_r5,(uint)unaff_r5[0x30] / 100,0);
  }
  *(undefined1 *)(param_1 + 0x18) = 0;
  while( true ) {
    func_0x0c346c9c(unaff_r5,0x58,abStack_24);
    if (((char)unaff_r5[0x18] == '\0') && ((char)unaff_r5[0x34] == '\0')) {
      if ((char)unaff_r5[0x74] != '\0') {
        *(undefined1 *)(unaff_r5 + 0x74) = 0;
        func_0x0c346f0c(unaff_r5);
      }
      if (unaff_r5[0x71] == 0) {
        func_0x0c346c9c(unaff_r5,0x53,abStack_20);
        abStack_1c[0] = 1;
        func_0x0c34694c(unaff_r5,0x55,abStack_1c);
        abStack_20[0] = abStack_20[0] & 0xe1 | 2;
        func_0x0c34694c(unaff_r5,0x53,abStack_20);
      }
      abStack_24[0] = abStack_24[0] & 0xf4;
      goto LAB_0c348c96;
    }
    func_0x0c346c9c(unaff_r5,0x53,abStack_20);
    abStack_1c[0] = 1;
    func_0x0c34694c(unaff_r5,0x55,abStack_1c);
    abStack_20[0] = abStack_20[0] & 0xe1 | 10;
    func_0x0c34694c(unaff_r5,0x53,abStack_20);
    uVar7 = unaff_r5[1];
    abStack_24[0] = abStack_24[0] & 0xf4 | 0xb;
    uVar6 = unaff_r5[0x16];
    uVar3 = unaff_r5[0x1d];
    uVar4 = uVar6;
    if (uVar7 < uVar6) {
      uVar4 = uVar7;
    }
    if (uVar7 < uVar6) {
      unaff_r5[0x16] = uVar7;
    }
    uVar6 = unaff_r5[0x32];
    *(undefined1 *)(unaff_r5 + 0x74) = 1;
    uVar7 = uVar6;
    if (uVar3 < uVar6) {
      uVar7 = uVar3;
    }
    unaff_r5[0x6f] = uVar4 + uVar7;
    iVar5 = unaff_r5[0x73];
    if (uVar3 < uVar6) {
      unaff_r5[0x32] = uVar3;
    }
    iVar8 = (uVar4 + uVar7) * 6;
    if (iVar5 != 0) break;
    iVar2 = func_0x0c1390bc(0x800);
    unaff_r5[0x73] = iVar2;
    if (iVar2 != 0) break;
    func_0x0c124180(0x2cb6c8f0,0xba8,0);
LAB_0c348eb6:
    climb_stairs(unaff_r5,iVar5);
    func_0x0c14a5d4(0,unaff_r5 + 10);
LAB_0c348c4a:
    piVar1 = *(int **)((undefined1 *)unaff_r5[0x54] + 0x14);
    (**(code **)(*piVar1 + 4))(piVar1,*(undefined1 *)unaff_r5[0x54],2,6);
  }
  abStack_1c[0] = abStack_1c[0] & 0xe0 | (byte)((uint)iVar8 >> 8) & 0x1f;
  abStack_20[0] = (byte)iVar8;
  func_0x0c34694c(unaff_r5,0x46,abStack_20);
  func_0x0c34694c(unaff_r5,0x47,abStack_1c);
  fVar9 = (float)(uint)(unaff_r5[0x15] + unaff_r5[0x31]) * 1.3;
  uVar4 = (uint)(0.0 < fVar9) * (int)fVar9;
  unaff_r5[0x70] = uVar4;
  func_0x0c14a59c(0,unaff_r5 + 0x5a,&UNK_0c407965,unaff_r5,uVar4 / 100,0);
LAB_0c348c96:
  abStack_1c[0] = 0xb0;
  func_0x0c34694c(unaff_r5,0x7e,abStack_1c);
  func_0x0c346c9c(unaff_r5,0x49,abStack_1c);
  abStack_20[0] = abStack_20[0] & 0xfc | 1;
  abStack_1c[0] = abStack_1c[0] & 0xec | 0x10;
  func_0x0c34694c(unaff_r5,0x48,abStack_20);
  func_0x0c34694c(unaff_r5,0x49,abStack_1c);
  func_0x0c34694c(unaff_r5,0x58,abStack_24);
  func_0x0c346c9c(unaff_r5,0x7c,abStack_1c);
  abStack_1c[0] = abStack_1c[0] & 0xfc | 3;
  func_0x0c34694c(unaff_r5,0x7c,abStack_1c);
  func_0x0c135d0c(0x1c2);
  func_0x0c130d20(6,0x2cb6cf54);
  return 0;
}



//  @ 0xc313cf0  (thumb)

void FUN_0c313cf0(undefined4 *param_1,int param_2)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  ushort uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  puVar7 = (undefined4 *)*param_1;
  iVar9 = param_1[1];
  func_0x0c46a6f2(*piRam200d4e84 + 0x10,param_1);
  if (param_1[9] != 0) {
    FUN_0c30ebf8();
    func_0x0c070790();
    param_1[9] = 0;
  }
  if (puVar7 == (undefined4 *)0x0) {
LAB_0c313ea2:
    if (*(char *)(param_1 + 3) == -0x3f) goto LAB_0c313ea8;
  }
  else {
    if (*(short *)((int)param_1 + 10) != -1) {
      (**(code **)(puVar7[1] + 0x14))(*puVar7);
    }
    iVar10 = 0x18;
    FUN_0c313c2c(puVar7,param_1,0x104);
    sVar1 = *(short *)(param_1 + 2);
    do {
      piVar5 = *(int **)((int)puVar7 + iVar10);
      while (piVar8 = piVar5, piVar8 != (int *)0x0) {
        piVar5 = (int *)piVar8[-2];
        if (sVar1 == *(short *)(*piVar8 + 4)) {
          func_0x0c46a6f2((int)puVar7 + iVar10,piVar8);
          FUN_0c30ff2a(puVar7,*piVar8);
          func_0x0c070790(piVar8 + -2);
        }
      }
      iVar10 = iVar10 + 8;
    } while (iVar10 != 0x40);
    FUN_0c30e100(puVar7);
    if (*(short *)(param_1 + 4) != 0) {
      if (*(char *)(param_1 + 3) == -0x3d) {
        uVar4 = 3;
      }
      else if (*(char *)(param_1 + 3) == -0x3e) {
        uVar4 = ((puVar7[0x23] ^ 0x1000) << 0x13) >> 0x1f;
      }
      else {
        uVar4 = puVar7[0x23] & 2;
      }
      *(short *)((int)puVar7 + uVar4 * 2 + 0xa6) =
           *(short *)(param_1 + 4) + *(short *)((int)puVar7 + uVar4 * 2 + 0xa6);
      FUN_0c3107e6(puVar7);
    }
    if (iVar9 != 0) {
      *(undefined1 *)(iVar9 + 0x37) = 0;
    }
    if (*(char *)(param_1 + 3) != -0x3e) goto LAB_0c313ea2;
    if ((int)((uint)*(byte *)((int)param_1 + 0x29) << 0x19) < 0) {
      func_0x0c314b34(puVar7);
      goto LAB_0c313ea2;
    }
  }
  FUN_0c30ec40(param_1 + 8);
  while (puVar2 = (undefined4 *)FUN_0c30e8ce(param_1 + 5), puVar2 != (undefined4 *)0x0) {
    func_0x0c070790(*puVar2);
    func_0x0c070790(puVar2 + -2);
  }
  if (*(char *)(param_1 + 3) == '\x01') {
    func_0x0c070790(param_1[0xc]);
    param_1[0xc] = 0;
    *(undefined1 *)((int)param_1 + 0x2e) = 0;
    FUN_0c30ec58(puVar7);
    iVar10 = param_1[1];
    *(ushort *)(iVar10 + 0x50) = *(ushort *)(iVar10 + 0x50) & 0xffbf;
    if ((*(short *)(iVar10 + 0x24) < 0) && (*(int *)(iVar10 + 0x1c) != 0)) {
      FUN_0c30fed2(param_1,*(int *)(iVar10 + 0x1c),0x72);
    }
    uVar6 = *(ushort *)(iVar10 + 0x24);
    if ((uVar6 & 0x1400) == 0x1000) {
      uVar6 = uVar6 & 0x26ff;
    }
    else {
      uVar6 = uVar6 & 0x36ff;
    }
    *(ushort *)(iVar10 + 0x24) = uVar6 & 0xff18;
    while (iVar3 = FUN_0c30e8ce(iVar10 + 0x1c), iVar3 != 0) {
      if (*(code **)(iVar3 + 8) == (code *)0x0) {
        func_0x0c070790(iVar3 + -8);
      }
      else {
        (**(code **)(iVar3 + 8))(iVar3,0x12);
      }
    }
    if (((puVar7 != (undefined4 *)0x0) && (*(char *)(param_1 + 10) != '\0')) &&
       ((int)((uint)*(byte *)((int)param_1 + 0x29) << 0x1a) < 0)) {
      FUN_0c30e788(*piRam200d4e84 + 0x10,param_1);
      FUN_0c313080(param_1);
      return;
    }
  }
  if (((*(char *)(param_1 + 3) == -0x3e) &&
      (uVar6 = *(ushort *)(iVar9 + 0x24), (uVar6 & 0x2000) == 0)) && (*(int *)(iVar9 + 0x14) != 0))
  {
    func_0x0c070790();
    *(uint *)(iVar9 + 0x14) = uVar6 & 0x2000;
  }
  FUN_0c310096(param_1,param_2 << 8 | 1);
  if ((puVar7 != (undefined4 *)0x0) && (param_2 == 0xff)) {
    func_0x0c3150d4(param_1,2);
  }
LAB_0c313ea8:
  func_0x0c314118(iVar9);
  func_0x0c070790(param_1 + -2);
  return;
}



//  @ 0xc3d3c60  (thumb)

undefined4 FUN_0c3d3c60(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  
  piVar8 = *(int **)(param_1 + 0xa8);
  func_0x0c068350(param_2 + 8,0x40,0x2c64bb12,param_1 + 0x40);
  func_0x0c068350(param_2 + 0x48,0x40,0x2c64bb12,param_1);
  *(undefined1 *)(param_2 + 0x88) = param_3;
  *(undefined4 *)(param_2 + 0x8c) = *(undefined4 *)(param_1 + 0x80);
  *(undefined2 *)(param_2 + 0x90) = 0;
  *(byte *)(param_2 + 0x92) = (byte)(((uint)*(byte *)(param_1 + 0x94) << 0x1f) >> 0x1f);
  *(byte *)(param_2 + 0x93) = (byte)(((uint)*(byte *)(param_1 + 0x94) << 0x1e) >> 0x1f);
  *(byte *)(param_2 + 0x94) = (byte)(((uint)*(byte *)(param_1 + 0x94) << 0x1d) >> 0x1f);
  *(byte *)(param_2 + 0x95) = (byte)(((uint)*(byte *)(param_1 + 0x94) << 0x1c) >> 0x1f);
  *(byte *)(param_2 + 0x96) = (byte)(((uint)*(byte *)(param_1 + 0x95) << 0x1f) >> 0x1f);
  *(byte *)(param_2 + 0x97) = (byte)(((uint)*(byte *)(param_1 + 0x94) << 0x1b) >> 0x1f);
  *(ushort *)(param_2 + 0xb8) = (ushort)(*(byte *)(param_1 + 0x94) >> 5);
  *(uint *)(param_2 + 0x98) = (uint)*(byte *)(param_1 + 0x96);
  *(uint *)(param_2 + 0xa0) = (uint)*(byte *)(param_1 + 0x9c);
  if (*(char *)(param_1 + 0x9c) != '\0') {
    iVar1 = func_0x0c07110c(*(char *)(param_1 + 0x9c),4);
    if (iVar1 != 0) {
      func_0x0c4349f0(iVar1,*(undefined4 *)(param_1 + 0xa0),(uint)*(byte *)(param_1 + 0x9c) << 2);
      *(int *)(param_2 + 0xa4) = iVar1;
      goto LAB_0c3d3d4e;
    }
LAB_0c3d3d16:
    func_0x0c06b0e8(3,0x2c752013,0x2c69dc67,0x2c754359);
    iVar1 = 0;
    goto LAB_0c3d3d24;
  }
  iVar1 = 0;
LAB_0c3d3d4e:
  *(uint *)(param_2 + 0xa8) = (uint)*(byte *)(param_1 + 0x9d);
  if (*(char *)(param_1 + 0x9d) != '\0') {
    iVar1 = func_0x0c07110c(*(char *)(param_1 + 0x9d),4);
    if (iVar1 == 0) goto LAB_0c3d3d16;
    func_0x0c4349f0(iVar1,*(undefined4 *)(param_1 + 0xa4),(uint)*(byte *)(param_1 + 0x9d) << 2);
    *(int *)(param_2 + 0xac) = iVar1;
  }
  if (((piVar8 == (int *)0x0) || (piVar8[1] == 0)) || (*piVar8 < 1)) {
LAB_0c3d3d80:
    if (*(int *)(param_1 + 0x98) == 0) {
      return 0;
    }
    iVar6 = (uint)*(byte *)(param_1 + 0x96) * 0x41;
    iVar2 = func_0x0c071170(iVar6);
    *(int *)(param_2 + 0x9c) = iVar2;
    if (iVar2 != 0) {
      func_0x0c4349f0(iVar2,*(undefined4 *)(param_1 + 0x98),iVar6);
      return 0;
    }
    uVar4 = 0x2c752063;
  }
  else {
    iVar6 = func_0x0c07110c(*piVar8,8);
    if (iVar6 != 0) {
      *(int *)(param_2 + 0xb4) = iVar6;
      *(int *)(param_2 + 0xb0) = *piVar8;
      piVar7 = (int *)(iVar6 + 4);
      for (iVar2 = 0; iVar2 < *(int *)(param_2 + 0xb0); iVar2 = iVar2 + 1) {
        iVar5 = piVar8[1] + iVar2 * 8;
        *(undefined1 *)(piVar7 + -1) = *(undefined1 *)(piVar8[1] + iVar2 * 8);
        iVar6 = func_0x0c434888(*(undefined4 *)(iVar5 + 4));
        iVar6 = func_0x0c07110c(iVar6 + 1);
        *piVar7 = iVar6;
        if (iVar6 == 0) {
          uVar4 = 0x2c75203b;
          goto LAB_0c3d3db2;
        }
        uVar3 = *(undefined4 *)(iVar5 + 4);
        uVar4 = func_0x0c434888(uVar3);
        func_0x0c4349f0(iVar6,uVar3,uVar4);
        piVar7 = piVar7 + 2;
      }
      goto LAB_0c3d3d80;
    }
    uVar4 = 0x2c6ee453;
  }
LAB_0c3d3db2:
  func_0x0c06b0e8(3,uVar4,0x2c69dc67,0x2c754359);
LAB_0c3d3d24:
  if (*(int *)(param_2 + 0xb4) != 0) {
    for (iVar6 = 0; iVar6 < *(int *)(param_2 + 0xb0); iVar6 = iVar6 + 1) {
      if (*(int *)(*(int *)(param_2 + 0xb4) + iVar6 * 8 + 4) != 0) {
        func_0x0c070790();
        *(undefined4 *)(*(int *)(param_2 + 0xb4) + iVar6 * 8 + 4) = 0;
      }
    }
    if (*(int *)(param_2 + 0xb4) != 0) {
      func_0x0c070790();
      *(undefined4 *)(param_2 + 0xb4) = 0;
    }
    *(undefined4 *)(param_2 + 0xb0) = 0;
  }
  if (iVar1 != 0) {
    func_0x0c070790(iVar1);
  }
  return 0xffffffff;
}



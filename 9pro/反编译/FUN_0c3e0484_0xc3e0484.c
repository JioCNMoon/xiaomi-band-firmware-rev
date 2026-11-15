//  @ 0xc3e0484  (thumb)

int * FUN_0c3e0484(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int iStack_28;
  byte *pbStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  if (param_2 == 0) {
    uVar4 = 0x2c754efa;
LAB_0c3e0498:
    func_0x0c06b0e8(3,uVar4,0x2c69dc67,0x2c758734);
    return (int *)0x0;
  }
  if ((uint)(param_3 << 4) >> 0x1c != 8) {
    func_0x0c06b0e8(3,0x2c756663,0x2c69dc67,0x2c758734,param_3);
    return (int *)0x0;
  }
  pbStack_24 = (byte *)0x0;
  uVar4 = func_0x0c41e20c();
  iVar2 = FUN_0c3dfc4c(&pbStack_24,8,uVar4);
  if (iVar2 == 0) {
    uVar4 = 0x2c756542;
    goto LAB_0c3e0498;
  }
  piVar3 = (int *)func_0x0c07112c(0x1c);
  if (piVar3 == (int *)0x0) {
    uVar4 = 0x2c7567eb;
    goto LAB_0c3e0498;
  }
  func_0x0c4349c0(piVar3,0,0x1c);
  *piVar3 = param_3;
  piVar3[1] = iStack_28;
  uVar8 = ((uint)*(ushort *)(pbStack_24 + 2) << 0x18) >> 0x1c;
  uStack_20 = uRam2c756880;
  uStack_1c = uRam2c756884;
  uStack_1a = uRam2c756886;
  if (6 < uVar8) {
    func_0x0c06b0e8(3,0x2c75680c,0x2c69dc67,0x2c758734,uVar8);
    goto LAB_0c3e053a;
  }
  *(undefined1 *)(piVar3 + 2) = *(undefined1 *)((int)&uStack_20 + uVar8);
  if (uVar8 == 3) {
    *(undefined2 *)(piVar3 + 3) = *(undefined2 *)(pbStack_24 + 4);
    piVar3[4] = *(int *)(pbStack_24 + 8);
LAB_0c3e05a6:
    if (-1 < (int)((uint)*(ushort *)(pbStack_24 + 2) << 0x1f)) {
LAB_0c3e05fe:
      if (pbStack_24 == (byte *)0x0) {
        return piVar3;
      }
      func_0x0c070790();
      return piVar3;
    }
    uVar5 = ((uint)*(ushort *)(pbStack_24 + 2) << 0x14) >> 0x1c;
    piVar3[5] = uVar5;
    iVar6 = uVar5 << 2;
    iVar2 = func_0x0c07112c(iVar6);
    if (iVar2 != 0) {
      if (uVar8 == 3) {
        pbVar7 = pbStack_24 + 0xc;
      }
      else {
        pbVar7 = pbStack_24 + (uint)*pbStack_24 * 4 + 4;
      }
      func_0x0c4349c0(iVar2,0,iVar6);
      for (uVar8 = 0; uVar8 < (uint)piVar3[5]; uVar8 = uVar8 + 1) {
        *(short *)(iVar2 + uVar8 * 4) =
             (short)((int)((uint)*(ushort *)(pbVar7 + uVar8 * 4) << 0x16) >> 0x16);
        *(short *)(iVar2 + 2 + uVar8 * 4) = (short)((*(int *)(pbVar7 + uVar8 * 4) << 0xc) >> 0x16);
      }
      piVar3[6] = iVar2;
      goto LAB_0c3e05fe;
    }
    uVar4 = 0x2c756858;
  }
  else {
    piVar3[3] = (uint)*pbStack_24;
    bVar1 = *pbStack_24;
    iVar2 = func_0x0c07112c((uint)bVar1 << 2);
    if (iVar2 != 0) {
      func_0x0c4349f0(iVar2,pbStack_24 + 4,(uint)bVar1 << 2);
      piVar3[4] = iVar2;
      goto LAB_0c3e05a6;
    }
    uVar4 = 0x2c756830;
  }
  func_0x0c06b0e8(3,uVar4,0x2c69dc67,0x2c758734);
LAB_0c3e053a:
  if (piVar3[4] != 0) {
    func_0x0c070790();
  }
  if (piVar3[6] != 0) {
    func_0x0c070790();
    piVar3[6] = 0;
  }
  func_0x0c070790(piVar3);
  if (pbStack_24 != (byte *)0x0) {
    func_0x0c070790(pbStack_24);
    return (int *)0x0;
  }
  return (int *)0x0;
}



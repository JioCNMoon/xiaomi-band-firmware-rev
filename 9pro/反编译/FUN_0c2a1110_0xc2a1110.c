//  @ 0xc2a1110  (thumb)

void FUN_0c2a1110(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  piVar6 = (int *)param_1[3];
  uVar5 = *param_1;
  if (piVar6 == (int *)0x0) {
    uVar4 = 0x2c6cf495;
    uVar5 = 0x2c6cdf50;
LAB_0c2a112a:
    func_0x0c06b0e8(4,uVar5,0x2c6cdbb4,uVar4);
    return;
  }
  if ((*(byte *)(param_1 + 2) & 0x7f) == 9) {
    uVar5 = func_0x0c1bbcc8(uVar5);
    func_0x0c06b0e8(6,0x2c6cdf7d,0x2c6cdbb4,0x2c6cf495,uVar5);
    return;
  }
  if ((*(byte *)(param_1 + 2) & 0x7f) != 10) {
    return;
  }
  uVar4 = func_0x0c1bbcc8(uVar5);
  func_0x0c06b0e8(6,0x2c6cdfad,0x2c6cdbb4,0x2c6cf495,uVar4);
  iVar2 = func_0x0c1bbcc8(uVar5);
  sVar1 = (short)(iVar2 / 0x2c);
  if ((short)((short)iVar2 + sVar1 * -0x2c) != 0) {
    func_0x0c06b0e8(6,0x2c6cdfdb,0x2c6cdbb4,0x2c6cf495,iVar2,0x2c);
    return;
  }
  iVar2 = piVar6[4] * (int)(short)(sVar1 + -0x2d);
  if (piVar6[3] == iVar2) {
    return;
  }
  piVar6[3] = iVar2;
  func_0x0c3b466c(0x1f0001,0,1);
  iVar8 = iRam200cf018;
  iVar7 = *piVar6;
  if (iVar7 == 0) {
    uVar4 = 0x2c6cf31f;
    uVar5 = 0x2c6ce02d;
    goto LAB_0c2a112a;
  }
  if (iRam200cf018 == 0) {
    return;
  }
  FUN_0c29a81c(piVar6[1],(char)piVar6[2],0,*(undefined1 *)((int)piVar6 + 9));
  if (iVar2 == 0) {
    iVar7 = func_0x0c1c073c(iVar7,0);
  }
  else {
    if (0 < iVar2) {
      iVar7 = func_0x0c1c073c(iVar7,iVar2);
      iVar8 = iVar2 * 2 + iVar8;
      FUN_0c29a81c(iVar7,*(undefined1 *)(iVar8 + 0xab),1);
      *(undefined1 *)(piVar6 + 2) = *(undefined1 *)(iVar8 + 0xab);
      uVar3 = 1;
      goto LAB_0c2a1222;
    }
    iVar7 = func_0x0c1c073c(iVar7,0x2d - iVar2);
    iVar8 = iVar8 + iVar2 * 2;
  }
  FUN_0c29a81c(iVar7,*(undefined1 *)(iVar8 + 0xab),1,*(undefined1 *)(iVar8 + 0xac));
  *(undefined1 *)(piVar6 + 2) = *(undefined1 *)(iVar8 + 0xab);
  uVar3 = *(undefined1 *)(iVar8 + 0xac);
LAB_0c2a1222:
  *(undefined1 *)((int)piVar6 + 9) = uVar3;
  piVar6[1] = iVar7;
  return;
}



// FUN_0c3e847c @ 0xc3e847c  (thumb)

undefined4 FUN_0c3e847c(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  iVar7 = *(int *)(param_1 + 0xc);
  FUN_0c36f560();
  iVar1 = FUN_0c36f580();
  uVar4 = iVar1 - 0x1c20;
  FUN_0c36f560();
  iVar1 = FUN_0c36f580();
  uVar3 = iVar1 + 0x7e90;
  uVar5 = *(uint *)(param_1 + 0x10);
  uVar6 = *(uint *)(param_1 + 0x14);
  uVar8 = uVar5;
  uVar9 = uVar6;
  uVar10 = uVar4;
  uVar11 = uVar3;
  FUN_0c130d20(6,0x2cb80798,0x2cb8044c,iVar7,uVar5,uVar6,uVar4,uVar3);
  if (*(uint *)(param_1 + 0xc) < 0x2a30) {
    FUN_0c130d20(3,0x2cb807c0,0x2cb8044c,0x2a2f,uVar8,uVar9,uVar10,uVar11);
    return 0;
  }
  if ((uVar5 <= uVar3) && (uVar4 <= uVar6)) {
    if (uVar5 < uVar4) {
      iVar7 = (uVar5 + iVar7) - uVar4;
    }
    if (uVar3 <= uVar6) {
      iVar7 = iVar7 + (uVar3 - uVar6);
    }
    if (*(uint *)(param_1 + 0xc) <= (uint)(iVar7 * 2)) {
      uVar2 = 1;
      *(undefined1 *)(iRam2010bd14 + 0x17c4) = 1;
      goto LAB_0c3e84e0;
    }
  }
  uVar2 = *(undefined1 *)(iRam2010bd14 + 0x17c4);
LAB_0c3e84e0:
  FUN_0c130d20(3,0x2cb807d4,0x2cb8044c,uVar2,uVar8,uVar9,uVar10,uVar11);
  return 1;
}



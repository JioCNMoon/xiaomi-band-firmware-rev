// FUN_0c768880 @ 0xc768880  (thumb)

void FUN_0c768880(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  piVar6 = *(int **)(param_1 + 0xc);
  FUN_0ca4ef40(6,0,0x2cc8be1c,0x2cc8b690,0x2cddbfd0);
  if (((piVar6 != (int *)0x0) && (*piVar6 != 0)) && (iVar1 = func_0x0c595db0(param_2), iVar1 != 0))
  {
    iVar9 = piVar6[1];
    if (((iVar9 != 0) && (iVar8 = *(int *)(iVar9 + 8), iVar8 != 0)) &&
       ((uint)*(byte *)((int)piVar6 + 0x15) < (uint)*(ushort *)(iVar9 + 4))) {
      iVar10 = (uint)*(byte *)((int)piVar6 + 0x15) * 0x188;
      uVar2 = func_0x0c5975d8();
      iVar1 = FUN_0ca4eea8(iVar1,iVar8 + iVar10 + 1,uVar2);
      if (iVar1 == 0) {
        bVar3 = *(char *)(*(int *)(iVar9 + 8) + iVar10 + 0x82) - 1;
        uVar5 = (uint)bVar3;
        *(byte *)(piVar6 + 5) = bVar3;
        if (uVar5 < 3) {
          FUN_0ca4ef40(6,0,0x2cc8bdd4,0x2cc8b690,0x2cddbfb4,uVar5);
          uVar7 = 0;
          piVar6 = piVar6 + 1;
          do {
            piVar6 = piVar6 + 1;
            uVar2 = FUN_0c5f7758(*piVar6);
            if (uVar5 == (uVar7 & 0xff)) {
              func_0x0c5964d0(*piVar6,0x4788ff,0);
              func_0x0c596f60(*piVar6,0xff,0);
              func_0x0c5964d0(uVar2,0x4788ff,0);
              uVar4 = 0xff;
            }
            else {
              func_0x0c5964d0(*piVar6,0xffffff,0);
              func_0x0c596f60(*piVar6,0x19,0);
              func_0x0c5964d0(uVar2,0xffffff,0);
              uVar4 = 0;
            }
            func_0x0c596f60(uVar2,uVar4,0);
            uVar7 = uVar7 + 1;
            func_0x0c596820(*piVar6);
          } while (uVar7 != 3);
          return;
        }
      }
    }
  }
  return;
}



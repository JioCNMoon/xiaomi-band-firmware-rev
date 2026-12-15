// FUN_0c6911e4 @ 0xc6911e4  (thumb)

void FUN_0c6911e4(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  if (iRam201085dc == 0) {
    FUN_0ca4ef40(3,0,0x2cc627fc,0x2cc61a9c,0x2cdce6b8);
    return;
  }
  if ((((*(int **)(iRam201085dc + 0xac) != (int *)0x0) && (**(int **)(iRam201085dc + 0xac) != 0)) &&
      (piVar1 = (int *)func_0x0c595db0(), piVar1 != (int *)0x0)) && (iVar7 = *piVar1, iVar7 != 0)) {
    if (uRam201085d8 < 0x2e) {
      iVar5 = iVar7 + uRam201085d8 * 2;
      uVar3 = (uint)*(byte *)(iVar5 + 0xc51);
      uVar6 = (uint)*(byte *)(iVar5 + 0xc52);
      iVar8 = uRam201085d8 - 0x2d;
      uVar9 = uRam201085d8;
      iVar5 = iVar8;
      FUN_0ca4ef40(6,0,0x2cc62974,0x2cc61a9c,0x2cdce6b8,uRam201085d8,iVar8,uVar6,uVar3);
      if (*(char *)(iVar7 + uRam201085d8 * 2 + 0xc52) == '\0') {
        (**(code **)(*(int *)(iRam201085dc + 0xa8) + 0x24))(*(int *)(iRam201085dc + 0xa8),iVar8);
      }
      else {
        (**(code **)(*(int *)(iRam201085dc + 0xa8) + 0x28))(*(int *)(iRam201085dc + 0xa8),iVar8);
      }
      FUN_0ca4ef40(6,0,0x2cc629b4,0x2cc61a9c,0x2cdce6b8,uVar9,iVar5,uVar6,uVar3);
      FUN_0c690ce8();
      iVar7 = iRam201085dc + 4;
      if (((iRam201085dc == 0) || (*(int **)(iRam201085dc + 0xac) == (int *)0x0)) ||
         ((**(int **)(iRam201085dc + 0xac) == 0 ||
          (puVar2 = (undefined4 *)func_0x0c595db0(), puVar2 == (undefined4 *)0x0)))) {
        uVar4 = 0;
      }
      else {
        uVar4 = *puVar2;
      }
      FUN_0c6928e0(iVar7,uVar4);
      FUN_0ca4ef40(6,0,0x2cc629d8,0x2cc61a9c,0x2cdce6b8);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc62958,0x2cc61a9c,0x2cdce6b8);
  return;
}



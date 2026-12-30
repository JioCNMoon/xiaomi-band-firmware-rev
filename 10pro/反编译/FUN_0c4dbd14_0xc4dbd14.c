// FUN_0c4dbd14 @ 0xc4dbd14  (thumb)

void FUN_0c4dbd14(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uStack_24;
  
  iVar2 = FUN_0c4df7f8(*(uint *)(param_2 + 2) & 0xff);
  iVar3 = FUN_0c4df7b8(*(uint *)(param_2 + 2) & 0xff);
  uVar9 = *(int *)(param_2 + 6) - iVar2 & 0xffff;
  if (*(int *)(param_2 + 6) != 0) {
    uVar8 = 0;
    do {
      iVar2 = *(int *)(param_2 + 10);
      iVar7 = uVar8 * 0xc;
      if (uVar8 < uVar9) {
        iVar4 = FUN_0c4df838(iVar2 + iVar7);
        if (iVar4 != 0) {
          iVar2 = *(int *)(param_2 + 10);
          goto LAB_0c4dbd58;
        }
        FUN_0c130d20(3,0x2cbb9490,0x2cb7aa24,0x2cd2a1e8);
      }
      else {
        iVar4 = iVar3 + (uVar8 - uVar9) * 0x1c;
LAB_0c4dbd58:
        *(uint *)(iVar2 + iVar7 + 4) = (uint)*(ushort *)(iVar4 + 0x14);
        FUN_0c4da5d0(param_1,iVar4,*(int *)(param_2 + 10) + iVar7);
      }
      uVar8 = uVar8 + 1 & 0xffff;
    } while (uVar8 < *(uint *)(param_2 + 6));
  }
  sVar1 = FUN_0c4ba58c(5);
  if (sVar1 == 0x83) {
    uVar10 = 6;
  }
  else {
    uVar10 = 10;
  }
  uVar5 = func_0x0c4c8f30(param_1);
  func_0x0c4c8420(uVar5,0x130);
  func_0x0c4c8bf8(uVar5,3);
  func_0x0c4c8830(uVar5,2,0);
  FUN_0c3ff898(uVar5,0x2010cf10,0xff,0);
  func_0x0c4c8a70(uVar5,0xffffff,0);
  FUN_0c4cdc74(uVar10);
  uVar10 = FUN_0c125c38();
  func_0x0c4c9490(uVar5,uVar10);
  func_0x0c4c9188(uVar5,2,0,0x44);
  uVar10 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar10,0x2010cf10,0xff,0);
  func_0x0c4c8a70(uVar10,0xffffff,0);
  uVar5 = FUN_0c125c38(0x2cbb961c);
  func_0x0c4c9490(uVar10,uVar5);
  func_0x0c4c9188(uVar10,2,0,0xbd);
  if (sVar1 == 0x83) {
    uVar10 = 1;
  }
  else {
    uVar10 = 6;
  }
  uVar5 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar5,0x2010cf10,0xff,0);
  func_0x0c4c8830(uVar5,2,0);
  func_0x0c4c8a70(uVar5,0xffffff,0);
  uVar6 = FUN_0c125c38(0x2cbb9634);
  FUN_0c4cdc74(uVar10);
  uVar10 = FUN_0c125c38();
  func_0x0c4c8d60(uVar5,uVar6,uVar10);
  func_0x0c4c8628(uVar5,0x130,0x34);
  func_0x0c4c8bf8(uVar5,3);
  func_0x0c4c9188(uVar5,2,0,0x136);
  uVar10 = FUN_0c511e8c(param_1);
  func_0x0c4c8628(uVar10,0x144,0x58);
  uVar5 = FUN_0c125c38(0x2cbb9594);
  FUN_0c988688(uVar10,0x2cb417c4,uVar5);
  func_0x0c4c9188(uVar10,5,0,0xffffffe6);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x220000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x2222);
  func_0x0c4c8cb8(uVar10,uStack_24,0);
  func_0x0c4c83f0(uVar10,&UNK_0c598285,7,0);
  return;
}



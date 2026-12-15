// FUN_0c95f7a4 @ 0xc95f7a4  (thumb)

void FUN_0c95f7a4(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  int iVar10;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  iStack_34 = 0;
  if (*(char *)(param_1 + 0x9b) != '\0') {
    FUN_0c95f2e8();
    goto LAB_0c95f7c0;
  }
  iVar5 = FUN_0c95ec60(param_1 + 0x5c);
  if (iVar5 < 0) {
    FUN_0ca4ef40(3,0,0x2ccecc48,0x2ce0e038,0x2cbd75b8);
    iVar5 = FUN_0c95eae4(param_1,param_1 + 0x58);
  }
  else {
    iVar5 = FUN_0c95eae4(param_1,param_1 + 0x58);
  }
  if (iVar5 < 0) {
    FUN_0ca4ef40(3,0,0x2ccecc84,0x2ce0e038,0x2cbd75b8);
  }
  FUN_0c95e804(param_1,*(undefined4 *)(param_1 + 0x5c),&iStack_30);
  if ((*(byte *)(param_1 + 0x72) < 7) &&
     ((int)((0x5aU >> (uint)*(byte *)(param_1 + 0x72)) << 0x1f) < 0)) {
    iVar5 = *(int *)(param_1 + 0x60);
    *(undefined1 *)(param_1 + 0x70) = 0;
    if ((iVar5 < 100) && (*(char *)(param_1 + 0x99) != '\0')) {
      aiStack_2c[0] = 0;
      FUN_0c95ec60(aiStack_2c);
      iVar5 = *(int *)(*(int *)(param_1 + 0x6c) +
                      ((*(int *)(param_1 + 0x68) - iVar5) + 0x3fffffff) * 4);
      if (aiStack_2c[0] < iVar5) {
        iVar10 = aiStack_2c[0];
        FUN_0ca4ef40(3,0,0x2cceccc4,0x2ce0e020,0x2cbd75b8,iVar5,aiStack_2c[0]);
        iVar6 = *(int *)(param_1 + 0x60);
        if (iVar6 < 0x5e) {
          FUN_0ca4ef40(3,0,0x2cceccf4,0x2ce0e058,0x2cbd75b8,iVar5,iVar10);
          goto LAB_0c95f880;
        }
      }
      else {
        iVar6 = *(int *)(param_1 + 0x60);
      }
      *(int *)(param_1 + 0x60) = iVar6 + 1;
    }
LAB_0c95f880:
    FUN_0c95eeb4(param_1);
    uVar9 = FUN_0ca4fa14(0);
    *(undefined8 *)(param_1 + 0x88) = uVar9;
    FUN_0c957160(0x2cbd7968,0x2cbd76f4,(undefined8 *)(param_1 + 0x88),8);
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x8c);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined1 *)(param_1 + 0x71) = 0;
    if (((iStack_30 < iVar5) && ((0 < iVar5 && (*(char *)(param_1 + 0x99) != '\0')))) &&
       ((iVar5 != 100 ||
        (bVar4 = *(char *)(param_1 + 0x70) + 1, *(byte *)(param_1 + 0x70) = bVar4, 3 < bVar4)))) {
      *(int *)(param_1 + 0x60) = iVar5 + -1;
      *(undefined1 *)(param_1 + 0x70) = 0;
    }
    FUN_0c95eeb4(param_1);
  }
  uVar3 = *(uint *)(param_1 + 0x78);
  iVar5 = *(int *)(param_1 + 0x7c);
  uVar7 = uVar3 * 1000 + 99;
  lVar1 = (ulonglong)uVar7 * 0x70a3d70a;
  uVar8 = ((iVar5 + ((((iVar5 << 5 | uVar3 >> 0x1b) - iVar5) - (uint)(uVar3 * 0x20 < uVar3)) * 4 |
                    uVar3 * 0x1f >> 0x1e) + (uint)CARRY4(uVar3 * 0x7c,uVar3)) * 8 |
          uVar3 * 0x7d >> 0x1d) + (uint)(0xffffff9c < uVar3 * 1000);
  uVar3 = (int)((ulonglong)lVar1 >> 0x20) + (uint)(0x8f5c28f5 < (uint)lVar1) + 0xa3d70a3d;
  lVar2 = (ulonglong)uVar8 * 0x70a3d70a + (ulonglong)CONCAT14(uVar3 < 0xa3d70a3d,uVar3);
  lVar1 = (ulonglong)uVar7 * 0xa3d70a3d;
  uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar3 = uVar7 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
  lVar1 = (ulonglong)uVar8 * 0xa3d70a3d + (ulonglong)CONCAT14(uVar3 < uVar7,uVar3);
  uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
  *(uint *)(param_1 + 0x80) = (uint)lVar1 >> 6 | uVar3 * 0x4000000;
  *(uint *)(param_1 + 0x84) = uVar3 >> 6;
  FUN_0c957160(0x2cbd7968,0x2cbd777c,param_1 + 0x60,4);
LAB_0c95f7c0:
  iVar5 = *(int *)(param_1 + 0x60);
  *(int *)(param_1 + 100) = iVar5;
  if (iVar5 != *(int *)(param_1 + 0x50)) {
    *(int *)(param_1 + 0x50) = iVar5;
    FUN_0c9f2b0c(param_1,0x20);
  }
  iVar5 = FUN_0c95eae4(param_1,&iStack_34);
  if (iVar5 < 0) {
    FUN_0ca4ef40(3,0,0x2ccecd0c,0x2ce0e14c,0x2cbd75b8);
    iStack_34 = -1;
  }
  else {
    *(int *)(param_1 + 0x58) = iStack_34;
  }
  iVar5 = iStack_34;
  FUN_0ca4ef40(6,0,0x2ccecd20,0x2ce0e14c,0x2cbd75b8,*(undefined4 *)(param_1 + 0x60),
               *(undefined4 *)(param_1 + 100),iStack_34,*(undefined4 *)(param_1 + 0x5c));
  if (*(int *)(param_1 + 0x54) != iVar5) {
    *(int *)(param_1 + 0x54) = iVar5;
    FUN_0c9f2b0c(param_1,0x80);
  }
  *(undefined1 *)(param_1 + 0x99) = *(undefined1 *)(param_1 + 0x98);
  FUN_0ca6c144(1,param_1 + 0x28,0xc95f7a5,param_1,*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x84));
  return;
}



// FUN_0c46fa4c @ 0xc46fa4c  (thumb)

void FUN_0c46fa4c(undefined4 param_1,int param_2)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  uint uVar13;
  undefined4 uStack_50;
  undefined4 uStack_40;
  undefined4 uStack_34;
  
  if (*(int *)(param_2 + 0x30) == 0) {
    *(short *)(param_2 + 0x30) = (short)*(undefined4 *)(param_2 + 0x1c);
    *(short *)(param_2 + 0x32) = (short)*(undefined4 *)(param_2 + 0x20);
  }
  FUN_0c27c2f4(param_1,param_2,2);
  uVar5 = FUN_0c3be4e4(param_1);
  FUN_0c1baf58(uVar5,0x128,0x88);
  FUN_0c1f0074(uVar5,0);
  FUN_0c44f0f4(uVar5,0);
  FUN_0c1c2f4a(uVar5,0);
  FUN_0c3be51a(uVar5,1);
  FUN_0c3be628(uVar5,0);
  FUN_0c1c2fda(uVar5,2,0x50000);
  FUN_0c429ff0(uVar5,1);
  iVar9 = *(int *)(param_2 + 0x1c);
  uVar13 = (uint)*(ushort *)(param_2 + 0x4c);
  iVar10 = *(int *)(param_2 + 0x20);
  if (iVar10 < iVar9) {
    sVar1 = -*(short *)(param_2 + 0x30);
    sVar2 = -*(short *)(param_2 + 0x32);
    uStack_50 = -iVar9;
    uStack_34 = -iVar10;
  }
  else {
    sVar1 = *(short *)(param_2 + 0x30);
    sVar2 = *(short *)(param_2 + 0x32);
    uStack_50 = iVar9;
    uStack_34 = iVar10;
  }
  iVar11 = (int)sVar2;
  FUN_0c3be5f2(uVar5,2,0,(int)(short)(*(ushort *)(param_2 + 0x4c) - 1));
  FUN_0c3be5f2(uVar5,0,(int)sVar1,iVar11);
  if ((uStack_34 == 0) && (*(int *)(param_2 + 0x18) == 0)) {
    FUN_0c06b0e8(6,0x2c6bde2f,0x2c6bf31a,0x2c79b4c2);
  }
  else if ((*(short *)(param_2 + 0x68) == 7) &&
          ((uStack_34 == 0 && (*(char *)(param_2 + 0x24) != '\0')))) {
    FUN_0c06b0e8(4,0x2c79a39d,0x2c6bf31a,0x2c79b4c2,7,0);
  }
  else {
    FUN_0c3be588(uVar5,uVar13);
    FUN_0c429f9c(uVar5);
    uVar6 = FUN_0c3c0f74(uVar5,*(uint *)(param_2 + 0x14) | 0xff000000,0);
    uVar12 = 0;
    uVar3 = 0;
    uStack_40 = (int)sVar1;
    uVar4 = 0;
    while ((int)(short)uVar12 < (int)uVar13) {
      uVar8 = uVar12 & 0xff;
      iVar7 = FUN_0c27c288(param_2 + 0x4c,uVar8);
      if (iVar10 < iVar9) {
        iVar7 = -iVar7;
      }
      FUN_0c3be688(uVar5,uVar6,uVar12);
      if (iVar11 < iVar7) {
        iVar11 = iVar7;
        uVar3 = uVar8;
      }
      uVar12 = uVar12 + 1;
      if (iVar7 < uStack_40) {
        uStack_40 = iVar7;
        uVar4 = uVar8;
      }
    }
    FUN_0c3be5f2(uVar5,0,(int)(short)((short)uStack_40 + -2),(int)(short)((short)iVar11 + 2));
    FUN_0c06b0e8(6,0x2c79a3d4,0x2c6bf31a,0x2c79b4c2,*(undefined2 *)(param_2 + 0x68),uVar13,
                 *(undefined4 *)(param_2 + 0x18),iVar10 < iVar9,uStack_50,uStack_34,uVar4,uVar3,
                 uStack_40,iVar11,*(undefined4 *)(param_2 + 0x14));
  }
  FUN_0c1bafe2(uVar5,2,0,0xf1);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  FUN_0c27ab78(param_1,param_2);
  return;
}



// FUN_0c280c58 @ 0xc280c58  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c280c58(undefined4 param_1,char *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iStack_48;
  short sStack_44;
  int iStack_34;
  
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(*(int *)(param_2 + 4) + 0x56);
  param_2[0x44] = '\0';
  param_2[0x45] = '\0';
  param_2[0x46] = '\0';
  param_2[0x47] = '\0';
  param_2[0x38] = '\0';
  param_2[0x39] = '\0';
  param_2[0x3a] = '\0';
  param_2[0x3b] = '\0';
  param_2[0x3c] = '\0';
  param_2[0x3d] = '\0';
  param_2[0x3e] = '\0';
  param_2[0x3f] = '\0';
  *(short *)(param_2 + 0x30) = (short)*(undefined4 *)(param_2 + 0x1c);
  *(short *)(param_2 + 0x32) = (short)*(undefined4 *)(param_2 + 0x20);
  uVar2 = FUN_0c279774(param_1,*param_2);
  FUN_0c2807c4(uVar2,param_2);
  FUN_0c27c2f4(uVar2,param_2,2);
  uVar3 = FUN_0c3be4e4(uVar2);
  FUN_0c1baf58(uVar3,0x128,0x88);
  FUN_0c1f0074(uVar3,0,0);
  FUN_0c1c2f4a(uVar3,0,0);
  FUN_0c3be51a(uVar3,4);
  FUN_0c3be628(uVar3,0,0);
  FUN_0c1c2fda(uVar3,2,0x50000);
  FUN_0c429ff0(uVar3,1);
  uVar1 = *(ushort *)(param_2 + 0x4c);
  uVar6 = (uint)uVar1;
  iVar7 = (uVar6 & 0x7fff) * 2;
  iVar8 = *(int *)(param_2 + 0x1c);
  iVar9 = *(int *)(param_2 + 0x20);
  iStack_34 = iVar9;
  iVar19 = iVar8;
  if (iVar9 < iVar8) {
    iStack_34 = -iVar9;
    iVar19 = -iVar8;
  }
  iVar10 = *(int *)(param_2 + 0x40);
  sStack_44 = (short)iVar10;
  FUN_0c3be5f2(uVar3,2,0,(int)sStack_44);
  if ((iStack_34 != 0) || (*(int *)(param_2 + 0x18) != 0)) {
    FUN_0c3be588(uVar3,iVar7);
    FUN_0c429f9c(uVar3);
    uVar4 = FUN_0c3c0f74(uVar3,*(uint *)(param_2 + 0x14) | 0xff000000,0);
    uVar17 = 0;
    iVar18 = 0;
    iVar16 = 0;
    iStack_48 = 0;
    while( true ) {
      uVar11 = (uint)(short)uVar17;
      if ((int)uVar6 <= (int)uVar11) break;
      iVar16 = FUN_0c27c288(param_2 + 0x4c);
      if (iVar9 < iVar8) {
        iVar16 = -iVar16;
      }
      iStack_48 = FUN_0c27c288(param_2 + 0x70,uVar17 & 0xff);
      FUN_0c3c3d90(uVar3,uVar4,(int)(short)iVar18);
      iVar18 = iVar18 + iStack_48;
      FUN_0c3c3d90(uVar3,uVar4,(int)(short)iVar18,(int)(short)iVar16);
      if (((short)uVar17 < 5) || (uVar1 >> 1 == uVar11)) {
        FUN_0c06b0e8(6,_FUN_0c280f30,0x2c6bf31a,0x2c6bfe48,uVar11,iVar16,iStack_48);
      }
      uVar17 = uVar17 + 1;
      if (iStack_34 < iVar16) {
        iStack_34 = iVar16;
      }
      if (iVar16 <= iVar19) {
        iVar19 = iVar16;
      }
    }
    iVar5 = FUN_0c1ba780(uVar3,0x50000);
    uVar12 = *(undefined4 *)(param_2 + 0x18);
    uVar13 = *(undefined4 *)(param_2 + 0x40);
    uVar14 = *(undefined4 *)(param_2 + 0x20);
    uVar15 = *(undefined4 *)(param_2 + 0x1c);
    iVar20 = iVar19;
    iVar21 = iStack_34;
    iVar22 = iVar18;
    iVar23 = iVar5;
    FUN_0c06b0e8(6,0x2c6bf52a,0x2c6bf31a,0x2c6bfe48,uVar6,iVar9 < iVar8,iVar7,uVar15,uVar14,uVar13,
                 uVar12,iVar19,iStack_34,iVar18,iStack_48,iVar5);
    FUN_0c3be5f2(uVar3,0,(int)(short)((short)iVar19 - (short)iVar5),
                 (int)(short)((short)iStack_34 + (short)iVar5));
    if ((iVar10 != iVar18) && ((uVar1 & 0x7fff) != 0)) {
      if ((iVar8 <= iVar9) && (iVar5 < iVar10 - iVar18)) {
        iVar16 = iVar19 - iVar5;
        FUN_0c3be588(uVar3,iVar7 + 1U & 0xffff);
        FUN_0c3c3d90(uVar3,uVar4,(int)(short)iVar18,(int)(short)iVar16);
      }
      FUN_0c06b0e8(4,0x2c6bf5a7,0x2c6bf31a,0x2c6bfe48,iVar18,iVar10,iVar16,uVar15,uVar14,uVar13,
                   uVar12,iVar20,iVar21,iVar22,iStack_48,iVar23);
    }
  }
  FUN_0c1bafe2(uVar3,2,0,0xf1);
  FUN_0c27ab78(uVar2,param_2);
  uVar3 = FUN_0c0645e0(0x2c6bf4d6);
  if (*param_2 == '\x0f') {
    uVar3 = 0x2c6bf5d4;
  }
  else {
    if (*param_2 != '\r') goto LAB_0c280e50;
    uVar3 = 0x2c6bf9b3;
  }
  uVar3 = FUN_0c0645e0(uVar3);
LAB_0c280e50:
  FUN_0c280984(uVar2,param_2,uVar3);
  FUN_0c06b0e8(6,0x2c6bf5df,0x2c6bf31a,0x2c6bffd4,(int)*(short *)(param_2 + 0x30),
               (int)*(short *)(param_2 + 0x32));
  return;
}



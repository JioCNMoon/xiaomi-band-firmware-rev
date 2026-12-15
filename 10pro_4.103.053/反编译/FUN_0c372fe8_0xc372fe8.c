// FUN_0c372fe8 @ 0xc372fe8  (thumb)

undefined4
FUN_0c372fe8(undefined1 param_1,uint param_2,int param_3,undefined1 *param_4,undefined4 param_5,
            int param_6,undefined4 param_7,uint param_8)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte bVar10;
  uint uVar11;
  char cVar12;
  uint uVar13;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar2 = (int *)ps_record_2(1,param_3 + 0xc);
  if (piVar2 == (int *)0x0) {
    return 0xffffffff;
  }
  *(undefined1 *)((int)piVar2 + 0xd) = 0xff;
  *(undefined1 *)(piVar2 + 3) = param_1;
  if (bRam20103260 < 0xf) {
    cVar12 = bRam20103260 + 1;
  }
  else {
    cVar12 = '\0';
  }
  *piVar2 = param_3;
  piVar2[1] = 4;
  bRam20103260 = cVar12;
  *(char *)((int)piVar2 + 0xe) = cVar12;
  bVar10 = (byte)param_2;
  if (param_2 < 0x80) {
    iVar7 = 10;
    iVar5 = 9;
    iVar3 = 0x13;
    iVar8 = 0xb;
    iVar4 = 8;
  }
  else {
    iVar7 = 0xb;
    iVar5 = 10;
    iVar3 = 0x14;
    iVar8 = 0xc;
    iVar4 = 9;
    bVar10 = bVar10 | 0x80;
    *(char *)(piVar2 + 4) = (char)(param_2 >> 7);
  }
  uVar1 = *param_4;
  *(byte *)((int)piVar2 + 0xf) = bVar10;
  *(undefined1 *)((int)piVar2 + iVar4 + 8) = uVar1;
  uVar6 = *(undefined4 *)(param_4 + 4);
  *(undefined1 *)((int)piVar2 + iVar5 + 8) = param_4[1];
  *(char *)((int)piVar2 + iVar7 + 8) = (char)uVar6;
  func_0x0c595e30(iVar3 + (int)piVar2,*(undefined4 *)(param_4 + 0x10));
  iVar3 = *(int *)(param_4 + 8);
  iVar8 = iVar8 + *(int *)(param_4 + 4);
  *(char *)((int)piVar2 + iVar8 + 8) = (char)iVar3;
  iVar4 = iVar8 + 1;
  if (iVar3 != 0) {
    func_0x0c595e30(iVar8 + 9 + (int)piVar2,*(undefined4 *)(param_4 + 0x14));
    iVar4 = iVar4 + *(int *)(param_4 + 8);
  }
  iVar3 = *(int *)(param_4 + 0xc);
  *(char *)((int)piVar2 + iVar4 + 8) = (char)iVar3;
  iVar4 = iVar4 + 1;
  pbVar9 = *(byte **)(param_4 + 0x18);
  if (iVar3 != 0) {
    uVar11 = 0;
    do {
      uVar13 = (uint)*pbVar9;
      *(byte *)((int)piVar2 + iVar4 + 8) = *pbVar9;
      func_0x0c595e30(iVar4 + 9 + (int)piVar2,pbVar9 + 1,uVar13);
      uVar11 = uVar11 + 1;
      iVar4 = uVar13 + iVar4 + 1;
      pbVar9 = pbVar9 + uVar13 + 1;
    } while (uVar11 < *(uint *)(param_4 + 0xc));
  }
  *(char *)((int)piVar2 + iVar4 + 9) = cVar12 + (char)(param_6 << 4);
  iVar3 = iVar4 + 2;
  *(undefined1 *)((int)piVar2 + iVar4 + 8) = 0xfe;
  if (param_6 != 0) {
    func_0x0c595e30(iVar4 + 10 + (int)piVar2,param_5,param_6);
    iVar3 = iVar3 + param_6;
  }
  iVar8 = iVar3 + 1;
  if (param_8 < 0x80) {
    *(byte *)((int)piVar2 + iVar3 + 8) = (byte)param_8;
    if (param_8 == 0) goto LAB_0c37313e;
  }
  else {
    *(byte *)((int)piVar2 + iVar3 + 8) = (byte)param_8 | 0x80;
    iVar8 = iVar3 + 2;
    *(char *)((int)piVar2 + iVar3 + 9) = (char)(param_8 >> 7);
  }
  func_0x0c595e30(iVar8 + 8 + (int)piVar2,param_7,param_8);
LAB_0c37313e:
  iVar3 = FUN_0c372ee8(0);
  if (iVar3 == 0) {
    FUN_0ca57f88(piVar2);
    return 0xffffffff;
  }
  uStack_38 = uRam2cda246c;
  uStack_34 = uRam2cda2470;
  uStack_30 = uRam2cda2474;
  uStack_2c = uRam2cda2478;
  (**(code **)(iVar3 + 0x40))(0,piVar2,&uStack_38);
  return 0;
}



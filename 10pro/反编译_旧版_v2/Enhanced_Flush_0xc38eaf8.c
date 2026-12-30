// Enhanced_Flush @ 0xc38eaf8  (FUN_0c3a2658)

void Enhanced_Flush(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_r1_01;
  int iVar8;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  ushort uStack_68;
  undefined4 uStack_66;
  undefined4 uStack_62;
  char cStack_5e;
  undefined1 uStack_5d;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  
  if (*(ushort *)(param_1 + 0x84) < 0x11) {
    uVar2 = func_0x0c36741c(param_1 + 8,param_1 + 0x86);
    if (*(ushort *)(param_1 + 0x84) == uVar2) {
      return;
    }
    func_0x0c130d20(3,0x2cb76158,0x2cb71b50,0x2cc03adc);
    return;
  }
  iVar8 = 0;
  func_0x0c124180(0x2cb76110,0xc4);
  iVar3 = (iVar8 + -0xdc) - unaff_r5;
  *(int *)(param_4 + 0x14) = iVar3;
  *(int *)(iVar8 + -0xcc) = iVar3;
  if (*(ushort *)(iVar3 + 0x96) < 0x11) {
    uVar2 = func_0x0c36741c(iVar3 + 0x30,iVar3 + 0x98);
    if (*(ushort *)(iVar3 + 0x96) == uVar2) {
      return;
    }
    func_0x0c130d20(3,0x2cb76170,0x2cb71b50,0x2cc03adc);
    return;
  }
  iVar8 = 0;
  func_0x0c124180(0x2cb76110,0xce);
  iVar3 = (iVar8 + -0xdc) - unaff_r5;
  *(int *)(unaff_r6 + 0x14) = iVar3;
  *(int *)(iVar8 + -0xcc) = iVar3;
  if (*(int *)(iVar3 + 0x50) < 1) {
    func_0x0c130d20(3,0x2cb762ac,0x2cb71b50,0x2cc03adc);
    return;
  }
  iVar10 = iVar3 + 0x4c;
  *(undefined1 *)(iVar3 + 4) = 1;
  FUN_0c366bd4(iVar10);
  *(undefined4 *)(iVar3 + 0x718) = *(undefined4 *)(iVar3 + 0xd0);
  uVar9 = *(undefined4 *)(iVar3 + 0x71c);
  func_0x0c130d20(6,0x2cb7618c,0x2cb71b50,0x2cc03adc,*(undefined4 *)(iVar3 + 0xd0),uVar9);
  func_0x0c110524(*(undefined4 *)(iVar3 + 0x50),0,3,0,0);
  iVar8 = func_0x0c36741c(iVar10,iVar3 + 0x718,0x1f);
  if (iVar8 != 0x1f) {
    uVar6 = *(undefined4 *)(iVar3 + 0x658);
    puVar5 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb761a8,0x2cb71b50,uVar6,*puVar5,uVar9);
  }
  FUN_0c366bd4(iVar10);
  uVar12 = func_0x0c110524(*(undefined4 *)(iVar3 + 0x50),extraout_r1_00,0,0,2);
  iVar8 = (int)((ulonglong)uVar12 >> 0x20);
  uVar4 = (uint)uVar12;
  uVar11 = (uint)*(ushort *)(extraout_r1 + 3);
  uVar9 = *extraout_r1;
  uVar6 = extraout_r1[1];
  uVar7 = extraout_r1[2];
  uVar1 = *(ushort *)(iVar3 + 0xa8);
  uVar2 = uVar4;
  func_0x0c130d20(6,0x2cb761c4,0x2cb71b50,0x2cc03adc,uVar7,uVar6,uVar9,uVar11,uVar4);
  if (iVar8 < (int)(uint)(uVar4 < uVar1 + 0x1b)) {
    func_0x0c130d20(6,0x2cb76284,0x2cb71b50,0x2cc03adc,uVar7,uVar6,uVar9,uVar11,uVar2);
    return;
  }
  FUN_0c366bd4(iVar10);
  uVar6 = func_0x0c110524(*(undefined4 *)(iVar3 + 0x50),extraout_r1_01,uVar4 - 0x1b,
                          iVar8 - (uint)(uVar4 < 0x1b),0);
  uVar7 = *(undefined4 *)(iVar3 + 0x737);
  func_0x0c130d20(6,0x2cb761f8,0x2cb71b50,0x2cc03adc,uVar6,uVar7,uVar9,uVar11,uVar2);
  uStack_5d = 2;
  uStack_78 = *(undefined4 *)(iVar3 + 0x737);
  uStack_54 = extraout_r1[1];
  uStack_74 = *(undefined4 *)(iVar3 + 0x73b);
  uStack_70 = *(undefined4 *)(iVar3 + 0x73f);
  uStack_6c = *(undefined4 *)(iVar3 + 0x743);
  uStack_5c = 0x10;
  uStack_66 = *(undefined4 *)(iVar3 + 0x749);
  uStack_62 = *(undefined4 *)(iVar3 + 0x74d);
  uStack_68 = (ushort)(byte)(((uint)*(byte *)(iVar3 + 0x747) << 0x1c) >> 0x1c);
  cStack_5e = *(char *)(iVar3 + 0x751);
  uStack_58 = *extraout_r1;
  uStack_50 = extraout_r1[2];
  uStack_68 = uStack_68 |
              (ushort)(((uint)*(byte *)(iVar3 + 0x748) << 4 | (uint)(*(byte *)(iVar3 + 0x747) >> 4))
                      << 4);
  uStack_4c = (uint)*(ushort *)(extraout_r1 + 3);
  iVar8 = func_0x0c36741c(iVar10,&uStack_78,0x30);
  if (iVar8 != 0x30) {
    uVar9 = *(undefined4 *)(iVar3 + 0x658);
    puVar5 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb7622c,0x2cb71b50,uVar9,*puVar5,uVar7);
  }
  FUN_0c366bd4(iVar10);
  uVar9 = func_0x0c110524(*(undefined4 *)(iVar3 + 0x50),2,0,0,2);
  func_0x0c130d20(6,0x2cb76250,0x2cb71b50,0x2cc03adc,uVar9,(int)cStack_5e);
  return;
}



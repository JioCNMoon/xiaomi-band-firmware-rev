//  @ 0xc2b83c4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2b840a) */

void FUN_0c2b83c4(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  undefined4 unaff_r6;
  int iVar6;
  undefined4 uVar7;
  int unaff_r7;
  undefined8 in_d6;
  undefined8 in_d29;
  int aiStack_c [3];
  
  *(undefined4 *)(unaff_r4 + 0x10) = unaff_r6;
  *(char *)(param_4 + 0x10) = (char)(param_1 & 0xffff);
  *(int *)(param_2 + 0x14) = param_3;
  *(uint *)(param_4 + 0x14) = param_1 & 0xffff | 0x420c0000;
  *(int *)(unaff_r7 + 0x14) = param_2;
  *(int *)(param_2 + 0x18) = param_3;
  *(undefined4 *)(param_3 + 0x18) = unaff_r6;
  *(int *)(unaff_r7 + 0x18) = param_3;
  *(undefined4 *)(unaff_r4 + 100) = unaff_r6;
  VectorMultiplySubtract(in_d6,in_d29,4,0);
  if (iRam200cf478 == 0) {
    iRam200cf478 = func_0x0c071170(0x3c,param_2,0xc2b8628);
    if (iRam200cf478 == 0) {
      func_0x0c06b0e8(3,0x2c6d61cd,0x2c6d5f55,0x2c6d72da);
      return;
    }
    func_0x0c066740(iRam200cf478,0x3c);
  }
  func_0x0c06b0e8(6,0x2c6d61ee,0x2c6d614d,0x2c6d7295);
  iVar6 = iRam200cf5c8 + param_2 * 0x1c + -0x1c;
  aiStack_c[0] = *(char *)(iVar6 + 0x13) * 900 + *(int *)(iVar6 + 8);
  aiStack_c[1] = 0;
  iVar2 = func_0x0c06e718(aiStack_c);
  iVar1 = iRam200cf340;
  iRam200cf340 = iRam200cf340 + 1;
  uVar3 = func_0x0c0645e0(0x2c6d618a);
  uVar3 = func_0x0c2a5720(0xb,0x2c6d6196,uVar3);
  *(undefined4 *)(iVar1 * 4 + 0x200cf600) = uVar3;
  FUN_0c2b4a14(uVar3,2,0x2c6d61bd);
  uVar3 = FUN_0c2b20fc(*(undefined4 *)(iVar1 * 4 + 0x200cf600),*(undefined4 *)(iVar6 + 4));
  func_0x0c1b913a(uVar3,0x128);
  func_0x0c1e44d8(uVar3,3);
  func_0x0c1bafe2(uVar3,2,0,0x62);
  aiStack_c[1] = 0;
  iVar5 = iRam200cf478 + iVar1 * 4;
  *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar2 + 8);
  *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar2 + 4);
  aiStack_c[0] = *(char *)(iVar6 + 0x13) * 900 + *(int *)(iVar6 + 0xc);
  iVar5 = func_0x0c06e718(aiStack_c);
  iVar2 = iRam200cf478;
  iVar6 = iVar1 * 4 + iRam200cf478;
  *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar5 + 8);
  *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar5 + 4);
  uVar4 = func_0x0c1debbc(*(undefined4 *)(iVar1 * 4 + 0x200cf600));
  *(undefined4 *)(iVar2 + iVar1 * 4) = uVar4;
  func_0x0c1b913a(*(undefined4 *)(iRam200cf478 + iVar1 * 4),0x128);
  uVar7 = *(undefined4 *)(iRam200cf478 + iVar1 * 4);
  uVar4 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(uVar7,uVar4,0);
  func_0x0c1c303a(*(undefined4 *)(iRam200cf478 + iVar1 * 4),0xff666666,0);
  func_0x0c1e44d8(*(undefined4 *)(iRam200cf478 + iVar1 * 4),0);
  func_0x0c1bc8b8(*(undefined4 *)(iRam200cf478 + iVar1 * 4),uVar3,0xe,0,2);
  return;
}



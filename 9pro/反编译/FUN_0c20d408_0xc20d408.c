//  @ 0xc20d408  (thumb)

void FUN_0c20d408(int param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_54 [12];
  undefined1 uStack_48;
  char cStack_44;
  short sStack_40;
  
  if (param_1 == 0) {
    uVar4 = 0x2c77eb99;
LAB_0c20d418:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c696cd8,uVar4);
    return;
  }
  if (param_2 == (short *)0x0) {
    uVar4 = 0x2c6d12c4;
    goto LAB_0c20d418;
  }
  func_0x0c06b0e8(6,0x2c696045,0x2c69902c,0x2c696cc9);
  iVar6 = (int)*param_2;
  if (0x2c4 < iVar6) {
    iVar6 = (int)(short)(*param_2 + -0x2d0);
  }
  sVar7 = (short)(iVar6 / 0xc);
  sVar1 = (short)iVar6 + sVar7 * -0xc;
  iVar6 = (int)sVar1;
  if (iVar6 == 0) {
    iVar6 = 0xc;
    sVar7 = sVar7 + 2000;
  }
  else if (iVar6 < 0) {
    sVar7 = sVar7 + 2000;
    iVar6 = (int)(short)(sVar1 + 0xc);
  }
  else {
    sVar7 = sVar7 + 0x7d1;
  }
  func_0x0c03b094(0,&uStack_68);
  uStack_70 = uStack_68;
  uStack_6c = uStack_64;
  func_0x0c0712d4(&uStack_70,auStack_54);
  iVar2 = func_0x0c1bef90(0x2c696da0,param_1);
  func_0x0c1be908();
  func_0x0c1c3e7c(0x200ca83c);
  func_0x0c1c3e7c(0x200ca7a4);
  func_0x0c1c3e7c(0x200ca974);
  func_0x0c1c3e1c(0x200ca88c);
  uVar4 = btm_set_local_address();
  uRam200ca79c = (undefined2)uVar4;
  uRam200ca79e = (undefined2)((uint)uVar4 >> 0x10);
  func_0x0c1baf58(iVar2,0x149,0x113);
  func_0x0c1bafe2(iVar2,2,0);
  *(char *)(iVar2 + 0x2a) = cStack_44 + '\x01';
  *(short *)(iVar2 + 0x24) = sVar7;
  *(char *)(iVar2 + 0x26) = (char)iVar6;
  *(undefined1 *)(iVar2 + 0x27) = 1;
  *(short *)(iVar2 + 0x28) = sStack_40 + 0x76c;
  *(undefined1 *)(iVar2 + 0x2b) = uStack_48;
  iVar3 = func_0x0c1d2558((int)sVar7,iVar6);
  *(char *)(iVar2 + 0x2c) = (char)iVar3;
  iVar6 = FUN_0c207860((int)sVar7,iVar6,1);
  *(char *)(iVar2 + 0x2d) = (char)iVar6;
  uVar5 = (uint)(iVar6 + iVar3) / 7;
  if (iVar6 + iVar3 != uVar5 * 7) {
    uVar5 = uVar5 + 1;
  }
  *(uint *)(iVar2 + 0x30) = uVar5;
  iVar6 = *(int *)(iVar2 + 0x30);
  *(undefined1 *)(iVar2 + 0x3c) = 0;
  if (iVar6 < 6) {
    if (iVar6 < 4) goto LAB_0c20d56c;
    *(undefined4 *)(iVar2 + 0x34) = 0xc;
    uVar4 = 0x2d;
  }
  else {
    if (iVar6 != 6) goto LAB_0c20d56c;
    uVar4 = 0x2a;
    *(undefined4 *)(iVar2 + 0x34) = 0;
  }
  *(undefined4 *)(iVar2 + 0x38) = uVar4;
  *(undefined1 *)(iVar2 + 0x3c) = 1;
LAB_0c20d56c:
  func_0x0c1c1158(iVar2,&UNK_0c288759,1,0);
  func_0x0c1c1158(iVar2,&UNK_0c288759,8,0);
  func_0x0c1c1158(iVar2,&UNK_0c288759,7,0);
  uRam200ca839 = 0;
  return;
}



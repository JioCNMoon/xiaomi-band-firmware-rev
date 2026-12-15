// FUN_0c76901c @ 0xc76901c  (thumb)

void FUN_0c76901c(undefined4 param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_38 [20];
  
  uVar2 = func_0x0c597770();
  func_0x0c5968d0(uVar2,&iStack_40);
  iVar3 = func_0x0c5971f8(param_1);
  uVar2 = *(undefined4 *)(iVar3 + 0x18);
  func_0x0c5972e0(iVar3,auStack_38);
  iVar4 = func_0x0c596100(iVar3,0,0x12);
  iVar5 = func_0x0c596100(iVar3,0,0x13);
  iVar6 = func_0x0c596100(iVar3,0,0x10);
  iVar7 = func_0x0c596100(iVar3,0,0x11);
  iVar8 = func_0x0c596de8(iVar3);
  iVar9 = func_0x0c596fa0(iVar3);
  if ((iVar8 - iVar4) - iVar5 < (iVar9 - iVar6) - iVar7) {
    iVar7 = func_0x0c596de8();
    iVar5 = (iVar7 - iVar4) - iVar5;
    iVar5 = iVar5 - (iVar5 >> 0x1f);
  }
  else {
    iVar5 = func_0x0c596fa0(iVar3);
    iVar7 = (iVar5 - iVar6) - iVar7;
    iVar5 = iVar7 - (iVar7 >> 0x1f);
  }
  iVar7 = *(int *)(iVar3 + 0x1c);
  iVar8 = *(int *)(iVar3 + 0x20);
  iVar3 = func_0x0c595df0(auStack_38,&iStack_40,0x7fff);
  if (iVar3 == 0) {
LAB_0c769190:
    func_0x0c596cf0(uVar2,1);
    return;
  }
  iStack_40 = iStack_40 - (iVar4 + iVar7 + (iVar5 >> 1));
  iStack_3c = iStack_3c - (iVar6 + (iVar5 >> 1) + iVar8);
  if (iStack_40 == 0 && iStack_3c == 0) goto LAB_0c769190;
  uVar1 = func_0x0c596f30();
  if ((int)((uint)uVar1 << 0x10) < 0) {
    uVar1 = uVar1 + 0x168;
  }
  if ((ushort)(uVar1 - 0x2d) < 0x5a) {
    iVar5 = 3;
  }
  else {
    if ((ushort)(uVar1 - 0x87) < 0x5a) {
      iVar3 = func_0x0c596998(param_1);
      iVar5 = 0;
      goto joined_r0x0c76914a;
    }
    if ((ushort)(uVar1 - 0xe1) < 0x5a) {
      iVar5 = 1;
    }
    else {
      iVar5 = 2;
    }
  }
  iVar3 = func_0x0c596998(param_1);
joined_r0x0c76914a:
  if (iVar3 == 1) {
    func_0x0c5964b8(uVar2,1);
    iVar5 = iVar5 * 0xc;
    func_0x0c595e38(uVar2,(int)*(short *)(iVar5 + 0x2cddc052),(int)*(short *)(iVar5 + 0x2cddc054));
    func_0x0c5963e8(uVar2,*(undefined4 *)(iVar5 + 0x2cddc058));
    return;
  }
  func_0x0c596cf0(uVar2,1);
  func_0x0c597770();
  iVar3 = func_0x0c5970d8();
  if (iVar3 == 0) {
    (**(code **)(*piRam2010e024 + 0x10))(*piRam2010e024,*(undefined1 *)(iVar5 * 0xc + 0x2cddc051),0)
    ;
    return;
  }
  return;
}



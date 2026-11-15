//  @ 0xc20fe20  (thumb)

void FUN_0c20fe20(undefined4 param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iStack_b8;
  undefined *puStack_b4;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_6c;
  undefined *puStack_68;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  iVar3 = func_0x0c1c073c(param_1,0);
  iVar4 = func_0x0c1c073c(param_1,1);
  uVar5 = func_0x0c1c073c(param_1,2);
  if (param_2 == 0) {
    if (*(int *)(iVar4 + 0x1c) << 0x1f < 0) {
      cRam200cab61 = '\x01';
    }
    else {
      cRam200cab61 = '\0';
      func_0x0c1bba44(iVar4,1);
    }
    if ((cRam200c9008 == '\0') || (cRam200c9008 == '\x1d')) {
      func_0x0c1bba44(uVar5,1);
    }
  }
  else {
    if (cRam200cab61 == '\0') {
      func_0x0c1bbaba(iVar4,1);
    }
    if ((cRam200c9008 == '\0') || (cRam200c9008 == '\x1d')) {
      func_0x0c1bbaba(uVar5,1);
    }
  }
  func_0x0c1d9218(&iStack_6c);
  uStack_40 = 300;
  iStack_6c = iVar3;
  if (param_2 == 0) {
    uVar6 = func_0x0c486004((int)(short)((*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16)))
    ;
    func_0x0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x3ff19999);
    sVar1 = func_0x0c486638();
    uVar6 = func_0x0c486004((int)(short)((*(short *)(iVar3 + 0x18) + 1) - *(short *)(iVar3 + 0x14)))
    ;
    uVar6 = func_0x0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x3ff19999);
    func_0x0c485d68((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40140000);
    sVar2 = func_0x0c486638();
    func_0x0c1baf58(param_1,(int)sVar2,(int)sVar1);
    func_0x0c1efff6(iVar3);
    uStack_4c = 0x100;
    uStack_48 = 0x100;
    uVar5 = 0xcc;
    uStack_44 = 0x119;
  }
  else {
    func_0x0c1b913a(param_1,0xa0);
    func_0x0c1b916c(param_1,0x27d1);
    func_0x0c1bafe2(iVar3,2,0);
    uStack_4c = 0x119;
    uStack_48 = 0x119;
    uVar5 = 0xff;
    uStack_44 = 0x100;
  }
  func_0x0c1c2f4a(iVar3,uVar5);
  puStack_68 = &UNK_0c28f573;
  func_0x0c1dbb58(&iStack_6c);
  func_0x0c1d9218(&iStack_b8);
  puStack_b4 = &UNK_0c28f251;
  if (param_2 == 0) {
    puStack_b4 = &UNK_0c28fd99;
    uStack_98 = 0;
    uStack_90 = 0x1e;
  }
  else {
    uStack_98 = 0x1e;
    uStack_90 = 0;
  }
  uStack_8c = 300;
  iStack_b8 = iVar3;
  uStack_94 = uStack_98;
  func_0x0c1dbb58(&iStack_b8);
  return;
}



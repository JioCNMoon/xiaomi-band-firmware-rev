//  @ 0xc2bcbe8  (thumb)

void FUN_0c2bcbe8(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  int iStack_6c;
  undefined *puStack_68;
  undefined *puStack_5c;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  iVar6 = *(int *)(param_1 + 0xc);
  uVar8 = *(undefined4 *)(iVar6 + 0x60);
  iVar7 = *(int *)(iVar6 + 0x78);
  if (*(byte *)(iVar6 + 0x88) < 8) {
    if (*(uint *)(iVar6 + 0x84) % 200 == 0) {
      FUN_0c2bc904();
    }
  }
  else if (*(byte *)(iVar6 + 0x88) == 8) {
    iStack_6c = func_0x0c1deba0(*(undefined4 *)(iVar6 + 0x10));
    *(int *)(iVar6 + 0x7c) = iStack_6c;
    if (iStack_6c == 0) {
      return;
    }
    func_0x0c1e17d8(iStack_6c,0x2c6d7889);
    func_0x0c1def2c(iStack_6c,uRam200cf838);
    sVar1 = *(short *)(iVar7 + 0x1a);
    sVar3 = *(short *)(iVar7 + 0x16);
    uVar9 = func_0x0c486004((int)(short)((*(short *)(iVar7 + 0x18) + 1) - *(short *)(iVar7 + 0x14)))
    ;
    func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x33333333,0x3fd33333);
    sVar2 = func_0x0c486638();
    func_0x0c1baf58(iStack_6c,(int)sVar2,(int)(short)((sVar1 + 1) - sVar3));
    uVar9 = func_0x0c486004(-(int)*(short *)(iVar6 + 10));
    func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x9999999a,0x3fc99999);
    sVar3 = func_0x0c486638();
    func_0x0c1bafe2(iStack_6c,9,0,(int)sVar3);
    func_0x0c1c2fca(iStack_6c,0);
    func_0x0c1d9218(&iStack_6c);
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0xff;
    uStack_40 = 3000;
    puStack_68 = &UNK_0c33c8f1;
    puStack_5c = &UNK_0c33ca41;
    func_0x0c1dbb58(&iStack_6c);
    *(char *)(iVar6 + 0x88) = *(char *)(iVar6 + 0x88) + '\x01';
  }
  *(int *)(iVar6 + 0x84) = *(int *)(iVar6 + 0x84) + 1;
  iVar5 = *(int *)(iVar6 + 0x8c);
  if (*(char *)(iVar6 + 0x80) == '\0') {
    *(int *)(iVar6 + 0x8c) = iVar5 + 1;
    if (iVar5 + 1 != 0x19) goto LAB_0c2bcc3a;
    uVar4 = 1;
  }
  else {
    *(int *)(iVar6 + 0x8c) = iVar5 + -1;
    if (iVar5 != -0x45) goto LAB_0c2bcc3a;
    uVar4 = 0;
  }
  *(undefined1 *)(iVar6 + 0x80) = uVar4;
LAB_0c2bcc3a:
  sVar3 = (short)*(undefined4 *)(iVar6 + 0x8c);
  func_0x0c1dee00(uVar8,(int)sVar3);
  func_0x0c1dee00(iVar7,(int)-sVar3);
  FUN_0c2bcb7c(iVar6 + 100,2);
  FUN_0c2bcb7c(iVar6 + 0x6c,3);
  return;
}



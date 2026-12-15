// FUN_0c8f896c @ 0xc8f896c  (thumb)

void FUN_0c8f896c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined1 auStack_4b8 [12];
  int iStack_4ac;
  undefined4 uStack_4a8;
  
  func_0x0c595e30(auStack_4b8,param_1,0x4a0);
  iVar1 = func_0x0c5975d8(*(undefined4 *)(param_1 + 0xc));
  iVar2 = func_0x0c5975d8(0x2ccd4d60);
  uVar3 = iVar1 + iVar2 & 0xffff;
  uVar4 = uVar3 + 1 & 0xffff;
  iStack_4ac = ps_record_2(1,uVar4);
  if (iStack_4ac == 0) {
    FUN_0ca4ef40(3,0,0x2cc8baf8,0x2ccd4a54,0x2ce041d4);
  }
  else {
    func_0x0c596378(iStack_4ac,0x2ccd4d60);
    FUN_0ca4ee80(iStack_4ac,*(undefined4 *)(param_1 + 0xc));
    if (uVar4 != 0) {
      uVar4 = 0;
      do {
        if (*(char *)(iStack_4ac + uVar4) == ',') {
          *(undefined1 *)(iStack_4ac + uVar4) = 0x7c;
        }
        bVar5 = uVar4 != uVar3;
        uVar4 = uVar4 + 1;
      } while (bVar5);
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      uStack_4a8 = FUN_0ca4e878();
    }
    FUN_0c8f7e84(auStack_4b8);
  }
  return;
}



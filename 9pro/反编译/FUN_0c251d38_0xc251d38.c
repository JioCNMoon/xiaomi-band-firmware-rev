//  @ 0xc251d38  (thumb)

void FUN_0c251d38(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar3 = 0;
  do {
    iVar2 = iRam200cd058;
    uVar1 = func_0x0c1f02b4(param_1);
    iVar5 = iRam200cd058;
    iVar4 = iVar3 + 2;
    *(undefined4 *)(iVar2 + iVar4 * 4) = uVar1;
    iVar2 = *(int *)(iVar5 + iVar4 * 4);
    if (iVar2 == 0) {
      uVar1 = 0x2c6aabf7;
      goto LAB_0c251d64;
    }
    if (iVar3 == 4) {
      uVar1 = 0;
      uVar6 = 0;
      uVar7 = 1;
      func_0x0c1f5ad4(iVar2,0,uRam200cd1b8,0,0,0,1);
      func_0x0c1bbaba(*(undefined4 *)(iRam200cd058 + 0x18),2);
    }
    else {
      if (iVar3 == 6) {
        iVar5 = 0;
      }
      uVar6 = 0;
      uVar7 = 0;
      uVar1 = 0;
      if (iVar3 != 6) {
        iVar5 = 0;
      }
      func_0x0c1f5ad4(iVar2,iVar5);
    }
    func_0x0c434f78(*(undefined4 *)(*(int *)(iRam200cd058 + iVar4 * 4) + 0x50),0x90);
    func_0x0c1f67f8(*(undefined4 *)(iRam200cd058 + iVar4 * 4),2);
    if (iVar3 == 4) {
      iVar5 = *(int *)(*(int *)(iRam200cd058 + 0x18) + 0x60);
      if (iVar5 == 0) {
        uVar1 = 0x2c6240ea;
        goto LAB_0c251d64;
      }
      func_0x0c1c1158(iVar5,&UNK_0c2d0011,7,4,uVar1,uVar6,uVar7);
      func_0x0c1bbaba(iVar5,4);
LAB_0c251e00:
      func_0x0c1bc8b8(*(undefined4 *)(iRam200cd058 + iVar4 * 4),
                      *(undefined4 *)(iRam200cd058 + (iVar3 + 1) * 4),0xe,0,8);
    }
    else {
      func_0x0c1c1158(*(undefined4 *)(iRam200cd058 + iVar4 * 4),&UNK_0c2d0011,7,iVar3,uVar1,uVar6,
                      uVar7);
      func_0x0c1bbaba(*(undefined4 *)(iRam200cd058 + iVar4 * 4),4);
      if (iVar3 != 0) goto LAB_0c251e00;
      func_0x0c1bafe2(*(undefined4 *)(iRam200cd058 + 8),2,0,0);
    }
    iVar5 = iRam200cd058;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 7);
  uVar1 = func_0x0c1debbc(param_1);
  iVar3 = iRam200cd058;
  *(undefined4 *)(iVar5 + 4) = uVar1;
  if (*(int *)(iVar3 + 4) == 0) {
    uVar1 = 0x2c6acf55;
LAB_0c251d64:
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6afb76,uVar1);
  }
  else {
    func_0x0c1c2efa(*(int *)(iVar3 + 4),0x20,0);
    func_0x0c2eee14(*(undefined4 *)(iRam200cd058 + 4),0x200ca520,0xff,0);
    func_0x0c1c303a(*(undefined4 *)(iRam200cd058 + 4),0xff999999,0);
    func_0x0c1b913a(*(undefined4 *)(iRam200cd058 + 4),0x130);
    func_0x0c1e3e08(*(undefined4 *)(iRam200cd058 + 4),uRam200cd208);
    func_0x0c1bc8b8(*(undefined4 *)(iRam200cd058 + 4),*(undefined4 *)(iRam200cd058 + 0x20),0xe,0,8);
  }
  return;
}



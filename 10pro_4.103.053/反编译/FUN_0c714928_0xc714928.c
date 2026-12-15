// FUN_0c714928 @ 0xc714928  (thumb)

int FUN_0c714928(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  int aiStack_2c [2];
  
  iVar4 = *(int *)(param_1 + 4);
  iVar1 = FUN_0c7144c8(iVar4,1);
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cc49338,0x2cc452d0,0x2cdd67ac);
    uVar2 = func_0x0c595bb0(param_2);
    FUN_0c909258();
    func_0x0c596248(uVar2,0x150,0x1e0);
    uVar3 = *(undefined4 *)(iVar4 + 0x10);
    *(undefined4 *)(iVar4 + 0x2c) = uVar2;
    *(undefined1 *)(iVar4 + 0x3c) = 1;
    *(undefined1 *)(iVar4 + 0x39) = 1;
    FUN_0ca4ef40(6,0,0x2cc7c0f4,0x2cc452d0,0x2cdd67ac,*(undefined4 *)(iVar4 + 4),uVar3);
    uVar2 = FUN_0c7189e8((undefined4 *)(iVar4 + 4),uVar2,param_3);
    iVar6 = iRam200de530;
    bVar7 = iRam200de530 == -1;
    iRam2010a44c = iVar4;
    *(undefined4 *)(iVar4 + 0x30) = uVar2;
    *(undefined4 *)(iVar4 + 0x34) = 0;
    if (bVar7) {
      aiStack_2c[0] = iVar1;
      iVar6 = FUN_0c287824(0x2cde9880,0,aiStack_2c,1,0);
      iRam200de530 = iVar6;
    }
    iVar1 = FUN_0ca4ef40(6,0,0x2cc7c11c,0x2cc452d0,0x2cdd67ac,iVar6,uVar3);
    if (*(char *)(iVar4 + 0x1e) != '\0') {
      iVar1 = FUN_0ca57fd4(0x60);
      *(int *)(iVar4 + 0x40) = iVar1;
      iVar4 = iRam200fdf10;
      if (iVar1 != 0) {
        iVar6 = iRam200fdf10 + 8;
        *(undefined4 *)(iVar1 + 0x30) = 8;
        *(int *)(iVar1 + 0x10) = iVar6;
        *(int *)(iVar1 + 4) = iVar4;
        *(undefined1 *)(iVar1 + 8) = 0xd;
        piVar5 = *(int **)(iVar4 + 0xc);
        *(int **)(iVar1 + 0x14) = piVar5;
        *piVar5 = iVar1 + 0x10;
        *(int *)(iVar4 + 0xc) = iVar1 + 0x10;
        *(undefined8 *)(iVar1 + 0x28) = 0;
        *(undefined8 *)(iVar1 + 0x48) = 0;
        *(undefined8 *)(iVar1 + 0x50) = 0;
        *(undefined4 *)(iVar1 + 0x34) = 0;
        return 0;
      }
    }
  }
  return iVar1;
}



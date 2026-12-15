// FUN_0c6b1e7c @ 0xc6b1e7c  (thumb)

void FUN_0c6b1e7c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = *(int *)(param_1 + 0x1c);
  iVar1 = func_0x0c596478();
  if (iVar1 != 0) {
    iVar6 = 0;
    do {
      iVar3 = func_0x0c597210(param_1,iVar6);
      if ((iVar3 != 0) && (iVar4 = func_0x0c596490(iVar3,0x40000), iVar4 == 0)) {
        iVar4 = (*(int *)(iVar3 + 0x1c) + *(int *)(iVar3 + 0x24)) / 2 - (iVar7 + 0xa8);
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < 0x114) {
          iVar8 = 10000 - (iVar4 * 0x5dc) / 0x113;
          iVar4 = iVar8 * -0x48e8a700;
          uVar5 = (uint)(iVar8 * 0x100) / 10000;
        }
        else if (iVar4 < 0x1ff) {
          uVar5 = (0x2134 - ((iVar4 + -0x113) * 0x514) / 0xeb) * 0x100;
          iVar4 = (int)((ulonglong)uVar5 * 0xd1b71759 >> 0x20);
          uVar5 = uVar5 / 10000;
        }
        else {
          uVar5 = 0xb8;
        }
        uVar2 = func_0x0c596100(iVar3,0,0x6c,iVar4);
        if (uVar2 != uVar5) {
          func_0x0c596340(iVar3,uVar5,0);
          func_0x0c596a80(iVar3,uVar5,0);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar1 != iVar6);
  }
  return;
}



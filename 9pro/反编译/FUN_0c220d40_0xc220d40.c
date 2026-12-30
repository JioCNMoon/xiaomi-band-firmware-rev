// FUN_0c220d40 @ 0xc220d40  (thumb)

void FUN_0c220d40(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar5 = *(int *)(param_1 + 0x48);
  if (iVar5 != 0) {
    if ((*(uint *)(param_1 + 0x880) & 0xfffeffff) == 2) {
      iVar6 = 100;
    }
    else {
      iVar6 = 0x49;
    }
    iVar3 = (int)(short)(*(short *)(param_1 + 0x88a) +
                        ((*(short *)(param_1 + 0x56) + *(short *)(param_1 + 0x58) +
                         (short)*(undefined4 *)(param_1 + 0x60)) - *(short *)(param_1 + 0x5a)) *
                        (short)iVar6);
    iVar1 = -iVar6;
    if (((iVar3 + iVar6 < 0 == SBORROW4(iVar3,iVar1)) && (iVar3 <= iVar6)) &&
       ((*(uint *)(param_1 + 0x880) & 0xffff0000) == 0)) {
      if (iVar3 < 0) {
        uVar7 = 0x15e;
        uVar4 = 0x188;
        iVar6 = 0;
      }
      else {
        uVar7 = 0x188;
        uVar4 = 0x1ea;
        iVar1 = 0;
      }
      sVar2 = FUN_0c1d8286(iVar3,iVar6,iVar1,uVar4,uVar7);
      *(uint *)(iVar5 + 0x1c) = *(uint *)(iVar5 + 0x1c) & 0xfffffffe;
      FUN_0c44f1ac(*(undefined4 *)(param_1 + 0x48),(int)sVar2);
    }
    else {
      *(uint *)(iVar5 + 0x1c) = *(uint *)(iVar5 + 0x1c) | 1;
    }
  }
  return;
}



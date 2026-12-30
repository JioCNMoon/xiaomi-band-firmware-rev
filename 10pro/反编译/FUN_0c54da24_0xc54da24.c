// FUN_0c54da24 @ 0xc54da24  (thumb)

void FUN_0c54da24(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_r7;
  int iVar6;
  int unaff_r10;
  
  func_0x0c4c80a0();
  func_0x0c4c93c0();
  func_0x0c4c83f8(*(undefined4 *)(unaff_r10 + 8),0);
  func_0x0c4c84c8(*(undefined4 *)(unaff_r10 + 8),0xc);
  func_0x0c4c8240(*(undefined4 *)(unaff_r10 + 8),0);
  func_0x0c4c91b0(*(undefined4 *)(unaff_r10 + 8),0x20);
  func_0x0c4c9188(*(undefined4 *)(unaff_r10 + 8),2,0);
  uVar5 = *(undefined4 *)(unaff_r10 + 8);
  uVar1 = FUN_0c125c38(0x2cbd1a98);
  uVar1 = FUN_0c40a6c4(uVar5,uVar1,0,0);
  *(undefined4 *)(unaff_r10 + 4) = uVar1;
  func_0x0c4c83f8(uVar1,0,0);
  iVar2 = func_0x0c4c86e0(*(undefined4 *)(unaff_r10 + 4),0xffffffff);
  if (iVar2 != 0) {
    *(undefined2 *)(unaff_r7 + 4) = 0xffff;
    *(undefined1 *)(unaff_r7 + 6) = 0xff;
    func_0x0c4c8a70(iVar2,*(undefined4 *)(unaff_r7 + 4),0);
  }
  iVar6 = 0x4e;
  piVar4 = (int *)(unaff_r10 + 0x968);
  iVar2 = unaff_r10;
  do {
    piVar4 = piVar4 + 1;
    if (*piVar4 == 0) {
      iVar3 = FUN_0c98823c(*(undefined4 *)(unaff_r10 + 8));
      *piVar4 = iVar3;
      func_0x0c4c7e08(0);
      func_0x0c4c8628(*piVar4,0x150,0x30);
      func_0x0c4c9188(*piVar4,1,0,iVar6);
      func_0x0c4c83f8(*piVar4,0,0);
      func_0x0c4c91b0(*piVar4,0x10);
      func_0x0c4c91b0(*piVar4,0x20);
      uVar1 = func_0x0c4c8d58(*piVar4,0);
      *(undefined4 *)(iVar2 + 0x14) = uVar1;
      func_0x0c4c8628(uVar1,0x30);
      uVar1 = func_0x0c4c8f30(*piVar4);
      *(undefined4 *)(iVar2 + 0x10) = uVar1;
      FwRetryCnt(uVar1,0);
      func_0x0c4c8628(*(undefined4 *)(iVar2 + 0x10),0x66,0x28);
      uVar1 = func_0x0c4c8f30(*piVar4);
      *(undefined4 *)(iVar2 + 0xc) = uVar1;
      FwRetryCnt(uVar1,0);
      func_0x0c4c8628(*(undefined4 *)(iVar2 + 0xc),0x9a,0x28);
      func_0x0c4c7e08(1);
      iVar3 = FUN_0c3fb858();
      if ((iVar3 == 0x12) || (iVar3 == 9)) {
        func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x14),3,0xffffff88,0);
        func_0x0c4c8830(*(undefined4 *)(iVar2 + 0xc),1,0);
        func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x10),3,0xfffffff0,4);
        func_0x0c4c8830(*(undefined4 *)(iVar2 + 0x10),3,0);
        func_0x0c4c9188(*(undefined4 *)(iVar2 + 0xc),3,0xffffff58,4);
      }
      else {
        func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x14),1,0x78,0);
        func_0x0c4c8830(*(undefined4 *)(iVar2 + 0xc),3,0);
        func_0x0c4c9188(*(undefined4 *)(iVar2 + 0xc),1,0xa8,4);
        func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x10),1,0x10,4);
        func_0x0c4c8830(*(undefined4 *)(iVar2 + 0x10),1,0);
      }
    }
    iVar6 = iVar6 + 0x44;
    iVar2 = iVar2 + 100;
  } while (piVar4 != (int *)(unaff_r10 + 0x9c8));
  func_0x0c4c93c0(*(undefined4 *)(unaff_r10 + 8),0xc,0);
  return;
}



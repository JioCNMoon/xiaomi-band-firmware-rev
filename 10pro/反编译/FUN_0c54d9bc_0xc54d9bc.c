// FUN_0c54d9bc @ 0xc54d9bc  (thumb)

void FUN_0c54d9bc(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  
  if ((iRam2011ab18 == 0) &&
     (iRam2011ab18 = async_complete_screen_state_change(0xa54,1), iRam2011ab18 == 0)) {
    FUN_0c130d20(3,0x2cbd2400,0x2cbf6748,0x2cd35d84);
    return;
  }
  iVar1 = iRam2011ab18;
  func_0x0c4c93a8();
  uVar2 = func_0x0c4c8a08();
  uVar2 = func_0x0c4c81e0(uVar2,0);
  *(undefined4 *)(iVar1 + 8) = uVar2;
  func_0x0c4c8960(uVar2,1);
  func_0x0c4c8628(*(undefined4 *)(iVar1 + 8),0x150,0x1e0);
  func_0x0c4c8770(*(undefined4 *)(iVar1 + 8),0);
  uVar2 = *(undefined4 *)(iVar1 + 8);
  func_0x0c4c89c0(uVar2,0);
  func_0x0c4c7c60(uVar2,0);
  func_0x0c4c80a0(uVar2,0);
  func_0x0c4c93c0(uVar2,0);
  func_0x0c4c83f8(*(undefined4 *)(iVar1 + 8),0);
  func_0x0c4c84c8(*(undefined4 *)(iVar1 + 8),0xc);
  func_0x0c4c8240(*(undefined4 *)(iVar1 + 8),0);
  func_0x0c4c91b0(*(undefined4 *)(iVar1 + 8),0x20);
  func_0x0c4c9188(*(undefined4 *)(iVar1 + 8),2,0);
  uVar6 = *(undefined4 *)(iVar1 + 8);
  uVar2 = FUN_0c125c38(0x2cbd1a98);
  uVar2 = FUN_0c40a6c4(uVar6,uVar2,0,0,0);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  func_0x0c4c83f8(uVar2,0,0);
  iVar3 = func_0x0c4c86e0(*(undefined4 *)(iVar1 + 4),0xffffffff);
  if (iVar3 != 0) {
    func_0x0c4c8a70(iVar3,0xffffff,0);
  }
  iVar7 = 0x4e;
  piVar5 = (int *)(iVar1 + 0x968);
  iVar3 = iVar1;
  do {
    while (piVar5 = piVar5 + 1, *piVar5 != 0) {
LAB_0c54dabe:
      iVar3 = iVar3 + 100;
      iVar7 = iVar7 + 0x44;
      if (piVar5 == (int *)(iVar1 + 0x9c8)) goto LAB_0c54dbae;
    }
    iVar4 = FUN_0c98823c(*(undefined4 *)(iVar1 + 8));
    *piVar5 = iVar4;
    func_0x0c4c7e08(0);
    func_0x0c4c8628(*piVar5,0x150,0x30);
    func_0x0c4c9188(*piVar5,1,0,iVar7);
    func_0x0c4c83f8(*piVar5,0,0);
    func_0x0c4c91b0(*piVar5,0x10);
    func_0x0c4c91b0(*piVar5,0x20);
    uVar2 = func_0x0c4c8d58(*piVar5,0);
    *(undefined4 *)(iVar3 + 0x14) = uVar2;
    func_0x0c4c8628(uVar2,0x30);
    uVar2 = func_0x0c4c8f30(*piVar5);
    *(undefined4 *)(iVar3 + 0x10) = uVar2;
    FwRetryCnt(uVar2,0);
    func_0x0c4c8628(*(undefined4 *)(iVar3 + 0x10),0x66,0x28);
    uVar2 = func_0x0c4c8f30(*piVar5);
    *(undefined4 *)(iVar3 + 0xc) = uVar2;
    FwRetryCnt(uVar2,0);
    func_0x0c4c8628(*(undefined4 *)(iVar3 + 0xc),0x9a,0x28);
    func_0x0c4c7e08(1);
    iVar4 = FUN_0c3fb858();
    if ((iVar4 == 0x12) || (iVar4 == 9)) {
      func_0x0c4c9188(*(undefined4 *)(iVar3 + 0x14),3,0xffffff88,0);
      func_0x0c4c8830(*(undefined4 *)(iVar3 + 0xc),1,0);
      func_0x0c4c9188(*(undefined4 *)(iVar3 + 0x10),3,0xfffffff0,4);
      func_0x0c4c8830(*(undefined4 *)(iVar3 + 0x10),3,0);
      func_0x0c4c9188(*(undefined4 *)(iVar3 + 0xc),3,0xffffff58,4);
      goto LAB_0c54dabe;
    }
    func_0x0c4c9188(*(undefined4 *)(iVar3 + 0x14),1,0x78,0);
    func_0x0c4c8830(*(undefined4 *)(iVar3 + 0xc),3,0);
    func_0x0c4c9188(*(undefined4 *)(iVar3 + 0xc),1,0xa8,4);
    func_0x0c4c9188(*(undefined4 *)(iVar3 + 0x10),1,0x10,4);
    func_0x0c4c8830(*(undefined4 *)(iVar3 + 0x10),1,0);
    iVar3 = iVar3 + 100;
    iVar7 = iVar7 + 0x44;
  } while (piVar5 != (int *)(iVar1 + 0x9c8));
LAB_0c54dbae:
  func_0x0c4c93c0(*(undefined4 *)(iVar1 + 8),0xc,0);
  return;
}



// FUN_0c4d3338 @ 0xc4d3338  (thumb)

void FUN_0c4d3338(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar1 = FUN_0c4d2d20();
  if (iVar1 != 0) {
    uVar2 = FUN_0c4caffc(param_1,0);
    func_0x0c4c91b0(uVar2,0x10);
    iVar3 = FUN_0c4caffc(uVar2,0);
    FUN_0c9a7288(iVar3,1);
    func_0x0c4c8628(iVar3,0x17c,0xb8);
    func_0x0c4c9188(iVar3,2,0,100);
    func_0x0c4c8240(iVar3,0);
    iVar4 = func_0x0c4c8f30(iVar3);
    FUN_0c3ff898(iVar4,0x2010cf58,0xff,0);
    func_0x0c4c8628(iVar4,0x20000064,0x200007d1);
    func_0x0c4c9490(iVar4,*(undefined4 *)(iVar1 + 8));
    func_0x0c4c9188(iVar4,9,0);
    func_0x0c4c8090(iVar4);
    iVar7 = *(int *)(iVar4 + 0x28);
    if (*(int *)(iVar3 + 0x28) <= *(int *)(iVar4 + 0x28)) {
      iVar7 = *(int *)(iVar3 + 0x28);
    }
    uVar5 = FUN_0c4caffc(uVar2,0);
    FUN_0c9a7288(uVar5,1);
    func_0x0c4c8628(uVar5,0x17c,0x32);
    func_0x0c4c9188(uVar5,2,0,iVar7 + 0x14);
    func_0x0c4c8240(uVar5,0);
    uVar5 = func_0x0c4c8f30(uVar5);
    FUN_0c3ff898(uVar5,0x2010cf04,0xff,0);
    func_0x0c4c8a70(uVar5,0xffffff,0);
    uVar6 = FUN_0c125c38(uRam2cd1a658);
    func_0x0c4c9490(uVar5,uVar6);
    func_0x0c4c8628(uVar5,0x20000064);
    func_0x0c4c9188(uVar5,0xb,0);
    func_0x0c4c8bf8(uVar5,3);
    uVar2 = FUN_0c511e8c(uVar2);
    uVar5 = FUN_0c125c38(uRam2cd1a654);
    FUN_0c988688(uVar2,0x2cb417c4,uVar5);
    func_0x0c4c9188(uVar2,5,0,0xffffffec);
    func_0x0c4c83f0(uVar2,&UNK_0c592fb5,4,*(undefined4 *)(iVar1 + 8));
    return;
  }
  FUN_0c130d20(3,0x2cbb7918,0x2cb7aa24,0x2cd2928c);
  return;
}



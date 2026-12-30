// FUN_0c4951d8 @ 0xc4951d8  (thumb)

void FUN_0c4951d8(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iStack_3c;
  char acStack_30 [12];
  
  if (iRam20112360 != 0) {
    func_0x0c4c8de8();
    iRam20112360 = FUN_0c9a7244(uRam2011233c);
  }
  if (iRam2011235c != 0) {
    func_0x0c4c8960(iRam2011235c,1);
  }
  func_0x0c4c91b0(iRam20112360,1);
  piVar1 = piRam20112350;
  iVar3 = FUN_0c9a7260(iRam20112360,uRam2011234c,1,0,0);
  piVar2 = piRam20112350;
  *piVar1 = iVar3;
  FUN_0c40a9a4(*piVar2,0xffffff);
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    func_0x0c4c8628(*(undefined4 *)(*piRam20112350 + 0x38),0x200007d1,0x3c);
  }
  piVar1 = piRam20112350;
  iVar4 = FUN_0c408514(iRam20112360);
  iVar3 = 0;
  piVar1[2] = iVar4;
  FUN_0c408560(piRam20112350[2],0,uRam20112340,0,0,0,1);
  uVar5 = FUN_0c408c60(piRam20112350[2]);
  func_0x0c4c83f0(uVar5,&UNK_0c554f65,7,0);
  func_0x0c4c8ef0(piRam20112350[2],*piRam20112350,0xe,0,0);
  iStack_3c = 2;
  while( true ) {
    FUN_0c408cd0(piRam20112350[iStack_3c],0x18);
    uVar5 = *(undefined4 *)(piRam20112350[iStack_3c] + 0x3c);
    func_0x0c4c8830(uVar5,8,0);
    iVar4 = FUN_0c3fb834();
    if (iVar4 != 0) {
      func_0x0c4c8830(uVar5,3,0);
    }
    piVar1 = piRam20112350;
    iVar4 = FUN_0c408514(iRam20112360);
    iStack_3c = iVar3 + 3;
    piVar1[iStack_3c] = iVar4;
    if (iVar3 != 0) break;
    FUN_0c408560(piRam20112350[3],0,uRam20112344,0,0,0,1);
    FUN_0c48c058(piRam20112350[3],0xdb,0x2010cf28,uRam20112344);
    FUN_0c48c194(piRam20112350[3],0xdb,uRam20112344,0);
    uVar6 = FUN_0c408c60(piRam20112350[3]);
    func_0x0c4c83f0(uVar6,&UNK_0c554f65,7,1);
    readjust_scroll(acStack_30,0x14);
    isArray(piRam20112350[3],acStack_30[0] == '\x01');
    func_0x0c4c8ef0(piRam20112350[3],piRam20112350[2],0xe,0,8);
    uRam20112354 = func_0x0c4c8f30(iRam20112360);
    func_0x0c4c8bf8(uRam20112354,0);
    uVar5 = uRam20112354;
    uVar7 = FUN_0c125c38(0x2cbaab14);
    func_0x0c4c9490(uVar5,uVar7);
    uVar5 = uRam20112354;
    uVar7 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar5,uVar7,0);
    func_0x0c4c8830(uRam20112354,1,0);
    func_0x0c4c8a70(uRam20112354,0x999999,0);
    func_0x0c4c8420(uRam20112354,0x130);
    func_0x0c4c8ef0(uRam20112354,piRam20112350[3],0xe,0,8);
    iVar4 = FUN_0c3fb834();
    iVar3 = 1;
    if (iVar4 != 0) {
      func_0x0c4c8830(uRam20112354,3,0);
      func_0x0c4c92b0(uVar6,0xee);
    }
  }
  FUN_0c408560(piRam20112350[4],0,uRam20112348,0,0,0,0);
  func_0x0c4c8628(piRam20112350[4],0x148,0x70);
  func_0x0c4c83f0(piRam20112350[4],&UNK_0c554f65,7,2);
  func_0x0c4c8ef0(piRam20112350[4],piRam20112350[2],0xe,0,8);
  FUN_0c408cd0(piRam20112350[4],0x18);
  uVar5 = *(undefined4 *)(piRam20112350[4] + 0x3c);
  func_0x0c4c8830(uVar5,8,0);
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    func_0x0c4c8830(uVar5,3,0);
  }
  iVar3 = FUN_0c9b29bc();
  if (iVar3 == 0) {
    isArray(piRam20112350[2],0);
    func_0x0c4c91b0(piRam20112350[4],1);
    func_0x0c4c8960(piRam20112350[3],1);
  }
  else {
    isArray(piRam20112350[2],1);
    func_0x0c4c91b0(piRam20112350[3],1);
    func_0x0c4c8960(piRam20112350[4],1);
  }
  func_0x0c4c93c0(uRam20112354,0x41,0);
  return;
}



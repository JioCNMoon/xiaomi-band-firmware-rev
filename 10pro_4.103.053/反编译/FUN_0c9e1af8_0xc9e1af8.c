// FUN_0c9e1af8 @ 0xc9e1af8  (thumb)

undefined4 FUN_0c9e1af8(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar7;
  
  iVar4 = iRame000ed28;
  FUN_0ca4ef40(1,0,0x2ccf5734,0x2ce24954);
  FUN_0ca4ef40(1,0,0x2ccf5324,0x2ce24954,param_1,param_2);
  uVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
    uVar6 = (undefined1)uVar7;
  }
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = isIRQinterruptsEnabled();
    uVar5 = (undefined1)uVar7;
  }
  uVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getCurrentExceptionNumber();
    uVar8 = uVar8 & 0x1f;
  }
  cVar2 = isThreadModePrivileged();
  cVar3 = isUsingMainStack();
  FUN_0ca4ef40(1,0,0x2ccf533c,0x2ce24954,uVar6,uVar5,uVar8,(cVar3 != '\x01') << 1 | cVar2 != '\x01')
  ;
  iVar9 = iVar4;
  uVar7 = uRame000ed2c;
  uVar10 = uRame000ed30;
  uVar11 = uRame000ed38;
  uVar12 = uRame000ed3c;
  FUN_0ca4ef40(1,0,0x2ccf537c,0x2ce24954,iVar4,uRame000ed2c,uRame000ed30,uRame000ed38,uRame000ed3c);
  FUN_0ca4ef40(1,0,0x2ccf5750,0x2ce24954);
  if (iVar4 << 0xf < 0) {
    FUN_0ca4ef40(1,0,0x2ccf576c,0x2ce24954,iVar9,uVar7,uVar10,uVar11,uVar12);
  }
  if (iVar4 << 0xe < 0) {
    FUN_0ca4ef40(1,0,0x2ccf5788,0x2ce24954,iVar9,uVar7,uVar10,uVar11,uVar12);
  }
  if (iVar4 << 0xd < 0) {
    FUN_0ca4ef40(1,0,0x2ccf579c,0x2ce24954,iVar9,uVar7,uVar10,uVar11,uVar12);
  }
  if (iVar4 << 0xc < 0) {
    FUN_0ca4ef40(1,0,0x2ccf57e0,0x2ce24954);
  }
  if (iVar4 << 0xb < 0) {
    FUN_0ca4ef40(1,0,0x2ccf57f8,0x2ce24954);
  }
  if (iVar4 << 7 < 0) {
    FUN_0ca4ef40(1,0,0x2ccf5810,0x2ce24954);
  }
  if (iVar4 << 6 < 0) {
    FUN_0ca4ef40(1,0,0x2ccf5828,0x2ce24954);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0ca631e4(0x2ccf5840,0x72,0x2cbbc434,param_2,1);
  return 0;
}



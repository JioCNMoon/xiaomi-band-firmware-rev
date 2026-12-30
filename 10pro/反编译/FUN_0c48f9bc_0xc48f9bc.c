// FUN_0c48f9bc @ 0xc48f9bc  (thumb)

void FUN_0c48f9bc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  uRam20111dc0 = param_2;
  uRam20111dc4 = FUN_0c9a7244(param_2);
  iVar2 = FUN_0c31afe0(0x2cba9968,0);
  uVar1 = uRam20111dc4;
  if (iVar2 == 1) {
    FUN_0c5285c0(0x2cba9980);
    uVar1 = uRam20111dc4;
  }
  uRam20111dc4 = uVar1;
  if (iRam20111dc8 == 0) {
    iRam20111dc8 = lineNumber(uVar1);
  }
  func_0x0c4c8ef0(iRam20111dc8,uVar1,2,0,0xb5);
  if (*(int *)(iRam20111dc8 + 0x44) != 0) {
    func_0x0c4c81b8(iRam20111dc8,0x3c00 / *(int *)(iRam20111dc8 + 0x44));
  }
  func_0x0c4c9188(iRam20111dc8,9,0);
  if (iRam20111dcc == 0) {
    iRam20111dcc = func_0x0c4c8f30(uVar1);
  }
  binary_parse_get_sprite(uVar1,0);
  func_0x0c4c8420(iRam20111dcc,0x144);
  func_0x0c4c8830(iRam20111dcc,2,0);
  iVar2 = iRam20111dcc;
  uVar3 = FUN_0c125c38(0x2cba9988);
  func_0x0c4c9490(iVar2,uVar3);
  FUN_0c3ff898(iRam20111dcc,0x2010cef8,0xe5,0);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0xaa0000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0xaaaa);
  func_0x0c4c8a70(iRam20111dcc,uStack_1c,0);
  func_0x0c4c8bf8(iRam20111dcc,0);
  func_0x0c4c8ef0(iRam20111dcc,iRam20111dc8,0xe,0,10);
  uRam20111dd0 = func_0x0c4c81e0(uVar1,0);
  chartDataSetsParse();
  uRam20111dd4 = func_0x0c4c7ed0(&UNK_0c54faf9,1000,uRam20111dc0);
  FUN_0c9a7288(param_2,1);
  return;
}



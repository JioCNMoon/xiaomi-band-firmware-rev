// measure_start @ 0xc19d7b8  (thumb)

void measure_start(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  byte *pbVar11;
  undefined4 uStack_584;
  undefined1 auStack_580 [12];
  int iStack_574;
  undefined1 auStack_570 [128];
  char acStack_4f0 [2];
  undefined2 uStack_4ee;
  byte bStack_4ec;
  byte abStack_4eb [16];
  byte bStack_4db;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined1 auStack_428 [1028];
  
  func_0x0c06b0e8(7,0x2c675a23,0x2c674cc0,*param_2);
  if (*param_2 == '\n') {
    widget_enable(param_3,param_2);
    return;
  }
  if (*param_2 != '\v') {
    return;
  }
  func_0x0c5119c4(auStack_580,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
  iVar1 = func_0x0c512758(auStack_580,0x2c644dbd,acStack_4f0);
  if (iVar1 == 0) {
    if (iStack_574 == 0) {
      iStack_574 = 0x2c642844;
    }
    func_0x0c06b0e8(3,0x2c675a48,0x2c674cc0,iStack_574);
    return;
  }
  func_0x0c06b0e8(7,0x2c675a56,0x2c674cc0,acStack_4f0[0],uStack_4ee);
  if ((acStack_4f0[0] != '\x05') || (bStack_4ec >> 4 != 0)) goto LAB_0c19d872;
  uVar10 = (uint)bStack_4db;
  func_0x0c06b0e8(6,0x2c675a6f,0x2c674cc0,bStack_4ec,uVar10,uStack_4d8,uStack_4d4);
  if (bStack_4db == 2) {
    func_0x0c06b0e8(3,0x2c675a9c,0x2c674cc0,2,uVar10,uStack_4d8,uStack_4d4);
    goto LAB_0c19d872;
  }
  if (bStack_4db == 1) goto LAB_0c19d872;
  func_0x0c06b0e8(6,0x2c675aae,0x2c674cc0,bStack_4ec & 0xf,uVar10,uStack_4d8,uStack_4d4);
  uStack_584 = 100;
  FUN_0c187aaa(0x2c676410,*(undefined4 *)(param_3 + 0x7c),&uStack_584);
  func_0x0c0675c0(auStack_570,0x2c675abc,0x80);
  pbVar11 = &bStack_4ec;
  iVar1 = 0;
  do {
    pbVar11 = pbVar11 + 1;
    func_0x0c068350(auStack_428,3,0x2c68e3f0,*pbVar11);
    iVar2 = func_0x0c434888(auStack_570);
    iVar1 = iVar1 + 1;
    func_0x0c478576(auStack_570,auStack_428,0x7f - iVar2);
  } while (iVar1 != 0x10);
  iVar1 = func_0x0c064ea8(auStack_570,0x2c643b7a);
  iVar2 = func_0x0c064ea8(0x2c5dc77d,0x2c648b30);
  if ((iVar1 == 0) || (iVar2 == 0)) {
    func_0x0c06b0e8(3,0x2c675ad5,0x2c674cc0);
    iVar3 = -1;
    if (iVar1 != 0) goto LAB_0c19d922;
  }
  else {
    while (iVar3 = func_0x0c069f18(auStack_428,1,0x400,iVar1), iVar3 != 0) {
      iVar4 = func_0x0c06b7aa(auStack_428,1,iVar3,iVar2);
      if (iVar3 != iVar4) {
        func_0x0c06b0e8(3,0x2c675ac8,0x2c674cc0);
      }
    }
LAB_0c19d922:
    func_0x0c06a1e0(iVar1);
  }
  if (iVar2 != 0) {
    func_0x0c06a1e0(iVar2);
  }
  func_0x0c064a70(auStack_570);
  if (iVar3 == 0) {
    uVar10 = 1 << (bStack_4ec & 0xf) | *(uint *)(param_3 + 0x148);
    uVar8 = 6;
    uVar7 = 2;
    uVar9 = 0x2c675b01;
    *(uint *)(param_3 + 0x148) = uVar10;
  }
  else {
    puVar5 = (uint *)func_0x0c064120();
    uVar10 = *puVar5;
    puVar6 = (undefined4 *)func_0x0c064120();
    uVar7 = func_0x0c068494(*puVar6);
    uVar8 = 3;
    uVar9 = 0x2c675ae4;
  }
  func_0x0c06b0e8(uVar8,uVar9,0x2c674cc0,uVar10,uVar7);
LAB_0c19d872:
  func_0x0c5128a4(0x2c644dbd,acStack_4f0);
  return;
}



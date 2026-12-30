// FUN_0c408ee0 @ 0xc408ee0  (thumb)

void FUN_0c408ee0(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_48 [4];
  int iStack_44;
  undefined1 auStack_40 [4];
  int iStack_3c;
  undefined1 auStack_38 [4];
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  uVar2 = func_0x0c4c9448(*(undefined4 *)(param_1 + 0x3c),0,0x5a);
  uStack_30 = uVar2;
  uVar3 = func_0x0c4c9448(*(undefined4 *)(param_1 + 0x3c),0,0x5b);
  uStack_30 = uVar3;
  uVar4 = func_0x0c4c9448(*(undefined4 *)(param_1 + 0x3c),0,0x5c);
  uStack_30 = uVar4;
  if (param_2 == 0) {
    iVar8 = *(int *)(param_1 + 0x44) + 2;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x44);
    iVar8 = func_0x0c4c8100(*(undefined4 *)(param_1 + 0x34));
    iVar8 = (iVar6 - iVar8) + -0x14;
  }
  func_0x0c4c8420(*(undefined4 *)(param_1 + 0x3c),iVar8);
  func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x3c),0);
  func_0x0c4c80e8(*(undefined4 *)(param_1 + 0x3c),0x200007d1);
  func_0x0c4c8030(auStack_48,0x2cb8b9d4,uVar2,uVar3,uVar4,iVar8,0);
  uVar5 = func_0x0c4c7bb0(*(undefined4 *)(param_1 + 0x3c));
  func_0x0c4c8030(auStack_40,uVar5,uVar2,uVar3,uVar4,iVar8,0);
  if (param_3 == 0) {
    iVar8 = iStack_44;
    if (iStack_3c <= iStack_44) {
      iVar8 = iStack_3c;
    }
    iVar6 = FUN_0c3fb858();
    if (iVar6 == 9) {
      iVar8 = iVar8 + 5;
    }
    func_0x0c4c80e8(*(undefined4 *)(param_1 + 0x3c),iVar8);
    func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x3c),1);
    func_0x0c4c8090(*(undefined4 *)(param_1 + 0x3c));
    iVar8 = iVar8 + 0x10;
    if (iVar8 < 0x70) {
      iVar8 = 0x70;
    }
    func_0x0c4c80e8(param_1,iVar8);
    func_0x0c4c9188(param_1,4,0);
    func_0x0c4c7cf0(param_1);
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x34),7,0xc,0);
    func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x34),0x14,0xc,0);
  }
  else {
    uVar2 = func_0x0c4c9448(*(undefined4 *)(param_1 + 0x40),0,0x5a);
    uStack_30 = uVar2;
    uVar3 = func_0x0c4c9448(*(undefined4 *)(param_1 + 0x40),0,0x5b);
    uStack_30 = uVar3;
    uVar4 = func_0x0c4c9448(*(undefined4 *)(param_1 + 0x40),0,0x5c);
    uStack_30 = uVar4;
    func_0x0c4c8420(*(undefined4 *)(param_1 + 0x40),iVar8);
    func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x40),0);
    func_0x0c4c80e8(*(undefined4 *)(param_1 + 0x40),0x200007d1);
    func_0x0c4c8030(auStack_38,0x2cb32300,uVar2,uVar3,uVar4,iVar8,0);
    uVar5 = func_0x0c4c7bb0(*(undefined4 *)(param_1 + 0x40));
    func_0x0c4c8030(&uStack_30,uVar5,uVar2,uVar3,uVar4,iVar8,0);
    iVar8 = iStack_34;
    if (iStack_2c <= iStack_34) {
      iVar8 = iStack_2c;
    }
    func_0x0c4c80e8(*(undefined4 *)(param_1 + 0x40),iVar8);
    func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x40),1);
    func_0x0c4c8090(*(undefined4 *)(param_1 + 0x40));
    iVar6 = iStack_44;
    if (iStack_3c <= iStack_44) {
      iVar6 = iStack_3c;
    }
    iVar7 = FUN_0c3fb858();
    if (iVar7 == 9) {
      iVar6 = iVar6 + 5;
    }
    func_0x0c4c80e8(*(undefined4 *)(param_1 + 0x3c),iVar6);
    func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x3c),1);
    func_0x0c4c8090(*(undefined4 *)(param_1 + 0x3c));
    iVar8 = iVar8 + iVar6 + 0x12;
    if (iVar8 < 0x70) {
      iVar8 = 0x70;
    }
    func_0x0c4c80e8(param_1,iVar8);
    func_0x0c4c9188(param_1,4,0);
    func_0x0c4c7cf0(param_1);
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x3c),1,0);
    func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x3c),0xd,0,2);
    func_0x0c4c9188(param_1,1,0,8);
    if (*(char *)(param_1 + 99) != '\0') {
      FUN_0c9a66d8(*(undefined4 *)(param_1 + 0x40));
      cVar1 = *(char *)(param_1 + 0x62);
      goto joined_r0x0c409110;
    }
  }
  cVar1 = *(char *)(param_1 + 0x62);
joined_r0x0c409110:
  if (cVar1 == '\0') {
    return;
  }
  FUN_0c9a66d8(*(undefined4 *)(param_1 + 0x3c));
  return;
}



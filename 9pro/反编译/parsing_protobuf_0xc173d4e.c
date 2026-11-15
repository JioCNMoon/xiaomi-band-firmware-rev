// parsing_protobuf @ 0xc173d4e  (thumb)

undefined8
parsing_protobuf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  iStack_40 = 0;
  uStack_3c = 0;
  if (&iStack_48 < *(int **)(*(int *)(param_1 + 0x18) + 0x78)) {
    uVar6 = func_0x0c1509d8();
    return uVar6;
  }
  uVar10 = 0;
  uVar8 = param_5;
  uVar6 = func_0x0c14ec14();
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  uVar1 = (undefined4)uVar6;
  if (iVar3 == 6) {
    return uVar6;
  }
  if (iVar3 == -1) {
    iStack_44 = func_0x0c152a68(param_1,0xffffffff,uVar1,0xffffffff,uVar8);
    if (iStack_44 < 0) goto LAB_0c173db6;
    if (iStack_44 == 0) {
      iVar2 = func_0x0c14ddac(param_1,&iStack_40,&uStack_3c,uVar1,0x11);
      if (iVar2 < 0) goto LAB_0c173db6;
    }
    else {
      iVar2 = func_0x0c16cadc(param_1,&uStack_3c,uVar1,0xffffffff);
      if (iVar2 != 0) goto LAB_0c173db6;
    }
    for (uVar5 = 0; uVar5 < uStack_3c; uVar5 = uVar5 + 1) {
      if (iStack_44 == 0) {
        uVar7 = func_0x0c14ae6c(param_1,*(undefined4 *)(iStack_40 + uVar5 * 8 + 4));
      }
      else {
        uVar7 = func_0x0c14ea9c(param_1,uVar5);
        if ((int)uVar7 == 0) goto LAB_0c173db6;
      }
      uVar4 = (undefined4)uVar7;
      uVar8 = param_7;
      uVar9 = param_8;
      parsing_protobuf(param_1,(int)((ulonglong)uVar7 >> 0x20),uVar1,0xffffffff,uVar4);
      if (extraout_r1_00 == 6) {
        func_0x0c14ae90(param_1,uVar4);
        goto LAB_0c173db6;
      }
      if (extraout_r1_00 == 3) {
        iStack_48 = func_0x0c153ca4(param_1,3,uVar1,0xffffffff,uVar4,0,uVar8,uVar9);
      }
      else {
        uVar10 = 7;
        iStack_48 = func_0x0c156150(param_1,extraout_r1_00,uVar1,0xffffffff,uVar4);
      }
      func_0x0c14ae90(param_1,uVar4);
      if (iStack_48 < 0) goto LAB_0c173db6;
    }
  }
  func_0x0c14bca0(param_1,iStack_40,uStack_3c);
  iStack_40 = 0;
  uStack_38 = func_0x0c14eb9c(param_1,param_5);
  iVar2 = (int)((ulonglong)uStack_38 >> 0x20);
  uVar8 = (undefined4)uStack_38;
  if (iVar2 != 6) {
    uStack_30 = uVar6;
    uVar6 = func_0x0c15e46c(param_1,iVar2,param_7,param_8,param_3,param_4,2,&uStack_38,uVar10);
    func_0x0c14c0d0(param_1,(int)((ulonglong)uVar6 >> 0x20),uVar8,iVar2);
    func_0x0c14c0d0(param_1,extraout_r1_01,uVar1,iVar3);
    return uVar6;
  }
LAB_0c173db6:
  func_0x0c14bca0(param_1,iStack_40,uStack_3c);
  func_0x0c14c0d0(param_1,extraout_r1,uVar1,iVar3);
  return 0x600000000;
}



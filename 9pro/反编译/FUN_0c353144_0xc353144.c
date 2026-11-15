//  @ 0xc353144  (thumb)

undefined8 FUN_0c353144(int param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if ((param_1 == 0) || (param_2 == (char *)0x0)) {
    uVar6 = 0x300000000;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x40);
    uVar6 = func_0x0c14dd6e(uVar5,param_2,0,2);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar1 = (undefined4)uVar6;
    iVar3 = *(int *)(param_2 + 0xc);
    if (iVar3 != *(int *)(param_2 + 8) >> 0x1f) {
      uVar7 = func_0x0c48607c();
      iVar3 = (int)((ulonglong)uVar7 >> 0x20);
    }
    func_0x0c35c634(uVar5,iVar3,uVar1,uVar2,0x2c658cbd);
    if (*param_2 == '\0') {
      uVar4 = 0x2c62547a;
    }
    else {
      uVar4 = 0x2c65c9f3;
    }
    func_0x0c14ea7a(uVar5,uVar4);
    func_0x0c35c634(uVar5,extraout_r1,uVar1,uVar2,0x2c6240ea);
    func_0x0c14ea7a(uVar5,*(undefined4 *)(param_2 + 4));
    func_0x0c35c634(uVar5,extraout_r1_00,uVar1,uVar2,0x2c70bc2f);
    iVar3 = *(int *)(param_2 + 0x14);
    if (iVar3 != *(int *)(param_2 + 0x10) >> 0x1f) {
      uVar7 = func_0x0c48607c();
      iVar3 = (int)((ulonglong)uVar7 >> 0x20);
    }
    func_0x0c35c634(uVar5,iVar3,uVar1,uVar2,0x2c709a00);
  }
  return uVar6;
}



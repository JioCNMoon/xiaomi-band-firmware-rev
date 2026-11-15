//  @ 0xc361b54  (thumb)

void FUN_0c361b54(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_48;
  char cStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  while( true ) {
    if (param_2 == 0) {
      return;
    }
    iVar1 = func_0x0c0667a4(param_2,0x3a);
    if (iVar1 == 0) {
      return;
    }
    iVar4 = (iVar1 - param_2) + 1;
    iVar2 = func_0x0c071170(iVar4);
    if (iVar2 == 0) {
      FUN_0c35e5e0(3,0x2c70d56d,0x2c70d561,0x236);
      return;
    }
    func_0x0c4349c0(iVar2,0,iVar4);
    iVar4 = iVar1 + 1;
    func_0x0c0675c0(iVar2,param_2,iVar1 - param_2);
    param_2 = func_0x0c0667a4(iVar4,0x3b);
    if ((param_2 == 0) && (param_2 = func_0x0c0667a4(iVar4,0), param_2 == 0)) break;
    iVar5 = (param_2 - iVar4) + 1;
    iVar1 = func_0x0c071170(iVar5);
    if (iVar1 == 0) {
      FUN_0c35e5e0(3,0x2c70d56d,0x2c70d561,0x24a);
      break;
    }
    func_0x0c4349c0(iVar1,0,iVar5);
    func_0x0c0675c0(iVar1,iVar4,param_2 - iVar4);
    uVar3 = func_0x0c434888(iVar2);
    uVar3 = func_0x0c364374(iVar2,uVar3);
    iVar5 = FUN_0c35d5e6(param_1,uVar3,9999);
    uStack_40 = 0xffffffff;
    uStack_3c = 0;
    uStack_48 = 0x2c70f5d0;
    uStack_38 = 0;
    uStack_34 = 0;
    cStack_44 = '\0';
    func_0x0c36fe9c(&uStack_48,iVar1);
    func_0x0c36ff9c(&uStack_48,iVar2);
    if (iVar5 == 0) {
      iVar5 = FUN_0c3618cc(uVar3,9999,&uStack_48);
      if (iVar5 == 0) {
        FUN_0c35e5e0(3,0x2c70d596,0x2c70d561,0x262,iVar2);
      }
      else {
        *(char *)(iVar5 + 0x20) = (char)param_3;
        FUN_0c35d5ca(param_1,iVar5);
      }
    }
    else if (cStack_44 != '\0') {
      func_0x0c3642a0(iVar5,&uStack_48,param_3);
    }
    iVar4 = func_0x0c0667a4(iVar4,0);
    if (param_2 == iVar4) {
      func_0x0c070790(iVar2);
      func_0x0c070790(iVar1);
      func_0x0c36de14(&uStack_48);
      return;
    }
    func_0x0c070790(iVar2);
    func_0x0c070790(iVar1);
    param_2 = param_2 + 1;
    func_0x0c36de14(&uStack_48);
  }
  func_0x0c070790(iVar2);
  return;
}



//  @ 0xc224c88  (thumb)

void FUN_0c224c88(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  iVar5 = 0;
  uStack_34 = 0x81;
  iStack_30 = 0;
  uStack_2c = 0;
  iVar1 = func_0x0c1c075e();
  do {
    if (iVar5 == iVar1) {
      iVar1 = exponentialIn(&uStack_34);
      if (iVar1 == 0) {
LAB_0c224d0a:
        func_0x0c1d84c4(&uStack_34);
      }
      else {
        uRam200cb420 = 1;
        func_0x0c1d84c4(0x200a4034);
        while (iStack_30 != 0) {
          func_0x0c1d7f1e(&uStack_34,0x200a4034,iStack_30,0);
        }
        func_0x0c1d84c4(&uStack_34);
        FUN_0c2246d4();
      }
      return;
    }
    func_0x0c1c073c(param_1,iVar5);
    uVar2 = FUN_0c221d6c();
    iVar3 = (**(code **)(iRam200a1de8 + 4))();
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c69d5d5,0x2c69c996,0x2c69e059,uVar2);
      goto LAB_0c224d0a;
    }
    iVar4 = func_0x0c1d7e94(&uStack_34);
    if (iVar4 == 0) {
      func_0x0c06b0e8(3,0x2c69ca09,0x2c69c996,0x2c69e059);
      goto LAB_0c224d0a;
    }
    iVar5 = iVar5 + 1;
    *(byte *)(iVar4 + 0x80) = *(byte *)(iVar4 + 0x80) & 0xfe | *(byte *)(iVar3 + 0x38) & 1;
    func_0x0c0675c0(iVar4,*(undefined4 *)(iVar3 + 8),0x80);
    if ((*(byte *)(iVar4 + 0x80) & 1) == 0) {
      uVar2 = 0x2c6a9baa;
    }
    else {
      uVar2 = 0x2c6a7faa;
    }
    func_0x0c06b0e8(6,0x2c69d5ab,0x2c69c996,0x2c69e059,iVar4,uVar2);
  } while( true );
}



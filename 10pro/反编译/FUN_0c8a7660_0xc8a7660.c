// FUN_0c8a7660 @ 0xc8a7660  (thumb)

undefined4 FUN_0c8a7660(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    return 3;
  }
  FUN_0c8cb8d4(param_1,0,1);
  uVar7 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = FUN_0c8d0350(param_1,200);
  uVar2 = FUN_0c8d0350(param_1,0x96);
  func_0x0c4c8628(uVar7,uVar1,uVar2);
  uVar1 = func_0x0c4c9218(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x25c) = uVar1;
  func_0x0c4c8ad8(uVar1,1);
  func_0x0c4c83f8(*(undefined4 *)(param_1 + 0x25c),0,0);
  func_0x0c4c8500(*(undefined4 *)(param_1 + 0x25c),0,0);
  uVar1 = *(undefined4 *)(param_1 + 0x25c);
  func_0x0c4c89c0(uVar1,0,0);
  func_0x0c4c7c60(uVar1,0,0);
  func_0x0c4c80a0(uVar1,0,0);
  func_0x0c4c93c0(uVar1,0,0);
  func_0x0c4c8fb8(*(undefined4 *)(param_1 + 0x25c),0,0);
  func_0x0c4c8ed0(*(undefined4 *)(param_1 + 0x25c),(uint)*(uint3 *)(param_1 + 0x272),0x70000);
  func_0x0c4c9488(*(undefined4 *)(param_1 + 0x25c),0,0);
  func_0x0c4c83f0(*(undefined4 *)(param_1 + 0x25c),&UNK_0c95f105,0x1d,param_1);
  func_0x0c4c83f0(*(undefined4 *)(param_1 + 0x25c),&UNK_0c95f105,0x1c,param_1);
  func_0x0c4c8960(*(undefined4 *)(param_1 + 0x25c),0x84000);
  func_0x0c4c7e78(*(undefined4 *)(param_1 + 0x25c),1);
  func_0x0c4c8628(*(undefined4 *)(param_1 + 0x25c),0x20000064);
  func_0x0c4c9188(*(undefined4 *)(param_1 + 0x25c),3,0,0);
  iVar6 = *(int *)(param_1 + 0x2a0);
  iVar4 = *(int *)(param_1 + 0x2a4);
  *(undefined4 *)(param_1 + 0x268) = 0xffffffff;
  do {
    iVar5 = iVar4;
    if (iVar4 == iVar6) {
      *(int *)(param_1 + 0x2a4) = iVar6;
      uVar1 = FUN_0c8c91e4(param_1);
      return uVar1;
    }
    while( true ) {
      iVar3 = *(int *)(iVar5 + -0x10);
      iVar4 = iVar5 + -0x1c;
      if (iVar3 != 0) break;
      iVar5 = iVar4;
      if (iVar6 == iVar4) {
        *(int *)(param_1 + 0x2a4) = iVar6;
        uVar1 = FUN_0c8c91e4(param_1);
        return uVar1;
      }
    }
    *(int *)(iVar5 + -0xc) = iVar3;
    FUN_0c688864(iVar3,*(int *)(iVar5 + -8) - iVar3);
  } while( true );
}



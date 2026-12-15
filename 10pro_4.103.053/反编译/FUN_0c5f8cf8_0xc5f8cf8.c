// FUN_0c5f8cf8 @ 0xc5f8cf8  (thumb)

void FUN_0c5f8cf8(int param_1,uint param_2,int *param_3,int param_4,undefined4 *param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puStack_38;
  
  if ((param_2 & 0xfd) == 1) {
    uVar2 = FUN_0c5f8c70();
    *(undefined4 *)(param_1 + 0xb4) = uVar2;
    if (param_4 < 1) {
      return;
    }
  }
  else {
    if (param_4 < 1) {
      return;
    }
    if (param_4 != 1) {
      iVar5 = param_4 * 0x60 + -8;
      goto LAB_0c5f8d2e;
    }
  }
  iVar5 = 0x58;
LAB_0c5f8d2e:
  uVar2 = func_0x0c595bb0(param_1);
  *(undefined4 *)(param_1 + 0x98) = uVar2;
  func_0x0c5964c0(uVar2,0x148);
  func_0x0c596670(*(undefined4 *)(param_1 + 0x98),iVar5);
  uVar2 = *(undefined4 *)(param_1 + 0x98);
  func_0x0c5975c0(uVar2,0);
  func_0x0c595bc8(uVar2,0);
  func_0x0c596568(uVar2,0);
  func_0x0c595d88(uVar2,0);
  func_0x0c5964b8(*(undefined4 *)(param_1 + 0x98),2);
  func_0x0c5964b8(*(undefined4 *)(param_1 + 0x98),0x10);
  func_0x0c596f60(*(undefined4 *)(param_1 + 0x98),0);
  func_0x0c597288(*(undefined4 *)(param_1 + 0x98),0);
  if ((param_2 & 0xfd) == 1) {
    iVar5 = 0;
    func_0x0c596cf0(*(undefined4 *)(param_1 + 0x98),0x40000);
    func_0x0c596cf0(*(undefined4 *)(param_1 + 0x98),0x20000);
    puStack_38 = (undefined4 *)(param_1 + 0xb4);
    piVar6 = (int *)(param_1 + 200);
    while( true ) {
      uVar2 = FUN_0c8753e0(*(undefined4 *)(param_1 + 0x98));
      puStack_38 = puStack_38 + 1;
      *puStack_38 = uVar2;
      puVar4 = (undefined4 *)param_3[2];
      if ((undefined4 *)param_3[2] == (undefined4 *)0x0) {
        puVar4 = param_5;
      }
      func_0x0c596248(uVar2,0xa0,0x58);
      func_0x0c5964d0(uVar2,puVar4[1],0);
      FUN_0c875458(uVar2,*puVar4);
      if (*param_3 != 0) {
        uVar3 = func_0x0c596100(param_1,0xc0000,0x5a);
        func_0x0c595d58(uVar2,uVar3,0);
        FUN_0c8755f8(uVar2,0x2cbe8de4,*param_3);
        uVar3 = FUN_0c8753fc(uVar2);
        func_0x0c5964c0(uVar3,0x20000064);
        func_0x0c595b38(uVar3,2,0);
        func_0x0c596ca0(uVar3,3);
      }
      func_0x0c597238(uVar2,0x7fff,0);
      *piVar6 = param_1;
      piVar6[1] = param_3[1];
      piVar6[2] = param_3[3];
      func_0x0c595e50(uVar2,0xc5f8349,7,piVar6);
      iVar5 = iVar5 + 1;
      param_3 = param_3 + 4;
      piVar6 = piVar6 + 3;
      param_5 = param_5 + 2;
      if (param_4 <= iVar5) break;
      if (iVar5 == 3) {
        return;
      }
    }
  }
  else {
    iVar5 = 0;
    puStack_38 = (undefined4 *)(param_1 + 0xb4);
    piVar6 = (int *)(param_1 + 200);
    while( true ) {
      uVar2 = FUN_0c8753e0(*(undefined4 *)(param_1 + 0x98));
      puStack_38 = puStack_38 + 1;
      *puStack_38 = uVar2;
      puVar4 = (undefined4 *)param_3[2];
      if ((undefined4 *)param_3[2] == (undefined4 *)0x0) {
        puVar4 = param_5;
      }
      func_0x0c596248(uVar2,0x20000064,0x58);
      uVar1 = func_0x0c596100(param_1,0xc0000,0x1d);
      uVar3 = func_0x0c596100(param_1,0xc0000,0x5a);
      func_0x0c596f60(uVar2,uVar1,0);
      func_0x0c5964d0(uVar2,puVar4[1],0);
      func_0x0c595d58(uVar2,uVar3,0);
      FUN_0c8755f8(uVar2,0x2cbe8de4,*param_3);
      uVar3 = FUN_0c8753fc(uVar2);
      func_0x0c5964c0(uVar3,0x20000064);
      func_0x0c595b38(uVar3,2,0);
      func_0x0c596ca0(uVar3,3);
      func_0x0c597238(uVar2,0x7fff,0);
      *piVar6 = param_1;
      piVar6[1] = param_3[1];
      piVar6[2] = param_3[3];
      func_0x0c595e50(uVar2,0xc5f8349,7,piVar6);
      iVar5 = iVar5 + 1;
      param_3 = param_3 + 4;
      param_5 = param_5 + 2;
      piVar6 = piVar6 + 3;
      if (param_4 <= iVar5) break;
      if (iVar5 == 3) {
        return;
      }
    }
  }
  return;
}



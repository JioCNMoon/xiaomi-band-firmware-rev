//  @ 0xc31db64  (thumb)

void FUN_0c31db64(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)FUN_0c31db30(param_3);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)func_0x0c317c38(param_3);
    piVar1[5] = *(int *)(param_3 + 8);
    piVar1[6] = *(int *)(param_3 + 0xc);
    iVar2 = func_0x0c071170(0x44);
    func_0x0c4349c0(iVar2,0,0x44);
    func_0x0c4349f0(iVar2 + 0x10,param_3,6);
    *(undefined2 *)(iVar2 + 2) = 1;
    *(undefined **)(iVar2 + 0xc) = &UNK_0c397f29;
    *(undefined4 *)(iVar2 + 0x34) = 0x102a0;
    *(undefined2 *)(iVar2 + 0x38) = 0;
    *(undefined2 *)(iVar2 + 0x20) = 0;
    func_0x0c31a0fc(iVar2);
  }
  else if ((piVar1[1] == 0) && (*piVar1 != 0)) {
    func_0x0c30ec40();
  }
  if (*(char *)(param_3 + 6) == '\0') {
    *(byte *)((int)piVar1 + 0x2a) = *(byte *)((int)piVar1 + 0x2a) | 2;
    if (*(int *)(param_3 + 8) != 0) {
      piVar1[5] = *(int *)(param_3 + 8);
    }
  }
  else {
    puVar3 = (undefined4 *)func_0x0c30e73e(0x10);
    func_0x0c30e788(piVar1 + 1,puVar3);
    *(char *)((int)puVar3 + 0xe) = *(char *)(param_3 + 6) + '\x01';
    puVar3[2] = *(undefined4 *)(param_3 + 0x10);
    *puVar3 = *(undefined4 *)(param_3 + 8);
    puVar3[1] = *(undefined4 *)(param_3 + 0xc);
    if (((int)((uint)*(byte *)((int)piVar1 + 0x2a) << 0x1f) < 0) && (*piVar1 == 0)) {
      refreshPage(piVar1);
    }
  }
  func_0x0c070790(param_3);
  return;
}



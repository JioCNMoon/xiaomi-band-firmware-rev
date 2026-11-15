//  @ 0xc2f11cc  (thumb)

undefined4 FUN_0c2f11cc(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  int iStack_1c;
  
  if (param_3 == 0) {
    func_0x0c46a920();
    if ((*(int *)(param_1 + 4) == 0) ||
       (puVar6 = *(undefined4 **)(param_2 + 0x14), puVar6 == (undefined4 *)0x0)) {
      func_0x0c2f76e4();
      return 0xffffffea;
    }
    if ((puVar6[1] == 0) || (uVar7 = CONCAT44(puVar6[2],*(int *)(param_1 + 4)), puVar6[2] == 0)) {
      uVar7 = func_0x0c064b8a(0x2c6ede80,0x10d,0);
    }
    iVar5 = (int)uVar7;
    func_0x0c2f95c8(*(undefined4 *)(iVar5 + 0x24),(int)((ulonglong)uVar7 >> 0x20),iVar5 + 8,
                    iVar5 + 0xc);
    *(undefined4 *)(puVar6[1] + 0x14) = 0;
    *puVar6 = 0;
    uVar4 = 0;
  }
  else {
    iStack_1c = param_2;
    func_0x0c46a920();
    iVar5 = *(int *)(param_1 + 4);
    if ((iVar5 == 0) || (param_2 == 0)) {
      uVar4 = 0xffffffea;
    }
    else if (*(int *)(iVar5 + 0x34) == 0) {
      iVar1 = func_0x0c2f7a88(*(undefined4 *)(iVar5 + 0x24),iVar5 + 8,iVar5 + 0xc);
      if (iVar1 == 0) {
        uVar4 = 0xfffffff0;
      }
      else {
        *(int *)(iVar5 + 0x3c) = iVar1;
        *(int *)(iVar5 + 0x34) = param_1;
        *(int *)(iVar5 + 0x38) = param_2;
        *(undefined2 *)(iVar1 + 0x14) = 0x1000;
        *(int *)(iVar1 + 0x10) = iVar5 + 0x34;
        *(undefined **)(iVar1 + 0xc) = &UNK_0c3712a9;
        uVar3 = 0x1002;
        if ((*(uint *)(param_2 + 4) & 1) == 0) {
          uVar3 = 0x1000;
        }
        *(undefined2 *)(iVar1 + 0x14) = uVar3;
        *(int *)(param_2 + 0x14) = iVar5 + 0x34;
        uVar2 = *(uint *)(iVar5 + 0x28);
        if (uVar2 != 0) {
          uVar2 = 1;
        }
        func_0x0c2fa58c(&iStack_1c,1,uVar2 | 4);
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0xfffffff4;
    }
  }
  func_0x0c2f76e4();
  return uVar4;
}



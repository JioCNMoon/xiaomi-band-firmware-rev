//  @ 0xc307154  (thumb)

undefined4 FUN_0c307154(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = (*(int *)(param_1 + 0xf8) + 1) - *(int *)(param_1 + 0xf4);
  iVar5 = iVar4 * 8;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
  iVar1 = func_0x0c071170(iVar5);
  *(int *)(param_1 + 0x13c) = iVar1;
  if (iVar1 == 0) {
    iVar1 = func_0x0c071170(iVar5);
    *(int *)(param_1 + 0x13c) = iVar1;
    *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) | 1;
    if (iVar1 != 0) goto LAB_0c30719e;
LAB_0c30720e:
    getMode(param_1);
    uVar3 = 0;
  }
  else {
    *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) & 0xfe;
LAB_0c30719e:
    uVar2 = *(int *)(param_1 + 0xc) + 7U >> 3;
    *(uint *)(param_1 + 0x148) = uVar2;
    iVar1 = func_0x0c071170(iVar4 * uVar2);
    *(int *)(param_1 + 0x140) = iVar1;
    if (iVar1 == 0) {
      iVar1 = func_0x0c071170(iVar4 * *(int *)(param_1 + 0x148));
      *(int *)(param_1 + 0x140) = iVar1;
      *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) | 2;
      if (iVar1 == 0) goto LAB_0c30720e;
    }
    else {
      *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) & 0xfd;
    }
    func_0x0c4349c0(*(undefined4 *)(param_1 + 0x13c),0,iVar5);
    func_0x0c4349c0(*(undefined4 *)(param_1 + 0x140),0,iVar4 * *(int *)(param_1 + 0x148));
    uVar3 = 1;
  }
  return uVar3;
}



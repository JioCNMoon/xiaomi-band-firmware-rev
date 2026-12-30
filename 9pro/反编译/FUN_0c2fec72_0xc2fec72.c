// FUN_0c2fec72 @ 0xc2fec72  (thumb)

undefined4 FUN_0c2fec72(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = func_0x0c434888(param_3);
  if ((iVar1 == 0) ||
     ((iVar4 = iVar1 + -1, *(char *)(param_3 + iVar4) == '/' && (iVar1 = iVar4, iVar4 == 0)))) {
    return 0xffffffea;
  }
  iVar1 = FUN_0c0675e6(param_3,iVar1);
  iVar4 = FUN_0c071170(iVar1 + 1);
  if (iVar4 == 0) {
LAB_0c2fecf0:
    uVar2 = 0xfffffff4;
  }
  else {
    func_0x0c4349f0(iVar4,param_3,iVar1);
    *(undefined1 *)(iVar4 + iVar1) = 0;
    uVar6 = (uint)*(ushort *)(param_1 + 0x1a);
    iVar1 = uVar6 + 1;
    if (*(uint *)(param_1 + 0x14) < (uint)(iVar1 * 8)) {
      iVar5 = iVar1 * 8 + 0x40;
      iVar3 = FUN_0c0710bc(*(undefined4 *)(param_1 + 0x1c),iVar5);
      if (iVar3 == 0) {
        FUN_0c070790(iVar4);
        goto LAB_0c2fecf0;
      }
      *(int *)(param_1 + 0x14) = iVar5;
      *(short *)(param_1 + 0x1a) = (short)iVar1;
      *(int *)(param_1 + 0x1c) = iVar3;
    }
    else {
      *(short *)(param_1 + 0x1a) = (short)iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    uVar2 = 0;
    *(undefined4 *)(iVar1 + uVar6 * 8) = param_2;
    *(int *)(iVar1 + uVar6 * 8 + 4) = iVar4;
  }
  return uVar2;
}



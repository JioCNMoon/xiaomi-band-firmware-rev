//  @ 0xc3b37f4  (thumb)

void FUN_0c3b37f4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((param_2 != 0) && (iVar1 = func_0x0c434888(param_2), iVar1 != 0)) {
    func_0x0c1d8498(*(undefined4 *)(param_1 + 0x28));
    iVar3 = iVar1 + 2;
    uVar2 = func_0x0c1d78e8(iVar3);
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    func_0x0c0669c8(uVar2,param_2,iVar3);
    if (*(char *)(param_2 + iVar1 + -1) != '/') {
      func_0x0c478536(*(undefined4 *)(param_1 + 0x28),0x2c65f041,iVar3);
    }
    if ((*(int *)(param_1 + 0x6c) == 0) ||
       ((int)((uint)*(ushort *)(param_1 + 0x70) + iVar1 * -2) < 0 !=
        SBORROW4((uint)*(ushort *)(param_1 + 0x70),iVar1 * 2))) {
      *(short *)(param_1 + 0x70) = (short)(iVar1 * 2);
      uVar2 = func_0x0c1d998c();
      *(undefined4 *)(param_1 + 0x6c) = uVar2;
    }
  }
  return;
}



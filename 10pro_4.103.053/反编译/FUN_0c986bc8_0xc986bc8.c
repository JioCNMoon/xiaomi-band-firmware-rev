// FUN_0c986bc8 @ 0xc986bc8  (thumb)

bool FUN_0c986bc8(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined1 auStack_e0 [16];
  undefined2 uStack_d0;
  byte bStack_c8;
  ushort uStack_c6;
  int iStack_c4;
  
  if (param_1 == 0) {
    return (bool)6;
  }
  if (param_2 != (byte *)0x0) {
    func_0x0c596e18(auStack_e0,0,0xc0);
    bVar1 = *param_2;
    uStack_d0 = 0x31;
    auStack_e0[0] = 0x19;
    uStack_c6 = (ushort)bVar1;
    bStack_c8 = bVar1;
    iStack_c4 = ps_record_2(bVar1,8);
    if (iStack_c4 == 0) {
      if (bVar1 != 0) {
        return (bool)3;
      }
    }
    else {
      iVar2 = 0;
      if (bVar1 != 0) {
        do {
          *(undefined1 *)(iStack_c4 + iVar2 * 8) =
               *(undefined1 *)(*(int *)(param_2 + 4) + iVar2 * 8);
          *(undefined1 *)(iStack_c4 + iVar2 * 8 + 1) =
               *(undefined1 *)(*(int *)(param_2 + 4) + iVar2 * 8 + 1);
          *(ushort *)(iStack_c4 + iVar2 * 8 + 2) =
               (ushort)*(byte *)(*(int *)(param_2 + 4) + iVar2 * 8 + 1);
          *(undefined4 *)(iStack_c4 + iVar2 * 8 + 4) =
               *(undefined4 *)(*(int *)(param_2 + 4) + iVar2 * 8 + 4);
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)(uint)*param_2);
      }
    }
    iVar2 = FUN_0c9875a0(param_1,auStack_e0,0xc9858f1,param_3,param_4);
    FUN_0ca57f88(iStack_c4);
    return iVar2 < 1;
  }
  return (bool)6;
}



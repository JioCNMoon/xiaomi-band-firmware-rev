/* Phase @ 0xc403aac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Phase(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 in_stack_000001f0;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_58;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_10;
  
  uStack_10 = (uint)*(ushort *)(param_2 + 0x18);
  if (0xb7 < uStack_10) {
    *_DAT_0c403af0 = 0xffffff9c;
    iVar2 = iRam00000010;
    if (iRam00000010 != 0) {
      if (*(code **)(iRam00000010 + 0x68) != (code *)0x0) {
        (**(code **)(iRam00000010 + 0x68))(iRam00000010,1);
      }
      *puRam0c403af4 = 0;
      func_0x0c4c8e3c(iVar2);
      uVar1 = uRam0c403afc;
      if (iVar2 == *piRam0c403af8) {
        *piRam0c403af8 = 0;
        func_0x0c223a30(uVar1);
        return;
      }
    }
    return;
  }
  uStack_10 = (uint)uRam0c403bd4;
  iVar4 = *(int *)(uint)*(ushort *)(param_2 + 0x18);
  func_0x0c223a30((int *)(uint)*(ushort *)(param_2 + 0x18),0xc403bbc,in_stack_000001f0);
  iVar2 = func_0x0c9b2f90();
  if (iVar2 == 2) {
    func_0x0c4c8984(&iStack_68);
    uStack_44 = 0;
    uStack_48 = uRam0c403aa0;
    uStack_64 = uRam0c403aa4;
    uStack_40 = 0x80000000;
    uStack_3c = 0xffffff9c;
    uStack_38 = 200;
    uStack_58 = _DAT_0c403aa8;
    iStack_68 = iVar4;
    func_0x0c4c7d34(&iStack_68);
    func_0x0c9b3a34(_Phase);
    return;
  }
  pcVar3 = *(code **)(iVar4 + 0x68);
  *puRam0c403a94 = 0xffffff9c;
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(iVar4,1);
  }
  *puRam0c403a98 = 0;
  func_0x0c4c8e3c(iVar4);
  uVar1 = uRam0c403ab0;
  if (iVar4 != *piRam0c403a9c) {
    return;
  }
  *piRam0c403a9c = 0;
  func_0x0c223a30(uVar1);
  return;
}


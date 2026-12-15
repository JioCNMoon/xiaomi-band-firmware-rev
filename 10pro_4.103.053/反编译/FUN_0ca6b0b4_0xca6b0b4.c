// FUN_0ca6b0b4 @ 0xca6b0b4  (thumb)

undefined4 FUN_0ca6b0b4(undefined4 param_1)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  byte bVar6;
  undefined4 uVar7;
  
  iVar3 = FUN_0ca6682c();
  if (iVar3 != 0) {
    puVar5 = (uint *)(iVar3 + 0x4c);
    uVar4 = *puVar5;
    *puVar5 = uVar4 | 0x100;
    if ((uVar4 & 0x100) == 0) {
      *puVar5 = *puVar5 | 0x8000;
      FUN_0ca668c4();
      bVar6 = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        uVar7 = getBasePriority();
        bVar6 = (byte)uVar7;
      }
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(0x80);
      }
      uVar1 = *(undefined1 *)(iVar3 + 0x48);
      FUN_0ca666b8(iVar3);
      *(undefined1 *)(iVar3 + 0x48) = uVar1;
      FUN_0ca6ac70(iVar3,0);
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority((uint)bVar6);
      }
      FUN_0ca61fb4(iVar3);
      FUN_0ca66ab0(param_1);
      if (iVar3 == 0) {
        return 0;
      }
      FUN_0ca6b144(iVar3,*puVar5 & 3);
      if (*(int *)(iVar3 + 0x4c) << 0x12 < 0) {
        FUN_0ca57fa0(iVar3,0xca66a65);
        return 0;
      }
      return 0;
    }
    FUN_0ca668c4();
  }
  return 0xfffffffd;
}



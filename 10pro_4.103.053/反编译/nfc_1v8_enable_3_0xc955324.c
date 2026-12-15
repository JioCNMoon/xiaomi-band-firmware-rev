// nfc_1v8_enable_3 @ 0xc955324  (thumb)

undefined4 nfc_1v8_enable_3(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  undefined4 uVar5;
  
  piVar3 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  FUN_0ca461b4(piVar3 + 1,0,1);
  FUN_0ca461b4(piVar3 + 5,0);
  FUN_0ca461b4(piVar3 + 9,0,1);
  iVar2 = FUN_0c9576e8(*piVar3 + 0x10,0x2cbd8258);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cce9320,0x2ce0d8a8,0x2cc740cc);
  }
  else {
    bVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    FUN_0c957670();
    *(undefined1 *)((int)piVar3 + 0x3e) = 1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
  }
  return 0;
}



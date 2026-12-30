// FUN_0c03ed48 @ 0xc03ed48  (thumb)

undefined4 FUN_0c03ed48(int param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  byte bVar5;
  
  if ((param_1 != 0) && (iVar2 = *(int *)(param_1 + 0x10), iVar2 != 0)) goto LAB_0c03ed60;
  uVar3 = 0x1e1;
  while( true ) {
    while( true ) {
      param_3 = 0;
      iVar2 = FUN_0c064b8a(0x2c5d9172,uVar3);
LAB_0c03ed60:
      if (*(int **)(iVar2 + 0x1c) != (int *)0x0) break;
      uVar3 = 0x1e3;
    }
    if (param_3 < 4) break;
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      bVar5 = (byte)uVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar2 = **(int **)(iVar2 + 0x1c);
    if (iVar2 != 0) {
      pcVar4 = *(code **)(iVar2 + 0xc);
      if (pcVar4 == (code *)0x0) {
        uVar3 = 0xffffffda;
      }
      else {
        uVar3 = (*pcVar4)();
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
      return uVar3;
    }
    uVar3 = 0x1f9;
  }
  FUN_0c06b0e8(3,0x2c5d97f1,0x2c5da3cb);
  return 0xffffffea;
}



// FUN_0c03ecd4 @ 0xc03ecd4  (thumb)

undefined4 FUN_0c03ecd4(int param_1,undefined4 *param_2,code *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  
  if ((param_1 != 0) && (iVar3 = *(int *)(param_1 + 0x10), iVar3 != 0)) goto LAB_0c03ecee;
  uVar2 = 0x1b3;
  while( true ) {
    while( true ) {
      iVar3 = 0;
      param_1 = FUN_0c064b8a(0x2c5d9172,uVar2);
LAB_0c03ecee:
      iVar5 = *(int *)(param_1 + 0x14);
      if (*(int **)(iVar3 + 0x1c) != (int *)0x0) break;
      uVar2 = 0x1b6;
    }
    if (param_3 < (code *)0x4) {
      FUN_0c06b0e8(3,0x2c5d97f1,0x2c5da380);
      return 0xffffffea;
    }
    bVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = getBasePriority();
      bVar4 = (byte)uVar2;
    }
    param_3 = (code *)0x80;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar3 = **(int **)(iVar3 + 0x1c);
    if ((iVar3 != 0) && (param_3 = *(code **)(iVar3 + 4), param_3 != (code *)0x0)) break;
    uVar2 = 0x1cc;
  }
  uVar2 = (*param_3)();
  *param_2 = uVar2;
  *(undefined1 *)(iVar5 + 0x50) = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return 4;
}



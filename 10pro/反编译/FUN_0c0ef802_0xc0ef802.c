// FUN_0c0ef802 @ 0xc0ef802  (thumb)

int FUN_0c0ef802(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  byte bVar4;
  int *unaff_r6;
  int unaff_r7;
  int iVar6;
  uint uVar7;
  undefined4 uVar5;
  
  while( true ) {
    FUN_0c124180(0x2cb25444,param_2,param_3);
    FUN_0c124180(0x2cb25444,0x355,0);
    FUN_0c124180(0x2cb25444,0x345,0);
    FUN_0c124180(0x2cb25444,0x315,0);
    FUN_0c124180(0x2cb25444,0x335,0);
    FUN_0c124180(0x2cb25444,0x304,0);
    iVar6 = *(int *)(unaff_r4 + 4);
    iVar2 = FUN_0c0eee04();
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar3 = *(int *)(*unaff_r6 + 0x58);
    if (iVar3 == 0) break;
    uVar7 = iVar6 + 1;
    if ((-1 < (int)uVar7) && (uVar7 < *(uint *)(iVar3 + 0x18))) {
      if (*(int *)(iVar3 + 0x14) + uVar7 * 0x38 != 0) {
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
        uVar7 = FUN_0c126350();
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar4);
        }
        if ((uint)*(byte *)(unaff_r7 + 0x18) == uVar7 / 0x48) {
          iVar2 = FUN_0c146944(unaff_r4 + 0x10,(uint)*(byte *)(unaff_r7 + 0x18),uVar7 * 0x38e38e39);
        }
      }
      return iVar2;
    }
    FUN_0c124180(0x2cb25444,0xb4,0);
    FUN_0c124180(0x2cb25444,0x3ff,0);
    FUN_0c124180(0x2cb25444,0x386,0);
    FUN_0c124180(0x2cb25444,0x376,0);
    FUN_0c124180(0x2cb25444,0x2eb,0);
    FUN_0c124180(0x2cb25444,0x3b8,0);
    FUN_0c124180(0x2cb25444,0x325,0);
    FUN_0c124180(0x2cb25444,0x460,0);
    FUN_0c124180(0x2cb25444,0x365,0);
    FUN_0c124180(0x2cb25444,0x26c,0);
    FUN_0c124180(0x2cb25444,0x398,0);
    FUN_0c124180(0x2cb25444,0x3e0,0);
    FUN_0c124180(0x2cb25444,0x3d4,0);
    param_3 = 0;
    param_2 = 0x3c7;
  }
  return iVar2;
}



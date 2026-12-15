// FUN_0c958790 @ 0xc958790  (thumb)

undefined4 FUN_0c958790(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte abStack_25 [5];
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  iVar2 = param_1 + -0xa4;
  if (param_2 == 1) {
    FUN_0ca4ef40(6,0,0x2ccea6e8,0x2ce0dc68,0x2cbd7260);
    *(undefined1 *)(param_1 + -0x1c) = 0;
    FUN_0ca6c348(0,param_1 + -0x34);
    iVar2 = FUN_0c958348(iVar2,10,abStack_25);
    if (-1 < iVar2) {
      iVar2 = *(int *)(param_1 + -0x84);
      abStack_25[0] = abStack_25[0] & 0x3f;
      uStack_20 = *(undefined4 *)(iVar2 + 0xc);
      uStack_1c = *(undefined2 *)(iVar2 + 8);
      uStack_1a = 7;
      abStack_25[1] = 10;
      abStack_25[2] = abStack_25[0];
      iVar2 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
      if (-1 < iVar2) {
        return 0;
      }
    }
    FUN_0ca4ef40(3,0,0x2ccea708,0x2ce0dc68,0x2cbd7260,iVar2);
    return 0;
  }
  if (param_2 != 3) {
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2ccea6e8,0x2ce0dc68,0x2cbd7260);
  *(undefined1 *)(param_1 + -0x1c) = 0;
  FUN_0ca6c348(0,param_1 + -0x34);
  iVar1 = FUN_0c958348(iVar2,10,abStack_25);
  if (-1 < iVar1) {
    iVar1 = *(int *)(param_1 + -0x84);
    abStack_25[0] = abStack_25[0] & 0x3f;
    uStack_20 = *(undefined4 *)(iVar1 + 0xc);
    uStack_1c = *(undefined2 *)(iVar1 + 8);
    uStack_1a = 7;
    abStack_25[1] = 10;
    abStack_25[2] = abStack_25[0];
    iVar1 = FUN_0c9eb27c(**(undefined4 **)(iVar1 + 4),&uStack_20,abStack_25 + 1,2);
    if (-1 < iVar1) goto LAB_0c95880c;
  }
  FUN_0ca4ef40(3,0,0x2ccea708,0x2ce0dc68,0x2cbd7260,iVar1);
LAB_0c95880c:
  iVar2 = FUN_0c958348(iVar2,0x26,abStack_25);
  if (-1 < iVar2) {
    iVar2 = *(int *)(param_1 + -0x84);
    abStack_25[0] = abStack_25[0] & 0x7f;
    uStack_20 = *(undefined4 *)(iVar2 + 0xc);
    uStack_1c = *(undefined2 *)(iVar2 + 8);
    uStack_1a = 7;
    abStack_25[1] = 0x26;
    abStack_25[2] = abStack_25[0];
    iVar2 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
    if (-1 < iVar2) {
      return 0;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccea728,0x2ce0dc68,0x2cbd7260,iVar2);
  return 0;
}



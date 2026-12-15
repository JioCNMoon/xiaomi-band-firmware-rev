// FUN_0c95a2d0 @ 0xc95a2d0  (thumb)

undefined4 FUN_0c95a2d0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte abStack_25 [5];
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  if ((param_2 & 0xfffffffd) != 1) {
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2ccea6e8,0x2ce0deac,0x2cbd7268);
  *(undefined1 *)(param_1 + -0x1c) = 0;
  FUN_0ca6c348(0,param_1 + -0x34);
  uVar1 = FUN_0c959dd0(param_1 + -0xa4,0x1c,abStack_25);
  if (-1 < (int)uVar1) {
    iVar2 = *(int *)(param_1 + -0x84);
    abStack_25[0] = abStack_25[0] & 0xf9;
    uStack_20 = *(undefined4 *)(iVar2 + 0xc);
    uStack_1c = *(undefined2 *)(iVar2 + 8);
    abStack_25[1] = 0x1c;
    uStack_1a = 7;
    abStack_25[2] = abStack_25[0];
    uVar1 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
  }
  uVar3 = FUN_0c959dd0(param_1 + -0xa4,0x1c,abStack_25);
  if ((int)uVar3 < 0) {
    uVar1 = uVar1 | uVar3;
  }
  else {
    iVar2 = *(int *)(param_1 + -0x84);
    abStack_25[0] = abStack_25[0] & 0xfe;
    uStack_20 = *(undefined4 *)(iVar2 + 0xc);
    uStack_1c = *(undefined2 *)(iVar2 + 8);
    uStack_1a = 7;
    abStack_25[1] = 0x1c;
    abStack_25[2] = abStack_25[0];
    uVar3 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
    uVar1 = uVar1 | uVar3;
    if (-1 < (int)uVar1) {
      return 0;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccea708,0x2ce0deac,0x2cbd7268,uVar1);
  return 0;
}



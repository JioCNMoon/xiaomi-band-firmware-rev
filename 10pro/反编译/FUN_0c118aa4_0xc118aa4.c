// FUN_0c118aa4 @ 0xc118aa4  (thumb)

uint FUN_0c118aa4(byte *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == 0) {
    param_2 = *(int *)(param_1 + 0x1c);
  }
  if (*(int *)(param_2 + 0x78) != 3) {
    if (0xfffffff < uRam200c8568) {
      FUN_0c130d20(6,0x2cb27f08);
    }
    FUN_0c114418(0x2cb27a4c,0x572);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0xdc4);
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0xdc8);
  iVar1 = FUN_0c1186c8(param_2,param_3);
  if (iVar4 == param_2) {
    if (*(int *)(param_2 + 0x78) == 3) {
      FUN_0c116440(param_1,param_3);
      *param_1 = *param_1 | 0x40;
      FUN_0c116c30(param_2,param_1);
      *param_1 = *param_1 | 4;
      goto LAB_0c118b1a;
    }
  }
  else if (((((iVar3 == param_2) || (param_4 != 0)) || (0 < param_5)) || (iVar1 == 0)) &&
          (*(int *)(param_2 + 0x78) == 3)) {
    FUN_0c116440(param_1,param_3);
    *param_1 = *param_1 | 0x40;
    FUN_0c116c30(param_2,param_1);
LAB_0c118b1a:
    uVar2 = FUN_0c11a9dc(param_1,param_3,0,iVar3 == param_2,param_5,0);
    return ~uVar2 >> 0x1f;
  }
  return 0;
}



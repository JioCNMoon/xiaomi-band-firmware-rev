// FUN_0ca32308 @ 0xca32308  (thumb)

uint FUN_0ca32308(byte *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == 0) {
    param_2 = *(int *)(param_1 + 0x1c);
  }
  if (*(int *)(param_2 + 0x78) != 3) {
    if (0xfffffff < uRam200ee68c) {
      FUN_0ca4ef40(6,0,0x2ccfad58);
    }
    FUN_0ca2d04c(0x2ccfa89c,0x57e);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0xdd0);
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0xdd4);
  iVar1 = FUN_0ca31f34(param_2,param_3);
  if (iVar4 == param_2) {
    if (*(int *)(param_2 + 0x78) == 3) {
      FUN_0ca2fc48(param_1,param_3);
      *param_1 = *param_1 | 0x40;
      FUN_0ca30448(param_2,param_1);
      *param_1 = *param_1 | 4;
      goto LAB_0ca3237e;
    }
  }
  else if (((((iVar3 == param_2) || (param_4 != 0)) || (0 < param_5)) || (iVar1 == 0)) &&
          (*(int *)(param_2 + 0x78) == 3)) {
    FUN_0ca2fc48(param_1,param_3);
    *param_1 = *param_1 | 0x40;
    FUN_0ca30448(param_2,param_1);
LAB_0ca3237e:
    uVar2 = FUN_0ca34258(param_1,param_3,0,iVar3 == param_2,param_5,0);
    return ~uVar2 >> 0x1f;
  }
  return 0;
}



// FUN_0c2bedb4 @ 0xc2bedb4  (thumb)

undefined4 FUN_0c2bedb4(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 == 0 && param_4 == 0) {
    return 1;
  }
  uVar2 = *(uint *)(param_1 + 0x388);
  iVar1 = *(int *)(param_1 + 0x38c);
  if (uVar2 != 0 || iVar1 != 0) {
    if (*(char *)(param_1 + 0x390) == '\x02') {
      if ((int)((param_4 - iVar1) - (uint)(param_3 < uVar2)) < 0 ==
          (SBORROW4(param_4,iVar1) != SBORROW4(param_4 - iVar1,(uint)(param_3 < uVar2)))) {
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c29ce60(param_1,0x2cbe9cc0);
        }
        goto LAB_0c2bedea;
      }
    }
    else if ((int)((iVar1 - param_4) - (uint)(uVar2 < param_3)) < 0 ==
             (SBORROW4(iVar1,param_4) != SBORROW4(iVar1 - param_4,(uint)(uVar2 < param_3)))) {
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c29ce60(param_1,0x2cbe9c94);
      }
LAB_0c2bedea:
      *(byte *)(param_1 + 0xdb1) = *(byte *)(param_1 + 0xdb1) | 1;
      return 0;
    }
  }
  return 1;
}



// FUN_0c126168 @ 0xc126168  (thumb)

undefined4 FUN_0c126168(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  if (param_3 != 0 || param_4 != 0) {
    uVar4 = *(uint *)(param_1 + 0x3b8);
    iVar1 = *(int *)(param_1 + 0x3bc);
    if (uVar4 != 0 || iVar1 != 0) {
      if (*(char *)(param_1 + 0x3c0) == '\x02') {
        iVar3 = (param_4 - iVar1) - (uint)(param_3 < uVar4);
        if (iVar3 < 0 ==
            (SBORROW4(param_4,iVar1) != SBORROW4(param_4 - iVar1,(uint)(param_3 < uVar4)))) {
          uVar2 = 0x2c654114;
          goto LAB_0c12618e;
        }
      }
      else if ((int)((iVar1 - param_4) - (uint)(uVar4 < param_3)) < 0 ==
               (SBORROW4(iVar1,param_4) != SBORROW4(iVar1 - param_4,(uint)(uVar4 < param_3)))) {
        uVar2 = 0x2c6540eb;
        iVar3 = param_4;
LAB_0c12618e:
        FUN_0c12d600(param_1,uVar2,param_3,iVar3,param_4);
        *(byte *)(param_1 + 0xd55) = *(byte *)(param_1 + 0xd55) | 1;
        return 0;
      }
    }
  }
  return 1;
}



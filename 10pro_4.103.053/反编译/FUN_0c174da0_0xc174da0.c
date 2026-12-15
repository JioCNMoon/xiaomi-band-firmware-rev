// FUN_0c174da0 @ 0xc174da0  (thumb)

undefined4 FUN_0c174da0(int *param_1,char *param_2,uint param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (param_2 == (char *)0x0) {
    FUN_0c175ce8(2,0x2cbe0420,0x4c,0x2cd86654,0x2cbe0450);
  }
  else {
    if ((param_3 & 5) != 4) {
      cVar1 = *param_2;
      pcVar5 = param_2;
      if (cVar1 != '\0') {
        if (param_2[1] == ':') {
          pcVar5 = param_2 + 2;
        }
        else {
          pcVar5 = param_2 + 1;
        }
      }
      puVar2 = (undefined4 *)FUN_0c175b60(0x201014f4);
      while( true ) {
        if (puVar2 == (undefined4 *)0x0) {
          FUN_0c175ce8(2,0x2cbe0420,0x5b,0x2cd86654,0x2cbe04ac,param_2);
          return 3;
        }
        pcVar6 = (char *)*puVar2;
        if (*pcVar6 == cVar1) break;
        puVar2 = (undefined4 *)FUN_0c175b80(0x201014f4);
      }
      if ((*(code **)(pcVar6 + 8) != (code *)0x0) &&
         (iVar3 = (**(code **)(pcVar6 + 8))(pcVar6), iVar3 == 0)) {
        FUN_0c175ce8(2,0x2cbe0420,0x61,0x2cd86654,0x2cbe04d8,param_2);
        return 1;
      }
      if (*(int *)(pcVar6 + 0xc) == 0) {
        FUN_0c175ce8(2,0x2cbe0420,0x67,0x2cd86654,0x2cbe0500,param_2);
        return 9;
      }
      param_1[1] = (int)pcVar6;
      piVar4 = (int *)(**(code **)(pcVar6 + 0xc))(pcVar6,pcVar5,param_3);
      if ((int)piVar4 - 1U < 0xfffffffe) {
        if (*(int *)(pcVar6 + 4) == -1) {
          piVar4 = param_1;
        }
        *param_1 = (int)piVar4;
        if (*(int *)(pcVar6 + 4) != 0) {
          puVar2 = (undefined4 *)FUN_0c17a2e4(0x10);
          param_1[2] = (int)puVar2;
          if (*(int *)(pcVar6 + 4) == -1) {
            puVar2[3] = *(undefined4 *)(param_2 + 4);
            *(undefined4 *)param_1[2] = 0;
            *(undefined4 *)(param_1[2] + 8) = 0;
            *(undefined4 *)(param_1[2] + 4) = *(undefined4 *)(param_2 + 8);
          }
          else {
            *puVar2 = 0xffffffff;
            *(undefined4 *)(param_1[2] + 4) = 0xfffffffe;
          }
        }
        return 0;
      }
      return 0xc;
    }
    FUN_0c175ce8(2,0x2cbe0420,0x52,0x2cd86654,0x2cbe0470,param_2);
  }
  return 0xb;
}



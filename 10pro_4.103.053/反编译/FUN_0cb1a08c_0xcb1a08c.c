// FUN_0cb1a08c @ 0xcb1a08c  (thumb)

undefined4 FUN_0cb1a08c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_2 != (int *)0x0) {
    iVar5 = *param_2;
    if (iVar5 == 0) {
      uVar2 = 0;
    }
    else {
      uVar3 = param_2[2];
      uVar4 = param_2[1];
      if ((uVar4 < uVar3 + 4) ||
         (iVar1 = FUN_0ca4eea8(iVar5 + uVar3,0x2cc9bdb4,4,param_4,param_4), iVar1 != 0)) {
        if ((uVar4 < uVar3 + 5) ||
           (iVar1 = FUN_0ca4eea8(iVar5 + uVar3,0x2cbbcec4,5,uVar3 + 5,param_4), iVar1 != 0)) {
          if ((uVar4 < uVar3 + 4) || (iVar1 = FUN_0ca4eea8(iVar5 + uVar3,0x2cbbcebc,4), iVar1 != 0))
          {
            if ((uVar3 < uVar4) && (*(char *)(iVar5 + uVar3) == '\"')) {
              uVar2 = FUN_0cb193c8(param_1,param_2);
            }
            else if ((uVar3 < uVar4) &&
                    ((*(char *)(iVar5 + uVar3) == '-' ||
                     ((byte)(*(char *)(iVar5 + uVar3) - 0x30U) < 10)))) {
              uVar2 = FUN_0cb19760(param_1,param_2);
            }
            else if ((uVar3 < uVar4) && (*(char *)(iVar5 + uVar3) == '[')) {
              uVar2 = FUN_0cb1a180(param_1,param_2);
            }
            else if (uVar3 < uVar4) {
              if (*(char *)(iVar5 + uVar3) == '{') {
                uVar2 = FUN_0cb19f5c(param_1,param_2);
              }
              else {
                uVar2 = 0;
              }
            }
            else {
              uVar2 = 0;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0xc) = 2;
            uVar2 = 1;
            *(undefined4 *)(param_1 + 0x14) = 1;
            param_2[2] = param_2[2] + 4;
          }
        }
        else {
          uVar2 = 1;
          *(undefined4 *)(param_1 + 0xc) = 1;
          param_2[2] = param_2[2] + 5;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0xc) = 4;
        param_2[2] = param_2[2] + 4;
        uVar2 = 1;
      }
    }
    return uVar2;
  }
  return 0;
}



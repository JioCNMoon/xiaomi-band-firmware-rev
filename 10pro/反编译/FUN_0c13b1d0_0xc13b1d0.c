// FUN_0c13b1d0 @ 0xc13b1d0  (thumb)

uint FUN_0c13b1d0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint in_r12;
  uint uVar5;
  ushort uStack_24;
  undefined2 auStack_22 [3];
  
  iVar3 = param_3 + param_4 * 8;
  auStack_22[0] = (undefined2)in_r12;
  if (param_3 != iVar3) {
    do {
      piVar1 = (int *)(param_3 + 4);
      param_3 = param_3 + 8;
      uVar5 = in_r12 + *piVar1;
      in_r12 = uVar5 & 0xffff;
    } while (iVar3 != param_3);
    auStack_22[0] = (undefined2)uVar5;
    if (param_5 - 2U < in_r12) {
      return 0xffffffa6;
    }
  }
  uVar5 = 0;
  iVar3 = param_1 + 0x70;
  uStack_24 = func_0x0c4c85b0(iVar3);
  param_1 = param_1 + 0x50;
LAB_0c13b216:
  do {
    uVar2 = FUN_0c1125d4(param_1,(int)auStack_22 + (uVar5 - 2),2 - uVar5);
    if (-1 < (int)uVar2) {
      uVar5 = uVar5 + uVar2;
      if (uVar5 != 2) goto LAB_0c13b216;
      uVar5 = 0;
      do {
        while (uVar2 = FUN_0c1125d4(param_2,(int)auStack_22 + uVar5,2 - uVar5), -1 < (int)uVar2) {
          uVar5 = uVar5 + uVar2;
          if (uVar5 == 2) {
            uVar5 = (uint)uStack_24;
            if (uVar5 == 0) {
              return 0;
            }
            uVar4 = 0;
            uVar2 = FUN_0c1125d4(param_1,iVar3,uVar5);
            if ((int)uVar2 < 0) goto LAB_0c13b282;
            do {
              uVar4 = uVar4 + uVar2;
              while( true ) {
                if (uVar5 == uVar4) {
                  return uVar4;
                }
                uVar2 = FUN_0c1125d4(param_1,uVar4 + iVar3,uVar5 - uVar4);
                if (-1 < (int)uVar2) break;
LAB_0c13b282:
                if (uVar2 != 0xfffffffc) {
                  if ((int)uVar4 < 1) {
                    return uVar2;
                  }
                  return uVar4;
                }
              }
            } while( true );
          }
        }
      } while (uVar2 == 0xfffffffc);
LAB_0c13b292:
      if (0 < (int)uVar5) {
        return uVar5;
      }
      return uVar2;
    }
    if (uVar2 != 0xfffffffc) goto LAB_0c13b292;
  } while( true );
}



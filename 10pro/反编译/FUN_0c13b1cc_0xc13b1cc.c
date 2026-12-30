// FUN_0c13b1cc @ 0xc13b1cc  (thumb)

uint FUN_0c13b1cc(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort uStack_24;
  undefined2 auStack_22 [3];
  
  uVar4 = 0;
  iVar2 = param_3 + param_4 * 8;
  auStack_22[0] = 0;
  if (param_3 != iVar2) {
    do {
      piVar1 = (int *)(param_3 + 4);
      param_3 = param_3 + 8;
      uVar5 = uVar4 + *piVar1;
      uVar4 = uVar5 & 0xffff;
    } while (iVar2 != param_3);
    auStack_22[0] = (undefined2)uVar5;
    if (param_5 - 2U < uVar4) {
      return 0xffffffa6;
    }
  }
  uVar4 = 0;
  iVar2 = param_1 + 0x70;
  uStack_24 = func_0x0c4c85b0(iVar2);
  param_1 = param_1 + 0x50;
LAB_0c13b216:
  do {
    uVar5 = FUN_0c1125d4(param_1,(int)auStack_22 + (uVar4 - 2),2 - uVar4);
    if (-1 < (int)uVar5) {
      uVar4 = uVar4 + uVar5;
      if (uVar4 != 2) goto LAB_0c13b216;
      uVar4 = 0;
      do {
        while (uVar5 = FUN_0c1125d4(param_2,(int)auStack_22 + uVar4,2 - uVar4), -1 < (int)uVar5) {
          uVar4 = uVar4 + uVar5;
          if (uVar4 == 2) {
            uVar4 = (uint)uStack_24;
            if (uVar4 == 0) {
              return 0;
            }
            uVar3 = 0;
            uVar5 = FUN_0c1125d4(param_1,iVar2,uVar4);
            if ((int)uVar5 < 0) goto LAB_0c13b282;
            do {
              uVar3 = uVar3 + uVar5;
              while( true ) {
                if (uVar4 == uVar3) {
                  return uVar3;
                }
                uVar5 = FUN_0c1125d4(param_1,uVar3 + iVar2,uVar4 - uVar3);
                if (-1 < (int)uVar5) break;
LAB_0c13b282:
                if (uVar5 != 0xfffffffc) {
                  if ((int)uVar3 < 1) {
                    return uVar5;
                  }
                  return uVar3;
                }
              }
            } while( true );
          }
        }
      } while (uVar5 == 0xfffffffc);
LAB_0c13b292:
      if (0 < (int)uVar4) {
        return uVar4;
      }
      return uVar5;
    }
    if (uVar5 != 0xfffffffc) goto LAB_0c13b292;
  } while( true );
}



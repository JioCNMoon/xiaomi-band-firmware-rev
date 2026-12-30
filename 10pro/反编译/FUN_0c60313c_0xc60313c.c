// FUN_0c60313c @ 0xc60313c  (thumb)

void FUN_0c60313c(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if (param_3 != 0) {
    iVar5 = **(int **)(param_1 + 0xa4);
    iVar4 = (*(int **)(param_1 + 0xa4))[1];
    if (0 < iVar5) {
      do {
        if (param_1 == iVar4) {
          uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x9c) + 4);
          uVar2 = param_4 / uVar3;
          if (0 < (int)uVar2) {
            uVar7 = 0;
            while( true ) {
              iVar6 = uVar7 * uVar3 + param_3;
              if (*(int *)(iVar4 + 0xb4) != 0) {
                iVar1 = (**(code **)(iVar4 + 0xb0))(iVar6,*(undefined4 *)(iVar4 + 0xac));
                if (iVar1 != 0) {
                  FUN_0c130d20(6,0x2cc03700,0x2cc0356c,0x2cd46660,param_2);
                  (**(code **)(iVar4 + 0xb4))(param_1,iVar6);
                }
                uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x9c) + 4);
              }
              uVar7 = uVar7 + 1;
              func_0x0c4c8db0(*(undefined4 *)(iVar4 + 0xac),iVar6,uVar3);
              if (uVar2 == uVar7) break;
              uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x9c) + 4);
            }
          }
        }
        param_2 = param_2 + 1;
        iVar4 = iVar4 + 0xb8;
      } while (iVar5 != param_2);
    }
  }
  return;
}



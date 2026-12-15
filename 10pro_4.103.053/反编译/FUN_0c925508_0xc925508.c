// FUN_0c925508 @ 0xc925508  (thumb)

void FUN_0c925508(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if (param_3 != 0) {
    iVar5 = **(int **)(param_1 + 0x78);
    iVar4 = (*(int **)(param_1 + 0x78))[1];
    if (0 < iVar5) {
      do {
        if (param_1 == iVar4) {
          uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x70) + 4);
          uVar2 = param_4 / uVar3;
          if (0 < (int)uVar2) {
            uVar7 = 0;
            while( true ) {
              iVar6 = uVar7 * uVar3 + param_3;
              if (*(int *)(iVar4 + 0x88) != 0) {
                iVar1 = (**(code **)(iVar4 + 0x84))(iVar6,*(undefined4 *)(iVar4 + 0x80));
                if (iVar1 != 0) {
                  FUN_0ca4ef40(6,0,0x2ccde414,0x2ccde280,0x2ce0ae20,param_2);
                  (**(code **)(iVar4 + 0x88))(param_1,iVar6);
                }
                uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x70) + 4);
              }
              uVar7 = uVar7 + 1;
              func_0x0c595e30(*(undefined4 *)(iVar4 + 0x80),iVar6,uVar3);
              if (uVar2 == uVar7) break;
              uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x70) + 4);
            }
          }
        }
        param_2 = param_2 + 1;
        iVar4 = iVar4 + 0x8c;
      } while (iVar5 != param_2);
    }
  }
  return;
}



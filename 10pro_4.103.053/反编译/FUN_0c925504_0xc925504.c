// FUN_0c925504 @ 0xc925504  (thumb)

void FUN_0c925504(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  if (param_2 != 0) {
    return;
  }
  if (param_3 != 0) {
    iVar6 = **(int **)(param_1 + 0x78);
    iVar4 = (*(int **)(param_1 + 0x78))[1];
    if (0 < iVar6) {
      iVar5 = 0;
      do {
        if (param_1 == iVar4) {
          uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x70) + 4);
          uVar2 = param_4 / uVar3;
          if (0 < (int)uVar2) {
            uVar8 = 0;
            while( true ) {
              iVar7 = uVar8 * uVar3 + param_3;
              if (*(int *)(iVar4 + 0x88) != 0) {
                iVar1 = (**(code **)(iVar4 + 0x84))(iVar7,*(undefined4 *)(iVar4 + 0x80));
                if (iVar1 != 0) {
                  FUN_0ca4ef40(6,0,0x2ccde414,0x2ccde280,0x2ce0ae20,iVar5);
                  (**(code **)(iVar4 + 0x88))(param_1,iVar7);
                }
                uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x70) + 4);
              }
              uVar8 = uVar8 + 1;
              func_0x0c595e30(*(undefined4 *)(iVar4 + 0x80),iVar7,uVar3);
              if (uVar2 == uVar8) break;
              uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x70) + 4);
            }
          }
        }
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x8c;
      } while (iVar6 != iVar5);
    }
  }
  return;
}



// FUN_0ca20354 @ 0xca20354  (thumb)

int FUN_0ca20354(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int unaff_r9;
  int unaff_r11;
  int iStack_30;
  
  piVar5 = *(int **)(param_1 + 0x14);
  if (piVar5 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccf987c,0x184,0);
  }
  else {
    unaff_r9 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
    if (unaff_r9 != 0) {
      iVar1 = FUN_0ca20ac4(unaff_r9);
      if (iVar1 < 0) {
        FUN_0ca4ef40(0xa03,0,0x2ccf98c0,0x2ce27078,iVar1);
        return iVar1;
      }
      iVar2 = *(int *)(param_1 + 8);
      uVar6 = piVar5[2] - iVar2;
      if (param_3 <= (uint)(piVar5[2] - iVar2)) {
        uVar6 = param_3;
      }
      if (uVar6 == 0) {
        return iVar1;
      }
      unaff_r11 = 0;
      do {
        uVar3 = (uint)*(ushort *)(unaff_r9 + 10);
        iVar1 = *piVar5;
        uVar4 = uVar3 - 1 & iVar2 + iVar1;
        if ((uVar6 / uVar3 < (uint)piVar5[4]) || (uVar4 != 0)) {
          iStack_30 = FUN_0ca2096c(unaff_r9,piVar5);
          if (iStack_30 < 0) {
            FUN_0ca4ef40(0xa03,0,0x2ccf9afc,0x2ce27078,iStack_30);
            break;
          }
          iVar1 = (uint)*(ushort *)(unaff_r9 + 10) *
                  ((piVar5[3] + piVar5[4]) - (uint)(iVar2 + iVar1) / uVar3);
          uVar3 = iVar1 - uVar4;
          if (uVar6 <= uVar3) {
            uVar3 = uVar6;
          }
          func_0x0cbbb388(param_2,(((uint)*(ushort *)(unaff_r9 + 10) * piVar5[4] + uVar4) - iVar1) +
                                  piVar5[5],uVar3);
        }
        else {
          iStack_30 = FUN_0ca2092c(unaff_r9,param_2);
          if (iStack_30 < 0) goto LAB_0ca20488;
          uVar3 = (uVar6 / uVar3) * (uint)*(ushort *)(unaff_r9 + 10);
        }
        uVar4 = *(uint *)(param_1 + 8);
        iVar2 = uVar3 + uVar4;
        uVar6 = uVar6 - uVar3;
        *(int *)(param_1 + 8) = iVar2;
        *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar3,uVar4);
        param_2 = param_2 + uVar3;
        unaff_r11 = unaff_r11 + uVar3;
      } while (uVar6 != 0);
      goto LAB_0ca2043e;
    }
  }
  FUN_0ca3dfe4(0x2ccf987c,0x18b,unaff_r9);
LAB_0ca20488:
  FUN_0ca4ef40(0xa03,0,0x2ccf9ad8,0x2ce27078,iStack_30);
LAB_0ca2043e:
  if (unaff_r11 != 0) {
    iStack_30 = unaff_r11;
  }
  return iStack_30;
}



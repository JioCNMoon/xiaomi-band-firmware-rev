// FUN_0c2db13c @ 0xc2db13c  (thumb)

void FUN_0c2db13c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  iVar3 = *(int *)(param_3 + 0xc);
  if (*(code **)(param_2 + 0x78) != (code *)0x0) {
    (**(code **)(param_2 + 0x78))(*(undefined4 *)(param_2 + 0x74));
  }
  iVar7 = *(int *)(param_2 + 0x54);
  do {
    if (iVar7 == 0) {
      if (param_1 != 0) {
        iVar7 = *(int *)(param_2 + 0x6c);
        while (iVar7 != 0) {
          iVar2 = *(int *)(iVar7 + 4);
          iVar1 = *(int *)(iVar7 + 8);
          if (*(code **)(iVar1 + 8) != (code *)0x0) {
            (**(code **)(iVar1 + 8))(iVar1);
          }
          pcVar6 = *(code **)(*(int *)(param_3 + 0xc) + 0x3c);
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(iVar1);
          }
          if (*(int *)(iVar1 + 0x28) != 0) {
            (**(code **)(param_1 + 8))(param_1);
            *(undefined4 *)(iVar1 + 0x28) = 0;
          }
          (**(code **)(param_1 + 8))(param_1,iVar1);
          (**(code **)(param_1 + 8))(param_1,iVar7);
          iVar7 = iVar2;
        }
        *(undefined4 *)(param_2 + 0x6c) = 0;
        *(undefined4 *)(param_2 + 0x70) = 0;
      }
      *(undefined4 *)(param_2 + 0x58) = 0;
      if (*(code **)(param_2 + 0x30) != (code *)0x0) {
        (**(code **)(param_2 + 0x30))(param_2);
      }
      FUN_0c2da7dc(param_2,param_1);
      pcVar6 = *(code **)(iVar3 + 0x34);
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(param_2);
      }
      iVar3 = *(int *)(param_2 + 0x68);
      uVar8 = *(uint *)(param_2 + 8);
      if (iVar3 != 0) {
        iVar7 = *(int *)(iVar3 + 0x1c);
        if (*(code **)(iVar3 + 0x18) != (code *)0x0) {
          (**(code **)(iVar3 + 0x18))(iVar3);
        }
        if ((uVar8 & 0x400) == 0) {
          (**(code **)(iVar7 + 8))(iVar7,iVar3);
        }
      }
      *(undefined4 *)(param_2 + 0x68) = 0;
      if (*(int *)(param_2 + 0x80) != 0) {
        (**(code **)(param_1 + 8))(param_1);
        *(undefined4 *)(param_2 + 0x80) = 0;
      }
                    /* WARNING: Could not recover jumptable at 0x0c2db24a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 8))(param_1,param_2);
      return;
    }
    iVar1 = *(int *)(iVar7 + 4);
    iVar2 = *(int *)(iVar1 + 0x54);
    if (iVar2 == 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar9 = *(int *)(*(int *)(iVar1 + 0x60) + 8);
    while (iVar5 = iVar2, iVar7 != iVar2) {
      while (iVar4 = iVar5, iVar5 = *(int *)(iVar4 + 8), iVar5 != 0) {
        if (iVar5 == iVar7) {
          *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar7 + 8);
          goto LAB_0c2db17e;
        }
      }
    }
    *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(iVar7 + 8);
LAB_0c2db17e:
    if (*(code **)(iVar7 + 0x14) != (code *)0x0) {
      (**(code **)(iVar7 + 0x14))(iVar7);
    }
    FUN_0c2db0a0(iVar7);
    (**(code **)(iVar9 + 8))(iVar9,iVar7);
    iVar7 = *(int *)(param_2 + 0x54);
  } while( true );
}



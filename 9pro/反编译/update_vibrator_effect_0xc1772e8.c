// update_vibrator_effect @ 0xc1772e8  (thumb)

undefined8
update_vibrator_effect
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
          undefined4 *param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  int *piStack_48;
  uint uStack_44;
  int *piStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar9 = (ulonglong)(param_7 + 0x1f);
  uVar8 = func_0x0c15235c();
  iVar1 = (int)uVar8;
  if (iVar1 != 0) {
    uVar5 = *param_6;
    uVar6 = param_6[1];
    if (param_5 < 2) {
      uVar7 = 0x300000000;
    }
    else {
      uVar7 = *(undefined8 *)(param_6 + 2);
    }
    iVar2 = func_0x0c16aa6c(param_1,(int)((ulonglong)uVar8 >> 0x20),uVar5,uVar6,uVar9);
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar1 + 8);
      while( true ) {
        while( true ) {
          if (iVar2 == iVar1 + 4) {
            return 0x300000000;
          }
          if (*(int *)(iVar2 + -0xc) == 0) break;
          iVar2 = *(int *)(iVar2 + 4);
        }
        *(int *)(iVar2 + -0x10) = *(int *)(iVar2 + -0x10) + 1;
        piStack_40 = *(int **)(iVar2 + 0x10);
        uStack_3c = *(uint *)(iVar2 + 0x14);
        if (0xfffffff4 < uStack_3c) {
          *piStack_40 = *piStack_40 + 1;
        }
        iVar3 = param_7;
        uStack_44 = uStack_3c;
        piStack_48 = piStack_40;
        if (param_7 == 0) {
          piStack_48 = *(int **)(iVar2 + 0x18);
          uStack_44 = *(uint *)(iVar2 + 0x1c);
          if (0xfffffff4 < uStack_44) {
            iVar3 = *piStack_48 + 1;
            *piStack_48 = iVar3;
          }
        }
        uStack_38 = param_3;
        uStack_34 = param_4;
        uVar8 = func_0x0c15e46c(param_1,iVar3,uVar5,uVar6,uVar7,3,&piStack_48);
        iVar3 = (int)((ulonglong)uVar8 >> 0x20);
        func_0x0c14c0d0(param_1,iVar3,piStack_48,uStack_44);
        if (param_7 == 0) {
          func_0x0c14c0d0(param_1,extraout_r1,piStack_40,uStack_3c);
        }
        iVar4 = *(int *)(iVar2 + 4);
        bt_status_handler(*(undefined4 *)(param_1 + 0x18),iVar2 + -0x10);
        if (iVar3 == 6) break;
        func_0x0c14c0d0(param_1,extraout_r1_00,(int)uVar8,iVar3);
        iVar2 = iVar4;
      }
      return uVar8;
    }
  }
  return 0x600000000;
}



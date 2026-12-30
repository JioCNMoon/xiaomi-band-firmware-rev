// FUN_0c39c6b8 @ 0xc39c6b8  (thumb)

int FUN_0c39c6b8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_28;
  
  iVar1 = sys_go_back_event();
  if (iVar1 != 0) {
    uVar3 = *param_3;
    piVar2 = (int *)param_3[1];
    if (*piVar2 == 0x80 && piVar2[1] == 0) {
      uVar5 = *(undefined4 *)piVar2[2];
      uVar4 = ((undefined4 *)piVar2[2])[1];
      uVar6 = *(undefined4 *)(param_3[2] + 8);
      puStack_28 = (undefined4 *)0x0;
      puStack_28 = (undefined4 *)FUN_0c4916d8(0x14);
      puStack_28[2] = uVar6;
      puStack_28[3] = uVar5;
      *puStack_28 = 0x2c745c94;
      puStack_28[1] = uVar3;
      puStack_28[4] = uVar4;
    }
    else {
      if (*piVar2 != 0x100 || piVar2[1] != 0) {
        return 1;
      }
      uStack_30 = *(undefined4 *)(param_3[2] + 8);
      uStack_38 = 0x2c745c70;
      uStack_34 = uVar3;
      puStack_28 = &uStack_38;
    }
    FUN_0c3a6cb4(param_2,uVar3,&uStack_38);
    stay_normal(&uStack_38);
    iVar1 = 0;
  }
  return iVar1;
}



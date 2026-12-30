// FUN_0c437028 @ 0xc437028  (thumb)

void FUN_0c437028(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  FUN_0c431378(&uStack_48,param_1,param_2,param_3);
  iVar1 = iStack_3c;
  iVar5 = iStack_40;
  iVar4 = iStack_44;
  iVar2 = codePointAt();
  if (iVar2 == 1) {
    if (iVar1 != 1) {
      if (iVar5 == 1) {
        uVar3 = *(undefined4 *)((iVar4 + -1) * 4 + 0x2cd1a90c);
      }
      else {
LAB_0c437076:
        uVar3 = *(undefined4 *)((iVar5 + -1) * 4 + 0x2cd1a840);
      }
      uVar3 = FUN_0c125c38(uVar3);
      FUN_0c12a8bc(param_4,0x40,0x2cb417c4,uVar3);
      goto LAB_0c437090;
    }
    if (iVar5 != 1) goto LAB_0c437076;
    uVar3 = FUN_0c125c38(uRam2cd1a758);
    FUN_0c12a8bc(param_4,0x40,0x2cb417c4,uVar3);
    iVar5 = func_0x0c4c85b0(param_4);
    uVar3 = FUN_0c125c38(*(undefined4 *)((iVar4 + -1) * 4 + 0x2cd1a90c));
    FUN_0c12a8bc((int)param_4 + iVar5,0x40 - iVar5,0x2cb417c4,uVar3);
    uStack_38 = uStack_48;
    iStack_34 = iStack_44;
    iStack_30 = iStack_40;
    iStack_2c = iStack_3c;
    uVar3 = codePointAt();
    check_tmp_file(uStack_38,iStack_34,iStack_30,iStack_2c,uVar3,param_1,param_2,param_3);
    iVar4 = miwear_dfx_file_manager_append_line(param_1,param_2,param_3,uVar3);
    iVar5 = FUN_0c42c9a8(param_1,param_2,param_3,uVar3);
  }
  else {
    *param_4 = 0x20;
LAB_0c437090:
    uStack_38 = uStack_48;
    iStack_34 = iStack_44;
    iStack_30 = iStack_40;
    iStack_2c = iStack_3c;
    uVar3 = codePointAt();
    iVar2 = check_tmp_file(uStack_38,iStack_34,iStack_30,iStack_2c,uVar3,param_1,param_2,param_3);
    iVar4 = miwear_dfx_file_manager_append_line(param_1,param_2,param_3,uVar3);
    iVar5 = FUN_0c42c9a8(param_1,param_2,param_3,uVar3);
    if ((iVar2 != 0) && (iVar1 == 0)) {
      uVar3 = *(undefined4 *)((iVar2 + -1) * 4 + 0x2cd1a818);
      goto LAB_0c4370f8;
    }
  }
  if (iVar4 == 0) {
    if (iVar5 == 0) {
      return;
    }
    uVar3 = *(undefined4 *)((iVar5 + -1) * 4 + 0x2cd1a764);
  }
  else {
    uVar3 = *(undefined4 *)((iVar4 + -1) * 4 + 0x2cd1a7c4);
  }
LAB_0c4370f8:
  uVar3 = FUN_0c125c38(uVar3);
  FUN_0c12a8bc(param_4,0x40,0x2cb417c4,uVar3);
  return;
}



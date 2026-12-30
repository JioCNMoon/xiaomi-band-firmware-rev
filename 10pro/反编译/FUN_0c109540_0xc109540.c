// FUN_0c109540 @ 0xc109540  (thumb)

uint FUN_0c109540(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  int iVar5;
  int iStack_c0;
  int iStack_bc;
  undefined1 auStack_b4 [53];
  undefined1 auStack_7f [21];
  undefined1 auStack_6a [78];
  
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar5 != 0) {
    iStack_c0 = *(int *)(param_1 + 8);
    iStack_bc = *(int *)(param_1 + 0xc);
    if (iStack_c0 == 0 && iStack_bc == 0) {
      FUN_0c1267d0(auStack_b4);
      uVar2 = FUN_0c109438(iVar5 + 8,0x80,0x2cb26ac4,auStack_b4,auStack_7f,auStack_6a,0x2cb26adc);
      *(undefined4 *)(iVar5 + 4) = uVar2;
      iStack_c0 = *(int *)(param_1 + 8);
      iStack_bc = *(int *)(param_1 + 0xc);
    }
    uVar1 = FUN_0c1093f8(iVar5 + 8,*(undefined4 *)(iVar5 + 4),param_2,param_3,&iStack_c0);
    if (0 < (int)uVar1) {
      uVar4 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar4 + uVar1;
      *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar4,uVar1);
    }
    return uVar1;
  }
  FUN_0c124180(0x2cb26a98,0xca,0);
  iVar5 = *(int *)(*(int *)(param_4 + 0x28) + 0x14);
  if (iVar5 == 0) {
    FUN_0c124180(0x2cb26a98,0xf8,0);
  }
  else {
    iVar3 = report_screen_on_count_power_event(0x88);
    if (iVar3 != 0) {
      func_0x0c4c8db0(iVar3,iVar5,0x88);
      *(int *)(extraout_r1 + 0x14) = iVar3;
      return 0;
    }
  }
  FUN_0c130d20(3,0x2cb248d4,0x2ccbfb38);
  return 0xfffffff4;
}



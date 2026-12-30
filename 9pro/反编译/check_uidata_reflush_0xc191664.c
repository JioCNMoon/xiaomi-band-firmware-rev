// check_uidata_reflush @ 0xc191664  (thumb)

void check_uidata_reflush(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  FUN_0c440e4c();
  iVar3 = FUN_0c1895bc((int)param_1 + *(int *)(iVar3 + -0xc) + 4,param_1 + 1,0x1b);
  if (iVar3 != 0x1b) {
    uVar2 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x540);
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731bb,0x2c670e35,uVar2,*puVar1);
  }
  iVar3 = *(int *)(*param_1 + -0xc);
  FUN_0c06b0e8(6,0x2c67332d,0x2c670e35,*(undefined4 *)((int)param_1 + iVar3 + 0x554),
               *(undefined1 *)((int)param_1 + iVar3 + 0x559),
               *(undefined1 *)((int)param_1 + iVar3 + 0x55a),param_1[0x4d]);
  param_1[0x4d] = 0;
  param_1[2] = 0;
  return;
}



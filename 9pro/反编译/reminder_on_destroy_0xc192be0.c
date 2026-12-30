// reminder_on_destroy @ 0xc192be0  (thumb)

void reminder_on_destroy(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  param_1[2] = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x554);
  iVar3 = *(int *)(*param_1 + -0xc);
  iVar2 = param_1[1];
  FUN_0c06b0e8(6,0x2c67348c,0x2c670e35,*(undefined4 *)((int)param_1 + iVar3 + 0x540),
               *(undefined4 *)((int)param_1 + iVar3 + 0x554),iVar2);
  iVar3 = FUN_0c1895bc((int)param_1 + *(int *)(*param_1 + -0xc) + 4,param_1 + 1,8);
  if (iVar3 != 8) {
    uVar4 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x540);
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731bb,0x2c670e35,uVar4,*puVar1,iVar2);
  }
  param_1[1] = 0;
  return;
}



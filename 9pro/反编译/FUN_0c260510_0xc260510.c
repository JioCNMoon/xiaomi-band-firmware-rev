// FUN_0c260510 @ 0xc260510  (thumb)

void FUN_0c260510(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_148 [192];
  int iStack_88;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  
  func_0x0c4349c0(auStack_148,0,0x130);
  iVar2 = *param_1;
  iStack_80 = param_1[2];
  iStack_7c = param_1[3];
  iStack_78 = param_1[4];
  iStack_74 = param_1[5];
  iStack_88 = iVar2;
  if ((iRam200cd7fc != 0) &&
     (((iVar2 == 1 || (iVar2 == 6)) && (iVar1 = FUN_0c1d1eb0(), *(char *)(iVar1 + 0x24) == '\0'))))
  {
    bt_event_setupwizard_status_update(0x1c,0,1,auStack_148);
    return;
  }
  FUN_0c42d42c(iVar2,param_1[5],param_1[2],param_1[3],param_1[4],param_1[5]);
  return;
}



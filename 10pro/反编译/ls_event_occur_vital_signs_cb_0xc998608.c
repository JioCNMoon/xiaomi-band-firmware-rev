// ls_event_occur_vital_signs_cb @ 0xc998608  (thumb)

void ls_event_occur_vital_signs_cb(int param_1,uint param_2)

{
  int iVar1;
  int iStack_70;
  undefined *puStack_6c;
  undefined *puStack_64;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  
  param_2 = param_2 & ~((int)param_2 >> 0x1f);
  if (*(int *)(param_1 + 0x48) <= (int)param_2) {
    param_2 = *(int *)(param_1 + 0x48) - 1;
  }
  *(uint *)(param_1 + 0x4c) = param_2;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 1;
  func_0x0ca00e68(param_1,&UNK_0ca52989);
  if (*(char *)(param_1 + 0x58) == '\x02') goto LAB_0c99865c;
  if (*(char *)(param_1 + 0x79) == '\0') {
    iVar1 = *(int *)(param_1 + 0x48);
    if (*(int *)(param_1 + 0x5c) != -1) {
      iVar1 = iVar1 + -1;
    }
    if (*(int *)(param_1 + 0x40) <= iVar1) goto LAB_0c998654;
  }
  else {
LAB_0c998654:
    iVar1 = 7;
  }
  FUN_0c992994(param_1,iVar1);
LAB_0c99865c:
  if (((*(byte *)(param_1 + 0x7c) & 0xfd) == 1) && (*(char *)(param_1 + 100) != '\0')) {
    func_0x0ca00e40(&iStack_70);
    uStack_4c = 0;
    uStack_48 = 0x80000000;
    uStack_40 = *(undefined4 *)(param_1 + 0x68);
    iStack_3c = -*(int *)(param_1 + 0x70);
    puStack_64 = &UNK_0ca525f1;
    puStack_6c = &UNK_0ca52989;
    uStack_44 = 0x8000;
    iStack_70 = param_1;
    func_0x0ca00940(&iStack_70);
    func_0x0ca01028(param_1);
    return;
  }
  func_0x0ca01028(param_1);
  return;
}



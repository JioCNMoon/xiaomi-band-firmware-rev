// pressure_global_reminder @ 0xc998dec  (thumb)

void pressure_global_reminder
               (int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
               undefined1 param_5)

{
  int iVar1;
  int iStack_68;
  undefined *puStack_64;
  undefined *puStack_5c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  
  *(undefined1 *)(param_1 + 0x7a) = param_4;
  *(undefined1 *)(param_1 + 0x7c) = 2;
  *(undefined4 *)(param_1 + 0x60) = param_2;
  *(undefined4 *)(param_1 + 0x50) = param_3;
  *(undefined1 *)(param_1 + 0x7b) = param_5;
  func_0x0ca00e68(param_1,&UNK_0ca52989);
  if (*(char *)(param_1 + 0x58) == '\x02') goto LAB_0c998e3c;
  if (*(char *)(param_1 + 0x79) == '\0') {
    iVar1 = *(int *)(param_1 + 0x48);
    if (*(int *)(param_1 + 0x5c) != -1) {
      iVar1 = iVar1 + -1;
    }
    if (*(int *)(param_1 + 0x40) <= iVar1) goto LAB_0c998e34;
  }
  else {
LAB_0c998e34:
    iVar1 = 7;
  }
  FUN_0c992994(param_1,iVar1);
LAB_0c998e3c:
  if (((*(byte *)(param_1 + 0x7c) & 0xfd) == 1) && (*(char *)(param_1 + 100) != '\0')) {
    func_0x0ca00e40(&iStack_68);
    uStack_44 = 0;
    uStack_40 = 0x80000000;
    uStack_38 = *(undefined4 *)(param_1 + 0x68);
    iStack_34 = -*(int *)(param_1 + 0x70);
    puStack_5c = &UNK_0ca525f1;
    puStack_64 = &UNK_0ca52989;
    uStack_3c = 0x8000;
    iStack_68 = param_1;
    func_0x0ca00940(&iStack_68);
    func_0x0ca01028(param_1);
    return;
  }
  func_0x0ca01028(param_1);
  return;
}



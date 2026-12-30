// FUN_0c0477f8 @ 0xc0477f8  (thumb)

int FUN_0c0477f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  byte bVar5;
  undefined4 uVar6;
  
  pcVar4 = *(char **)(*(int *)(param_1 + 0x10) + 0x1c);
  iVar3 = ftp_entry_path(pcVar4 + 0x2c);
  if (iVar3 < 0) {
    return iVar3;
  }
  cVar1 = *pcVar4;
  if (cVar1 == -1) {
    iVar3 = -0x18;
    goto LAB_0c047842;
  }
  if (cVar1 == '\0') {
    bVar5 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    if ((pcVar4[2] != '\0') ||
       (iVar3 = (*(code *)**(undefined4 **)(pcVar4 + 0xac))(pcVar4), -1 < iVar3)) {
      iVar3 = (**(code **)(*(int *)(pcVar4 + 0xac) + 8))(pcVar4);
      if (-1 < iVar3) {
        if (*(code **)(*(int *)(pcVar4 + 0xac) + 0x28) != (code *)0x0) {
          (**(code **)(*(int *)(pcVar4 + 0xac) + 0x28))(pcVar4);
        }
        (**(code **)(*(int *)(pcVar4 + 0xac) + 0x18))
                  (pcVar4,1,param_3,*(code **)(*(int *)(pcVar4 + 0xac) + 0x18),param_4);
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority((uint)bVar5);
        }
        goto LAB_0c04788a;
      }
      if (pcVar4[2] == '\0') {
        (**(code **)(*(int *)(pcVar4 + 0xac) + 4))(pcVar4);
      }
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar5);
    }
  }
  else {
LAB_0c04788a:
    *pcVar4 = cVar1 + '\x01';
  }
LAB_0c047842:
  FUN_0c069e8c(pcVar4 + 0x2c);
  return iVar3;
}



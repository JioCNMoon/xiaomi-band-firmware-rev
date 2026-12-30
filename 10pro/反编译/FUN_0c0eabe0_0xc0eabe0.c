// FUN_0c0eabe0 @ 0xc0eabe0  (thumb)

int FUN_0c0eabe0(int param_1)

{
  bool bVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  
  psVar5 = *(short **)(*(int *)(param_1 + 0x10) + 0x18);
  iVar2 = lv_cache_entry_dec_ref(psVar5 + 0x1a);
  if (iVar2 < 0) {
    return iVar2;
  }
  sVar3 = *psVar5 + 1;
  if (sVar3 == 0) {
    iVar2 = -0x18;
    goto LAB_0c0eac0c;
  }
  if (sVar3 == 1) {
    uVar6 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if ((*(char *)((int)psVar5 + 3) != '\0') ||
       (iVar2 = (*(code *)**(undefined4 **)(psVar5 + 0x52))(psVar5), -1 < iVar2)) {
      iVar2 = (**(code **)(*(int *)(psVar5 + 0x52) + 8))(psVar5);
      if (-1 < iVar2) {
        iVar4 = *(int *)(psVar5 + 0x52);
        if (*(code **)(iVar4 + 0x28) != (code *)0x0) {
          (**(code **)(iVar4 + 0x28))(psVar5);
          iVar4 = *(int *)(psVar5 + 0x52);
        }
        (**(code **)(iVar4 + 0x18))(psVar5,1);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar6 & 0xff);
        }
        goto LAB_0c0eac08;
      }
      if (*(char *)((int)psVar5 + 3) == '\0') {
        (**(code **)(*(int *)(psVar5 + 0x52) + 4))(psVar5);
      }
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar6 & 0xff);
    }
  }
  else {
LAB_0c0eac08:
    *psVar5 = sVar3;
  }
LAB_0c0eac0c:
  FUN_0c12697c(psVar5 + 0x1a);
  return iVar2;
}



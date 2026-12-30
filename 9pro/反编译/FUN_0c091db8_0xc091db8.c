// FUN_0c091db8 @ 0xc091db8  (thumb)

int FUN_0c091db8(undefined1 *param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  undefined1 auStack_114 [260];
  
  if (param_1 == (undefined1 *)0x0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c071184(param_1,*param_2);
    if (iVar1 == 0) {
      piVar2 = (int *)nfc_app_bridge_sem_timedwait();
      if ((*piVar2 != 0x22) || (iVar1 = FUN_0c071184(auStack_114,0x101), iVar1 == 0)) {
        piVar2 = (int *)nfc_app_bridge_sem_timedwait();
        return -*piVar2;
      }
      param_1 = auStack_114;
    }
    uVar3 = func_0x0c434888(param_1);
    *param_2 = uVar3;
    if (1 < uVar3) {
      uVar3 = uVar3 - 1;
      cVar4 = param_1[uVar3];
      bVar5 = cVar4 == '/';
      if (bVar5) {
        cVar4 = '\0';
        *param_2 = uVar3;
      }
      if (bVar5) {
        param_1[uVar3] = cVar4;
      }
    }
    if (param_1 == auStack_114) {
      iVar1 = -0x69;
      *param_2 = *param_2 + 1;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}



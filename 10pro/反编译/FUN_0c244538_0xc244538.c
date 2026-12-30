// FUN_0c244538 @ 0xc244538  (thumb)

void FUN_0c244538(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x18);
  if ((((int)((uint)*(byte *)(param_1 + 0x65b) << 0x19) < 0) || (*(char *)(param_1 + 0x390) != '\0')
      ) && (*(int *)(iVar3 + 0x29c) != 0)) {
    iVar3 = FUN_0c25a4c0(param_1,iVar3 + 0x240,0x2cb421b4);
    if (iVar3 != 0) {
      return;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x12;
    return;
  }
  iVar2 = *(int *)(param_1 + 0x11c);
  if ((int)((uint)*(byte *)(param_1 + 0x127) << 0x1d) < 0) {
    if (*(int *)(iVar3 + 0x29c) != 0) {
      if ((*(byte *)(param_1 + 0xce1) & 0x40) == 0) {
        cVar1 = 'I';
      }
      else {
        cVar1 = 'A';
      }
      if (*(char *)(iVar3 + 0x2ac) != cVar1) {
        *(undefined1 *)(iVar2 + 8) = 1;
        if ((int)((uint)*(byte *)(param_1 + 0xce1) << 0x19) < 0) {
          cVar1 = 'A';
        }
        else {
          cVar1 = 'I';
        }
        if (*(char *)(iVar3 + 0x2ac) != cVar1) {
          iVar2 = FUN_0c25a4c0(param_1,iVar3 + 0x240,0x2cb421bc);
          if (iVar2 != 0) {
            return;
          }
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x13;
          *(char *)(iVar3 + 0x2ac) = cVar1;
          return;
        }
        iVar3 = *(int *)(param_1 + 0x18);
        *(undefined1 *)(iVar3 + 0x2de) = 0x13;
        FUN_0c2443c4(param_1,*(undefined4 *)(param_1 + 0x18),0x13,iVar3,param_4);
        return;
      }
      if (*(char *)(iVar2 + 8) == '\x01') {
LAB_0c2445b6:
        iVar3 = FUN_0c25a4c0(param_1,iVar3 + 0x240,0x2cb41dc8);
        if (iVar3 != 0) {
          return;
        }
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x17;
        return;
      }
      if (*(char *)(iVar2 + 8) == '\0') goto LAB_0c2445a0;
      goto LAB_0c24461a;
    }
    cVar1 = *(char *)(iVar2 + 8);
    if (cVar1 == '\x01') goto LAB_0c2445a0;
  }
  else {
    cVar1 = *(char *)(iVar2 + 8);
    if (cVar1 == '\x01') {
      if (*(int *)(iVar3 + 0x29c) != 0) goto LAB_0c2445b6;
      goto LAB_0c2445a0;
    }
  }
  if ((cVar1 == '\0') || (*(int *)(iVar3 + 0x29c) == 0)) {
LAB_0c2445a0:
    FUN_0c24484c(param_1);
    return;
  }
LAB_0c24461a:
  iVar3 = FUN_0c25a4c0(param_1,iVar3 + 0x240,0x2cb42164,0);
  if (iVar3 != 0) {
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1a;
  return;
}



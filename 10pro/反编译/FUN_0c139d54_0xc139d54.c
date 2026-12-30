// FUN_0c139d54 @ 0xc139d54  (thumb)

undefined4 FUN_0c139d54(undefined1 *param_1)

{
  char cVar1;
  int iVar2;
  short sVar3;
  
  cVar1 = param_1[1];
  if (cVar1 == '\x02') {
    sVar3 = *(short *)(param_1 + 2);
    if (sVar3 != 0) {
LAB_0c139d9a:
      if (sVar3 != 0x11) {
        return 0xffffffa3;
      }
    }
    iVar2 = FUN_0c141134(*param_1);
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
    if (*(char *)(iVar2 + 0x36) == '\0') {
      *(undefined1 *)(iVar2 + 0x36) = 1;
      *(int *)(param_1 + 4) = iVar2;
      return 0;
    }
    FUN_0c124180(0x2cb2ac78,0xde,0);
  }
  else {
    if (cVar1 == '\x06') {
      sVar3 = *(short *)(param_1 + 2);
      if ((sVar3 != 0) && (sVar3 != 6)) goto LAB_0c139d9a;
    }
    else {
      if (cVar1 != '\x01') {
        return 0xffffffa3;
      }
      if ((*(short *)(param_1 + 2) != 0) && (*(short *)(param_1 + 2) != 6)) {
        return 0xffffffa3;
      }
    }
    iVar2 = FUN_0c13e9e4(*param_1);
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
    if (*(char *)(iVar2 + 0x3c) == '\0') {
      *(undefined1 *)(iVar2 + 0x3c) = 1;
      if (*(int *)(param_1 + 4) == 0) {
        *(int *)(param_1 + 4) = iVar2;
        return 0;
      }
      goto LAB_0c139dd8;
    }
  }
  FUN_0c124180(0x2cb2ac78,0xb4,0);
LAB_0c139dd8:
  FUN_0c124180(0x2cb2ac78,0xbb,0);
  return 0xfffffff4;
}



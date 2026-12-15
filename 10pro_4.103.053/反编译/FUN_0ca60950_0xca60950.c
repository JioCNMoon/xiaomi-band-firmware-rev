// FUN_0ca60950 @ 0xca60950  (thumb)

undefined4 FUN_0ca60950(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 4);
  cVar3 = *(char *)(iVar4 + 0x4d);
  if (cVar3 == '\x03') {
    if ((int)((uint)*(byte *)(iVar4 + 0x30) << 0x1c) < 0) {
      bVar1 = true;
      goto LAB_0ca6099a;
    }
    iVar2 = *(int *)(iVar4 + 0x94);
    if (iVar2 == 0) {
      return 0xffffff95;
    }
  }
  else {
    if ((cVar3 == '\x04') || (cVar3 == '\x02')) {
      bVar1 = false;
LAB_0ca6099a:
      if (*(int *)(iVar4 + 0x88) != 0) {
        FUN_0ca42594(*(int *)(iVar4 + 0x88) + 0x14);
      }
      FUN_0ca42594(iVar4 + 0x10);
      iVar2 = FUN_0ca580ac(*(undefined4 *)(iVar4 + 0x88),iVar4 + 0x94,iVar4 + 0x98);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0xc) = 0xca608dd;
        *(int *)(iVar2 + 0x10) = iVar4;
        if (bVar1) {
          *(undefined4 *)(iVar2 + 0x14) = 0x33800;
        }
        else {
          *(undefined4 *)(iVar2 + 0x14) = 0x32800;
        }
      }
      iVar2 = *(int *)(iVar4 + 0x88);
      FUN_0ca42720(iVar4 + 0x10);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_0ca42720(iVar2 + 0x14);
      return 0;
    }
    iVar2 = *(int *)(iVar4 + 0x94);
    if (iVar2 == 0) goto LAB_0ca6098c;
  }
  do {
    FUN_0ca58100(*(undefined4 *)(iVar4 + 0x88),iVar2,iVar4 + 0x94,iVar4 + 0x98,param_4);
    iVar2 = *(int *)(iVar4 + 0x94);
  } while (iVar2 != 0);
  cVar3 = *(char *)(iVar4 + 0x4d);
LAB_0ca6098c:
  if ((cVar3 != '\0') && (cVar3 != '\n')) {
    return 0xffffff95;
  }
  return 0;
}



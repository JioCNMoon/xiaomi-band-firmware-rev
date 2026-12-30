// FUN_0c9a90fc @ 0xc9a90fc  (thumb)

void FUN_0c9a90fc(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined1 uStack_dc;
  char cStack_db;
  char cStack_da;
  uint uStack_d8;
  uint uStack_d4;
  undefined1 auStack_d0 [64];
  undefined1 auStack_90 [64];
  undefined1 auStack_50 [64];
  
  pcVar2 = *(char **)(param_1 + 0x18);
  if (*pcVar2 != '\x12') {
    FUN_0c130d20(3,0x2cb87abc,0x2ccabc1c,0x2cdbab5c);
    return;
  }
  uRam2013ed28 = 1;
  func_0x0ca00c08(&uStack_dc,0,0xcc);
  if (pcVar2[0x10] == '\0') {
    FUN_0c130d20(6,0x2ccabc24,0x2ccabc1c,0x2cdbab5c);
    goto LAB_0c9a9168;
  }
  if (*(int *)(pcVar2 + 0x14) != 0) {
    FUN_0c130ab8(auStack_d0,*(int *)(pcVar2 + 0x14),0x40);
  }
  if (*(int *)(pcVar2 + 0x18) != 0) {
    FUN_0c130ab8(auStack_90,*(int *)(pcVar2 + 0x18),0x40);
  }
  if (*(int *)(pcVar2 + 0x1c) != 0) {
    FUN_0c130ab8(auStack_50,*(int *)(pcVar2 + 0x1c),0x40);
  }
  if (pcVar2[0x20] == '\0') {
    uStack_d8 = 0xffffffff;
    if (pcVar2[0x24] == '\0') goto LAB_0c9a918a;
LAB_0c9a915c:
    uStack_d4 = (uint)*(ushort *)(pcVar2 + 0x26);
    cVar1 = pcVar2[0x11];
  }
  else {
    uStack_d8 = (uint)*(ushort *)(pcVar2 + 0x22);
    if (pcVar2[0x24] != '\0') goto LAB_0c9a915c;
LAB_0c9a918a:
    cVar1 = pcVar2[0x11];
    uStack_d4 = 0xffffffff;
  }
  if (cVar1 == '\0') {
    cStack_da = -1;
  }
  else {
    cStack_da = pcVar2[0x12];
  }
LAB_0c9a9168:
  cStack_db = pcVar2[0x10];
  uStack_dc = 1;
  if (pcRam2013ed30 != (code *)0x0) {
    (*pcRam2013ed30)(&uStack_dc);
  }
  return;
}



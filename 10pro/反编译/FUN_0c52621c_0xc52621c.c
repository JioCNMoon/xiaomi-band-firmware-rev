// FUN_0c52621c @ 0xc52621c  (thumb)

void FUN_0c52621c(void)

{
  int iVar1;
  char cVar2;
  uint in_r3;
  char *pcVar3;
  
  *(undefined4 *)((in_r3 >> 0x11) + 0x1c) = uRam00000015;
  pcVar3 = *(char **)((in_r3 >> 0x11) + 4);
  func_0x0c4c9188();
  cVar2 = *pcVar3;
  if ((cVar2 == '5') && (pcVar3[1] == '\0')) {
    func_0x0c4c9188();
    cVar2 = *pcVar3;
  }
  if ((cVar2 == '6') && (pcVar3[1] == '\0')) {
    func_0x0c4c9188();
    cVar2 = *pcVar3;
  }
  if ((cVar2 == '7') && (pcVar3[1] == '\0')) {
    func_0x0c4c9188();
    cVar2 = *pcVar3;
  }
  if ((cVar2 == '8') && (pcVar3[1] == '\0')) {
    func_0x0c4c9188();
    cVar2 = *pcVar3;
  }
  if ((cVar2 == '9') && (pcVar3[1] == '\0')) {
    func_0x0c4c9188();
    cVar2 = *pcVar3;
  }
  if ((cVar2 == '0') && (pcVar3[1] == '\0')) {
    func_0x0c4c9188();
  }
  iVar1 = func_0x0c4c9578();
  if (iVar1 == 0) {
    func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd2e014);
  }
  else {
    func_0x0c4c81d8();
    func_0x0c4c9550();
  }
  LOG10E(0xd);
  return;
}



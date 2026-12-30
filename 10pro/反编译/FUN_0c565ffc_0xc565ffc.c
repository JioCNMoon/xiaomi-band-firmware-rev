// FUN_0c565ffc @ 0xc565ffc  (thumb)

void FUN_0c565ffc(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2cbd8f80,0x2cbd88f8,0x2cd37494,param_1);
  if (param_1 == 0) {
    FUN_0c565e60(0,200);
    return;
  }
  if (param_2 != 0) {
    iVar2 = func_0x0c4c9518(param_2 + 8,0x2cbd8b00);
    if (iVar2 == 0) {
      if ((*(char *)(param_2 + 0x10c) != '\0') && (*(char *)(param_2 + 0x1d8) != '\0')) {
        FUN_0c565e60(1,*(undefined2 *)(param_2 + 0x1dc));
      }
    }
    else {
      FUN_0c130d20(6,0x2cbd8f94,0x2cbd88f8,0x2cd37494,*(undefined1 *)(param_2 + 0x10a));
      cVar1 = *(char *)(param_2 + 0x10a);
      if ((cVar1 == '\x02') || (cVar1 == '\x04')) {
        if (*(char *)(param_2 + 0x1e0) == '\0') {
          return;
        }
        cVar1 = *(char *)(param_2 + 0x1e4);
      }
      else {
        if (cVar1 != '\x01') {
          return;
        }
        if (*(char *)(param_2 + 0x1e0) == '\0') {
          return;
        }
        cVar1 = *(char *)(param_2 + 0x1e4);
      }
      if (cVar1 != '\0') {
        FUN_0c565e60(1,*(undefined2 *)(param_2 + 0x1e8));
      }
    }
  }
  return;
}



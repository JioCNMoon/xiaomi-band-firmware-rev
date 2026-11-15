//  @ 0xc28a972  (thumb)

void FUN_0c28a972(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *(char *)(param_1 + 0xc);
  if (*(char *)(param_1 + 0x10) != '\0') {
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x18),1);
  }
  if (*(char *)(param_1 + 0x12) != '\0') {
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x70),1);
  }
  if (*(char *)(param_1 + 0x15) != '\0') {
    func_0x0c1bba44(*(undefined4 *)(param_1 + 200),1);
  }
  if (*(char *)(param_1 + 0x13) != '\0') {
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x120),1);
  }
  if (cVar1 == '\x02') {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
  }
  else if (cVar1 == '\x04') {
    uVar2 = *(undefined4 *)(param_1 + 0x70);
  }
  else if (cVar1 == '\a') {
    uVar2 = *(undefined4 *)(param_1 + 200);
  }
  else {
    if (cVar1 != '\x05') {
      return;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x120);
  }
  func_0x0c1bbaba(uVar2,1);
  return;
}



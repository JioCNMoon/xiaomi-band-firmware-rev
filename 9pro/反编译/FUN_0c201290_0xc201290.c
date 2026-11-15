//  @ 0xc201290  (thumb)

void FUN_0c201290(char *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  
  if (*param_1 == '\x01') {
    iVar3 = *(int *)(param_1 + 0x18);
    cVar4 = *(char *)(iVar3 + 4);
    if (cVar4 == '\x02') {
      func_0x0c4fb448(*(undefined2 **)(iVar3 + 8) + 1,**(undefined2 **)(iVar3 + 8));
      return;
    }
    if (cVar4 != '\x03') {
      if (cVar4 == '\0') {
        uVar1 = 6;
        uVar2 = 0x2c6926a8;
      }
      else {
        if (cVar4 == '\x01') {
          func_0x0c06b0e8(6,0x2c6926c4,0x2c63be27,0x2c694b32);
          if (cRam200ca529 == '\0') {
            return;
          }
          FUN_0c1ff47c();
          return;
        }
        uVar1 = 3;
        uVar2 = 0x2c6926de;
      }
      func_0x0c06b0e8(uVar1,uVar2,0x2c63be27,0x2c694b32);
      return;
    }
    if (*(char *)(iVar3 + 0xc) == '\0') {
      return;
    }
    cRam200ca334 = *(char *)(iVar3 + 0xd);
    uVar1 = 6;
    uVar2 = 0x2c692672;
    cVar4 = cRam200ca334;
  }
  else {
    uVar1 = 3;
    uVar2 = 0x2c69264e;
    cVar4 = *param_1;
  }
  func_0x0c06b0e8(uVar1,uVar2,0x2c63be27,0x2c694b32,cVar4);
  return;
}



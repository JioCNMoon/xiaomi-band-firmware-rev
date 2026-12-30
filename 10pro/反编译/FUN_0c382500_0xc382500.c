// FUN_0c382500 @ 0xc382500  (thumb)

void FUN_0c382500(int *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char acStack_d8 [8];
  undefined2 uStack_d0;
  undefined2 uStack_ce;
  
  if ((bRam200cc581 & 0xfd) == 0) {
    FUN_0c130d20(4,0x2cb75248,0x2cb71b50,0x2cb7480c);
    return;
  }
  cVar1 = *(char *)(param_2 + 8);
  if (param_1[8] == 0) {
    if ((cVar1 != '\0') && (cVar2 = *(char *)(param_2 + 9), cVar2 == '\x01')) {
      func_0x0c4c8980(acStack_d8,0);
      uStack_ce = 0x101;
      if ((byte)(cVar1 - 1) < 6) {
        uStack_d0 = *(undefined2 *)((uint)(byte)(cVar1 - 1) * 2 + 0x2cd119fc);
      }
      else {
        uStack_d0 = 0;
      }
      *(char *)(param_1 + 0x4a) = cVar1;
      acStack_d8[0] = cVar2;
      FUN_0c130d20(6,0x2cb75264,0x2cb71b50,0x2cb7480c,cVar1,uStack_d0);
      (**(code **)(*param_1 + 0x24))(param_1,acStack_d8);
    }
  }
  else {
    cVar2 = (char)param_1[0x4a];
    if (cVar2 == cVar1) {
      if (cVar2 != '\0') {
        FUN_0c130d20(4,0x2cb75280,0x2cb71b50,0x2cb7480c,param_1[8],cVar2,cVar2);
      }
    }
    else if (cRam200cc582 == '\x03') {
      FUN_0c382228();
      return;
    }
  }
  return;
}



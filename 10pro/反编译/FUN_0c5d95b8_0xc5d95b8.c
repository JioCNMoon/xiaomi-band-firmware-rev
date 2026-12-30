// FUN_0c5d95b8 @ 0xc5d95b8  (thumb)

void FUN_0c5d95b8(void)

{
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  
  iVar1 = iRam20122c78;
  if (cRam20122cb2 == '\0') {
    cVar3 = '\x02';
  }
  else {
    if (cRam20122cb1 != '\0') {
      if ((iRam20122c8c == 0) || (iRam20122c8c == *(int *)(iRam20122c8c + 4))) {
        if (cRam20122cb0 == '\0') {
          cVar3 = '\x03';
          goto LAB_0c5d961a;
        }
        uVar2 = 1;
        FUN_0c130d20(6,0x2cbf6c64,0x2cbf5f50,0x2cd42054,1);
        iVar4 = *(int *)(iVar1 + 0x18);
        if (*(char *)(iVar4 + 0xc) == '\x01') {
          return;
        }
      }
      else {
        uVar2 = 4;
        FUN_0c130d20(6,0x2cbf6c64,0x2cbf5f50,0x2cd42054,4);
        iVar4 = *(int *)(iVar1 + 0x18);
        if (*(char *)(iVar4 + 0xc) == '\x04') {
          FUN_0c5d8960();
          return;
        }
      }
      uRam20122c90 = 0;
      func_0x0c4c8cd8(0x20122c94);
      FUN_0c5d62f8(iVar1,0x200dd7d0,6,uVar2);
      *(undefined1 *)(iVar4 + 0xc) = uVar2;
      return;
    }
    cVar3 = '\x05';
  }
LAB_0c5d961a:
  FUN_0c130d20(6,0x2cbf6c64,0x2cbf5f50,0x2cd42054,cVar3);
  iVar4 = *(int *)(iVar1 + 0x18);
  if (*(char *)(iVar4 + 0xc) != cVar3) {
    uRam20122c90 = 0;
    func_0x0c4c8cd8(0x20122c94,0);
    FUN_0c5d62f8(iVar1,0x200dd7d0,6,cVar3);
    *(char *)(iVar4 + 0xc) = cVar3;
  }
  return;
}



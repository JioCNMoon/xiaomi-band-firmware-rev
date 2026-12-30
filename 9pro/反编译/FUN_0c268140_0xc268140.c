// FUN_0c268140 @ 0xc268140  (thumb)

void FUN_0c268140(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  
  cVar1 = FUN_0c2606ac(0);
  uVar3 = FUN_0c2606ac(0xc);
  cVar2 = FUN_0c2606ac(1);
  if (cVar2 == '\x02') {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0c27a9f8(uVar3);
  }
  if ((cRam200cd955 == '\0') && (cRam200cd956 != '\0')) {
    if (cVar1 == '\x03') {
      uVar3 = 0xbe;
    }
    else if (iVar4 == 0) {
      uVar3 = 0x10;
    }
    else {
      uVar3 = 0xa4;
    }
    FUN_0c1bbaba(param_1,1);
    FUN_0c1bafe2(param_1,7,uVar3,0);
  }
  else {
    FUN_0c1bba44(param_1,1);
  }
  return;
}



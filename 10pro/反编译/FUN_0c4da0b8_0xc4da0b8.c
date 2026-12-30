// FUN_0c4da0b8 @ 0xc4da0b8  (thumb)

void FUN_0c4da0b8(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(param_1 + 4);
  cVar1 = FUN_0c4ba58c(0);
  if (cVar1 == '\x02') {
    iVar2 = FUN_0c9b2f3c();
    uVar3 = 1;
  }
  else {
    if (cVar1 != '\x03') {
      return;
    }
    iVar2 = FUN_0c9b2f3c();
    uVar3 = 0;
  }
  FUN_0c9a31d0(uVar4,uVar3,iVar2 == 2);
  return;
}



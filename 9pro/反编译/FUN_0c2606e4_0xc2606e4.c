// FUN_0c2606e4 @ 0xc2606e4  (thumb)

undefined4 FUN_0c2606e4(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  iVar3 = FUN_0c2606ac(0xc);
  sVar2 = FUN_0c2606ac(5);
  cVar1 = FUN_0c2606ac(1);
  lVar5 = FUN_0c2606ac(0x11);
  if (cVar1 == '\x02') {
    uVar4 = 0;
  }
  else if ((iVar3 == 0x11) && (sVar2 != 0x84)) {
    uVar4 = 1;
  }
  else if (lVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}



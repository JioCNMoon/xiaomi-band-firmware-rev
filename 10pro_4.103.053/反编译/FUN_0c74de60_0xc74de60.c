// FUN_0c74de60 @ 0xc74de60  (thumb)

void FUN_0c74de60(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  cVar1 = *(char *)(iRam2010d248 + 0x4b);
  FUN_0c74d540();
  if (*(char *)(iRam2010d248 + 0x4b) == cVar1) {
    FUN_0c88a7c0(*(undefined4 *)(iRam2010d248 + 4));
  }
  else {
    uVar4 = *(undefined4 *)(iRam2010d248 + 4);
    if (((*(char *)(iRam2010d248 + 0x49) == '\0') &&
        (*(undefined4 **)(iRam2010d248 + 0x38) != (undefined4 *)0x0)) &&
       (iVar2 = func_0x0c596428(**(undefined4 **)(iRam2010d248 + 0x38)), iVar2 != 0)) {
      uVar3 = 7;
    }
    else {
      uVar3 = 4;
    }
    FUN_0c742054(uVar4,uVar3);
  }
  func_0x0c596038(*(undefined4 *)(iRam2010d248 + 4));
  (*(code *)0x1c02cdb5)(*(undefined4 *)(iRam2010d248 + 4));
  return;
}



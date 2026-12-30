// FUN_0c535f24 @ 0xc535f24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c535f24(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  undefined *puStack_4c;
  undefined1 auStack_48 [20];
  int iStack_34;
  
  func_0x0c4c8980(auStack_48,0,0x20);
  puStack_58 = &UNK_0c5f73b1;
  puStack_54 = &UNK_0c5f68f9;
  puStack_50 = &UNK_0c5f6759;
  puStack_4c = &UNK_0c5f66d9;
  iVar2 = FUN_0c9d5b4c();
  iVar5 = *(int *)(iVar2 + 4);
  if (iVar2 == iVar5) {
    return 0;
  }
  uVar6 = 0;
  do {
    cVar1 = *(char *)(iVar5 + 0x88);
    if (cRam20119aac == '\0') {
      if (cVar1 == '\x02') goto LAB_0c535f94;
      if ((cVar1 != '\0') || (*(char *)(iVar5 + 0x91) == '\0')) goto LAB_0c535f72;
      iVar5 = *(int *)(iVar5 + 4);
    }
    else {
      if ((cVar1 == '\x02') && (iVar3 = func_0x0c4c9518(iVar5 + 8,_FUN_0c535ff8), iVar3 != 0)) {
LAB_0c535f72:
        if (cRam20119999 == '\0') {
          *(int *)(iRam2011999c + 0x14) = *(int *)(iRam2011999c + 0x14) + 1;
        }
        iStack_34 = iVar5;
        uVar4 = FUN_0c9a05b0(param_1,&puStack_58);
        if (*(char *)(iVar5 + 0x90) != '\0') {
          xcE(iVar5 + 8,0x2cb417c4,0x201199a4);
          uVar6 = uVar4;
        }
      }
LAB_0c535f94:
      iVar5 = *(int *)(iVar5 + 4);
    }
    if (iVar2 == iVar5) {
      return uVar6;
    }
  } while( true );
}



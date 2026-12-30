// FUN_0c745fb0 @ 0xc745fb0  (thumb)

void FUN_0c745fb0(int *param_1,int *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  char cVar5;
  int iVar6;
  
  iVar3 = *param_2;
  iVar6 = *param_1;
  if (iVar3 == 0) {
    cVar5 = '\0';
  }
  else {
    cVar5 = '\0';
    do {
      cVar1 = FUN_0c7468dc(iVar3);
      iVar3 = *(int *)(iVar3 + -8);
      cVar5 = cVar5 + cVar1 + '\x01';
    } while (iVar3 != 0);
  }
  iVar3 = FUN_0c746fb4(iVar6,6,cVar5);
  puVar4 = (undefined1 *)(iVar6 + iVar3);
  for (iVar3 = *param_2; iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
    iVar6 = FUN_0c7468dc(iVar3);
    if (iVar6 == 2) {
      uVar2 = 0x19;
    }
    else {
      iVar6 = FUN_0c7468dc(iVar3);
      if (iVar6 == 4) {
        uVar2 = 0x1a;
      }
      else {
        uVar2 = 0x1c;
      }
    }
    *puVar4 = uVar2;
    FUN_0c746980(iVar3,puVar4 + 1);
    iVar6 = FUN_0c7468dc(iVar3);
    puVar4 = puVar4 + 1 + iVar6;
  }
  *param_1 = (int)puVar4;
  return;
}



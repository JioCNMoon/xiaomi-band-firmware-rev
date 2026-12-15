// FUN_0c50bd24 @ 0xc50bd24  (thumb)

void FUN_0c50bd24(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  
  if (*(char *)(param_1 + 8) == '\0') {
    if (*(char *)(param_1 + 9) == '\0') {
      return;
    }
    iVar4 = *(int *)(param_1 + 4);
    cVar2 = *(char *)(iVar4 + 0x49);
LAB_0c50bd3c:
    if (cVar2 != '\0') {
      *(undefined1 *)(iVar4 + 0x49) = 0;
      FUN_0ca4ef40(1,0,0x2cc27210,0x2cbc6670,0x18c);
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 4);
    if (*(char *)(param_1 + 9) == '\0') {
      if (*(char *)(iVar4 + 0x48) == '\0') {
        return;
      }
    }
    else {
      cVar2 = *(char *)(iVar4 + 0x49);
      if (*(char *)(iVar4 + 0x48) == '\0') goto LAB_0c50bd3c;
      if (cVar2 != '\0') {
        *(undefined1 *)(iVar4 + 0x49) = 0;
        FUN_0ca4ef40(1,0,0x2cc27210,0x2cbc6670,0x18c);
        iVar4 = *(int *)(param_1 + 4);
      }
    }
    *(undefined1 *)(iVar4 + 0x48) = 0;
    FUN_0ca4ef40(1,0,0x2cc271ec,0x2cbc6670,0x191);
    iVar4 = *(int *)(param_1 + 4);
    puVar1 = *(undefined4 **)(iVar4 + 8);
    puVar3 = (undefined4 *)*puVar1;
    if ((undefined4 *)(iVar4 + 8) != puVar1) {
      do {
        (**(code **)(puVar1[-1] + 8))(puVar1 + -1,iVar4 + 4,0x12e,0);
        bVar5 = (undefined4 *)(iVar4 + 8) != puVar3;
        puVar1 = puVar3;
        puVar3 = (undefined4 *)*puVar3;
      } while (bVar5);
      return;
    }
  }
  return;
}



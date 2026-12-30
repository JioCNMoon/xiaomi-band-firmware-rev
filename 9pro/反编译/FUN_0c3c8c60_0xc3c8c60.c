// FUN_0c3c8c60 @ 0xc3c8c60  (thumb)

void FUN_0c3c8c60(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = puRam200a9d80;
  puVar3 = puRam200a9d84;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    if ((*param_1 == '\x03') && (*(int *)(param_1 + 4) == 3)) {
      (*(code *)puVar3[4])(*puVar3,param_1);
    }
    else if ((((int)((uint)*(byte *)((int)puVar3 + 0x1d) << 0x1f) < 0) || (puVar3 == puVar1)) &&
            (iVar2 = (*(code *)puVar3[4])(*puVar3,param_1), iVar2 != 0)) {
      return;
    }
    puVar3 = *(undefined4 **)((int)puVar3 + iRam200a9d7c);
  } while( true );
}



// FUN_0c26f06c @ 0xc26f06c  (thumb)

void FUN_0c26f06c(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  pcVar6 = *(char **)(param_1 + 0x14);
  if ((*pcVar6 == '-') && (pcVar6[1] == '\0')) {
    iVar2 = FUN_0c12bc8c(1);
    bVar1 = false;
  }
  else {
    iVar2 = aKz(pcVar6,0x2ccba568);
    bVar1 = true;
  }
  if (iVar2 == 0) {
    FUN_0c2747fc(param_1,0x2cb48218,pcVar6);
  }
  else {
    piVar4 = (int *)0x2ccf7024;
    iVar3 = 0x2cb481cc;
    do {
      FUN_0c254ea8(iVar2,0x2ccbbf4c,iVar3);
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    } while (iVar3 != 0);
    if (piRam201036b4 != (int *)0x0) {
      for (puVar5 = (undefined4 *)*piRam201036b4; puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        FUN_0c254ea8(iVar2,0x2cb29a50,*puVar5);
      }
    }
    if (piRam201036b0 != (int *)0x0) {
      FUN_0c254ea8(iVar2,0x2cb32300);
      for (puVar5 = (undefined4 *)*piRam201036b0; puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        FUN_0c254ea8(iVar2,0x2cb29a50,*puVar5);
      }
    }
    FUN_0c254ea8(iVar2,0x2cb32300);
    if (puRam201036ac != (undefined4 *)0x0) {
      for (puVar5 = (undefined4 *)*puRam201036ac; puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        while (*(char *)*puVar5 == '\0') {
          FUN_0c254ea8(iVar2,0x2cb32300);
          puVar5 = (undefined4 *)puVar5[1];
          if (puVar5 == (undefined4 *)0x0) goto LAB_0c26f134;
        }
        FUN_0c254ea8(iVar2,0x2cb29a50);
      }
    }
LAB_0c26f134:
    if (piRam201036a4 != (int *)0x0) {
      for (puVar5 = (undefined4 *)*piRam201036a4; puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        FUN_0c254ea8(iVar2,0x2cb29a50,*puVar5);
      }
    }
    piVar4 = (int *)0x2ccf6ffc;
    iVar3 = 0x2cb31d9c;
    do {
      FUN_0c254ea8(iVar2,0x2ccbbf4c,iVar3);
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    } while (iVar3 != 0);
    if (bVar1) {
      FUN_0c12aea0(iVar2);
    }
  }
  FUN_0c26d344(piRam201036b4);
  piRam201036b4 = (int *)0x0;
  FUN_0c26d344(piRam201036b0);
  piRam201036b0 = (int *)0x0;
  FUN_0c26d344(puRam201036ac);
  puRam201036ac = (undefined4 *)0x0;
  FUN_0c26d344(uRam201036a8);
  uRam201036a8 = 0;
  FUN_0c26d344(piRam201036a4);
  piRam201036a4 = (int *)0x0;
  return;
}



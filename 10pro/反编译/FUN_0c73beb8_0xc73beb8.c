// FUN_0c73beb8 @ 0xc73beb8  (thumb)

void FUN_0c73beb8(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  short sVar3;
  undefined4 *puVar4;
  
  sVar3 = *(short *)(param_2 + 2);
  puVar4 = *(undefined4 **)(*piRam2013bdb4 + 0x10);
  puVar2 = puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    do {
      if ((param_1 == (undefined4 *)*puVar2) && (*(short *)(puVar2 + 2) == sVar3)) {
        cVar1 = *(char *)(puVar2 + 3);
        FUN_0c73b790(puVar2,*(undefined1 *)(param_2 + 4));
        if (cVar1 == -0x3e) {
          FUN_0c7380a8(param_1);
          return;
        }
        return;
      }
      puVar2 = (undefined4 *)puVar2[-2];
    } while (puVar2 != (undefined4 *)0x0);
    do {
      if ((param_1 == (undefined4 *)*puVar4) && (*(short *)((int)puVar4 + 10) == sVar3)) {
        *(undefined2 *)((int)puVar4 + 10) = 0xffff;
        sVar3 = *(short *)(param_2 + 2);
        break;
      }
      puVar4 = (undefined4 *)puVar4[-2];
    } while (puVar4 != (undefined4 *)0x0);
  }
  (**(code **)(param_1[1] + 0x14))(*param_1,sVar3);
  return;
}



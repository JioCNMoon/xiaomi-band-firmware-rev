// FUN_0c75c514 @ 0xc75c514  (thumb)

void FUN_0c75c514(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0c72ad28(0x2013c2f4,param_1,param_3,param_4,param_4);
  if (param_1 == puRam2013c2fc) {
    puVar3 = puRam2013c2f4;
    if (puRam2013c2f4 == (undefined4 *)0x0) goto LAB_0c75c540;
    do {
      if ((-1 < (int)((uint)*(byte *)(puVar3 + 1) << 0x1f)) && ((int)(puVar3[2] << 0x1f) < 0)) {
        FUN_0c72a0f0(0x2cc82550,puVar3,*puVar3);
        puVar2 = puVar3;
        puRam2013c2fc = puVar3;
        if (puRam2013c2f4 != puVar3) {
          FUN_0c72ad28(0x2013c2f4);
          FUN_0c72ac60(0x2013c2f4,puVar3);
          goto LAB_0c75c530;
        }
        break;
      }
      puVar3 = (undefined4 *)puVar3[-2];
      puVar2 = puRam2013c2f4;
    } while (puVar3 != (undefined4 *)0x0);
  }
  else {
LAB_0c75c530:
    puVar2 = puRam2013c2f4;
    if (puRam2013c2f4 == (undefined4 *)0x0) goto LAB_0c75c540;
  }
  do {
    if (-1 < (int)(puVar2[2] << 0x1f)) goto LAB_0c75c542;
    piVar1 = puVar2 + -2;
    puVar2 = (undefined4 *)*piVar1;
  } while ((undefined4 *)*piVar1 != (undefined4 *)0x0);
LAB_0c75c540:
  puVar2 = (undefined4 *)0x0;
LAB_0c75c542:
  FUN_0c72ac90(0x2013c2f4,puVar2,param_1);
  return;
}



// FUN_0c7593f0 @ 0xc7593f0  (thumb)

void FUN_0c7593f0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  
  puVar3 = puRam2013c2cc;
  while (puVar2 = puVar3, puVar3 != (uint *)0x0) {
    while ((puVar3 = (uint *)puVar2[-1], *puVar2 < 2 && ((int *)puVar2[3] == param_1))) {
      FUN_0c72af30(0x2013c2cc,puVar2);
      puVar4 = (undefined4 *)puVar2[2];
      if (puVar4 != (undefined4 *)0x0) {
        status_init(*puVar4);
        *puVar4 = 0;
        *(undefined2 *)(puVar4 + 1) = 0;
        if (*puVar2 == 0) {
          uVar1 = 0xf1;
        }
        else {
          uVar1 = 0xf2;
        }
        FUN_0c76438c(puVar4,uVar1,10);
      }
      status_init(puVar2 + -1);
      puVar2 = puVar3;
      if (puVar3 == (uint *)0x0) goto LAB_0c759454;
    }
  }
LAB_0c759454:
  if ((*param_1 != 0) && (pcRam2013c220 != (code *)0x0)) {
    (*pcRam2013c220)(0,*param_1,(short)param_1[3],pcRam2013c220,param_4);
  }
  if ((char)param_1[4] != '\0') {
    FUN_0c7647c8(&UNK_0c81a0a9);
    FUN_0c74a734(*(byte *)(param_1 + 4) + 0x400000);
  }
  status_init(param_1[1]);
  status_init(param_1[2]);
  status_init(param_1 + -1);
  return;
}



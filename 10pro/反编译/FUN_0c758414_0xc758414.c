// FUN_0c758414 @ 0xc758414  (thumb)

void FUN_0c758414(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  pcVar1 = pcRam2013c260;
  if (((uint)(param_3 << 8) >> 0x18 == 2) && (piVar3 = piRam2013c2cc, piRam2013c2cc != (int *)0x0))
  {
    do {
      if (((uint)(param_3 << 0x10) >> 0x18 == piVar3[1]) &&
         ((*piVar3 == 2 && (iVar4 = piVar3[3], *(ushort *)(iVar4 + 0xe) == param_1)))) {
        if ((*(char *)(param_4 + 2) != '\0') && (pcRam2013c260 != (code *)0x0)) {
          uVar2 = FUN_0c764d34(param_2);
          (*pcVar1)(iVar4,uVar2);
        }
        FUN_0c72af30(0x2013c2cc,piVar3);
        status_init(piVar3 + -1);
        status_init(param_4);
        return;
      }
      piVar3 = (int *)piVar3[-1];
    } while (piVar3 != (int *)0x0);
  }
  status_init(param_4);
  return;
}



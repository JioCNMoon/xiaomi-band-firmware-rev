// FUN_0c540b08 @ 0xc540b08  (thumb)

void FUN_0c540b08(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = *param_1;
  if (iVar3 != 0) {
    *(undefined1 *)(iVar3 + 0x14) = 0;
    FUN_0c9b1a4c(iVar3 + 0x50);
    if (param_2 != 0) {
      piVar2 = *(int **)(iVar3 + 0x80);
joined_r0x0c540b28:
      if (piVar2 != (int *)(iVar3 + 0x84)) {
        FUN_0ca66058(*(undefined4 *)piVar2[5],0);
        if (piVar2[5] != 0) {
          FUN_0c9c1eac(piVar2[5],0xc);
        }
        piVar1 = (int *)piVar2[1];
        if ((int *)piVar2[1] == (int *)0x0) {
          do {
            piVar1 = (int *)piVar2[2];
            bVar4 = piVar2 == (int *)*piVar1;
            piVar2 = piVar1;
            if (bVar4) break;
            piVar2 = (int *)piVar1[2];
          } while (piVar1 != (int *)*piVar2);
        }
        else {
          do {
            piVar2 = piVar1;
            piVar1 = (int *)*piVar2;
          } while (piVar1 != (int *)0x0);
        }
        goto joined_r0x0c540b28;
      }
    }
  }
  return;
}



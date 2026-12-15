// FUN_0c5ec188 @ 0xc5ec188  (thumb)

int FUN_0c5ec188(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  piVar4 = *(int **)(param_1 + 0x14);
  if (piVar4 == (int *)(param_1 + 0x18)) {
LAB_0c5ec20e:
    if (*(char *)(param_1 + 0x14c) != '\x02') {
      return 0;
    }
    uVar2 = FUN_0c5ee7f0();
    iVar1 = FUN_0c5ea89c(uVar2,param_1 + 0x20,*(undefined4 *)(param_1 + 0x10),0,param_1 + 0x20);
    return iVar1;
  }
  do {
    iVar1 = (**(code **)(*(int *)piVar4[7] + 8))();
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*(int *)piVar4[7] + 0x24))();
      FUN_0ca4ef40(3,0,0x2cc3fbf8,0x2cc3f990,0x2cc3fc14,uVar2,iVar1);
    }
    piVar3 = (int *)piVar4[1];
    if ((int *)piVar4[1] == (int *)0x0) {
      do {
        piVar3 = (int *)piVar4[2];
        bVar5 = piVar4 == (int *)*piVar3;
        piVar4 = piVar3;
        if (bVar5) break;
        piVar4 = (int *)piVar3[2];
      } while (piVar3 != (int *)*piVar4);
    }
    else {
      do {
        piVar4 = piVar3;
        piVar3 = (int *)*piVar4;
      } while (piVar3 != (int *)0x0);
    }
    if (piVar4 == (int *)(param_1 + 0x18)) {
      if (iVar1 != 0) {
        return iVar1;
      }
      goto LAB_0c5ec20e;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
  } while( true );
}



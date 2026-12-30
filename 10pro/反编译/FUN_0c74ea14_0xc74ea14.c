// FUN_0c74ea14 @ 0xc74ea14  (thumb)

undefined4 FUN_0c74ea14(uint *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = *param_1 & 0xf0ffffff | 0x5000000;
  if (*(int *)param_1[4] << 0x12 < 0) {
    puVar2 = (undefined4 *)FUN_0c72ac14(0x20);
    *puVar2 = 0x1000b000;
    puVar2[1] = param_1;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar3 = (undefined4 *)ctrl_data_init(0x10);
    puVar2[4] = puVar3;
    *puVar3 = 0;
    piVar1 = piRam2013c118;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    FUN_0c72ac34(*piVar1 + 0x20,puVar2);
    iVar4 = FUN_0c74e6ac(*(undefined4 *)*piRam2013c118,puVar2);
    if (iVar4 != 0) {
      return 0;
    }
    FUN_0c72ad28(*piRam2013c118 + 0x20,puVar2);
    status_init(puVar2[4]);
    status_init(puVar2 + -2);
  }
  return 1;
}



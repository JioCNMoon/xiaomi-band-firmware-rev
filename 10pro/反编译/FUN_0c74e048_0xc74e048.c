// FUN_0c74e048 @ 0xc74e048  (thumb)

void FUN_0c74e048(undefined4 param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  
  iVar3 = *piRam2013c118;
  puVar5 = *(uint **)(iVar3 + 0x20);
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      FUN_0c72a0f0(0x2cc81250);
      return;
    }
    if ((*puVar5 & 0xff00) == 0x500) break;
    puVar5 = (uint *)puVar5[-2];
  }
  if (*(int *)puVar5[4] << 0x1f < 0) {
    puVar1 = (undefined4 *)ctrl_data_init(9);
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    FUN_0c73e50c(0,puVar1,0x8914c05);
    iVar3 = *piRam2013c118;
    uVar4 = puVar5[6];
  }
  else {
    uVar4 = puVar5[6];
  }
  if (uVar4 == 0) {
    FUN_0c72af0c(iVar3);
  }
  else {
    uVar4 = FUN_0c72adac();
    if (uVar4 == 0) {
      (*(code *)puVar5[6])(puVar5[1],param_1,0);
    }
    else {
      puVar2 = (uint *)ctrl_data_init((uVar4 + 1) * 4);
      uVar7 = 0;
      *puVar2 = uVar4;
      puVar6 = puVar2;
      do {
        uVar7 = uVar7 + 1;
        uVar4 = FUN_0c72aee8(*piRam2013c118);
        puVar6 = puVar6 + 1;
        *puVar6 = uVar4;
      } while (uVar7 < *puVar2);
      (*(code *)puVar5[6])(puVar5[1],param_1,puVar2);
      uVar4 = 0;
      puVar6 = puVar2;
      if (*puVar2 != 0) {
        do {
          puVar6 = puVar6 + 1;
          uVar4 = uVar4 + 1;
          status_init(*puVar6 - 4);
        } while (uVar4 < *puVar2);
      }
      status_init(puVar2);
    }
  }
  FUN_0c72ad28(*piRam2013c118 + 0x20,puVar5);
  status_init(puVar5[4]);
  status_init(puVar5 + -2);
  return;
}



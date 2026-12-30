// FUN_0c234ee0 @ 0xc234ee0  (thumb)

void FUN_0c234ee0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)*param_1;
  do {
    while( true ) {
      if ((puVar1 == (undefined4 *)0x0) || ((uint)puVar1[2] < (uint)puVar1[3])) {
        return;
      }
      uVar2 = *puVar1;
      *param_1 = uVar2;
      if ((undefined4 *)param_1[1] == puVar1) {
        param_1[1] = uVar2;
      }
      puVar3 = (undefined4 *)param_1[3];
      if (puVar3 != (undefined4 *)0x0) break;
      if (((uint)param_1[5] < (uint)param_1[4]) || ((int)(param_1[7] << 0x1e) < 0))
      goto LAB_0c234f2e;
      *puVar1 = param_1[2];
      param_1[2] = puVar1;
      puVar1 = (undefined4 *)*param_1;
    }
    if ((uint)puVar3[2] < (uint)puVar3[3]) {
      puVar1[2] = 0;
      puVar1[3] = 0;
      *puVar1 = 0;
      *puVar1 = *puVar3;
      *puVar3 = puVar1;
      puVar3[2] = puVar3[2] + 1;
    }
    else {
LAB_0c234f2e:
      (*pcRam200c9aec)();
    }
    puVar1 = (undefined4 *)*param_1;
    param_1[4] = param_1[4] + -1;
  } while( true );
}



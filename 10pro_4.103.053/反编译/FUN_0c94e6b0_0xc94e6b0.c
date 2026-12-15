// FUN_0c94e6b0 @ 0xc94e6b0  (thumb)

void FUN_0c94e6b0(undefined4 param_1,byte *param_2)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 auStack_29 [5];
  
  if ((*param_2 == 0) || (*(int *)(param_2 + 4) == 0)) {
    FUN_0ca4ef40(3,0,0x2cce8604,0x2ce0d370,0x2cbd6c54);
    return;
  }
  iVar3 = 0;
  puVar2 = (undefined1 *)(*(int *)(param_2 + 4) + 1);
  do {
    while (cVar1 = puVar2[2], cVar1 == '\x01') {
      FUN_0c94e01c(param_1,puVar2[-1],puVar2);
LAB_0c94e6ec:
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 4;
      if ((int)(uint)*param_2 <= iVar3) {
        return;
      }
    }
    if (cVar1 != '\x02') {
      if (cVar1 == '\0') {
        auStack_29[0] = *puVar2;
        FUN_0c94e234(param_1,puVar2[-1],auStack_29);
      }
      else {
        FUN_0ca4ef40(4,0,0x2cce8630,0x2ce0d370,0x2cbd6c54,cVar1);
      }
      goto LAB_0c94e6ec;
    }
    FUN_0c94e2c0(param_1,puVar2[-1],puVar2[1],*puVar2);
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 4;
    if ((int)(uint)*param_2 <= iVar3) {
      return;
    }
  } while( true );
}



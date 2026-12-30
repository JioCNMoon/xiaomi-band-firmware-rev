// FUN_0c1315c8 @ 0xc1315c8  (thumb)

int FUN_0c1315c8(undefined8 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uStack_20;
  int iStack_18;
  
  if (param_1 == (undefined8 *)0x0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    iVar1 = -1;
    *puVar2 = 0x16;
  }
  else {
    iVar1 = FUN_0c141fe0(0,&uStack_20);
    if (iVar1 == 0) {
      *param_1 = uStack_20;
      *(int *)(param_1 + 1) = iStack_18 / 1000;
    }
  }
  return iVar1;
}



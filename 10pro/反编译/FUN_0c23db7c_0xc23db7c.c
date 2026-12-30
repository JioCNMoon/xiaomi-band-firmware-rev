// FUN_0c23db7c @ 0xc23db7c  (thumb)

void FUN_0c23db7c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x1a8);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c25fcb0(param_1,2);
LAB_0c23db9a:
    do {
      iVar1 = FUN_0c23d9f4(param_1,*puVar2,*(undefined4 *)(param_1 + 0x668),
                           ((uint)*(byte *)(param_1 + 0x65b) << 0x1d) >> 0x1f);
      if (iVar1 == 0) {
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb41754,*puVar2);
          puVar2 = (undefined4 *)puVar2[1];
          if (puVar2 == (undefined4 *)0x0) break;
          goto LAB_0c23db9a;
        }
      }
      else {
        *(int *)(param_1 + 0x668) = iVar1;
      }
      puVar2 = (undefined4 *)puVar2[1];
    } while (puVar2 != (undefined4 *)0x0);
    FUN_0c25fcd8(param_1,2);
  }
  return;
}



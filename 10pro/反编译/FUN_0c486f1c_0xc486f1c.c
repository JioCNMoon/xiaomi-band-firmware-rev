// FUN_0c486f1c @ 0xc486f1c  (thumb)

void FUN_0c486f1c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iStack_a0;
  int iStack_9c;
  undefined1 auStack_98 [132];
  
  puVar1 = (undefined4 *)(param_1 + 4);
  FUN_0c130ab8(auStack_98,*puVar1,0x80);
  (**(code **)(iRam200eb658 + 0xc))(auStack_98);
  iVar2 = (**(code **)(iRam200eb658 + 0x38))();
  FUN_0c489948(puVar1);
  FUN_0c130d20(6,0x2cba6e18,0x2cba699c,0x2cd23be0);
  iVar3 = FUN_0c48a914(puVar1,iVar2);
  if (iVar3 != 0) {
    FUN_0c130d20(3,0x2cba6e38,0x2cba699c,0x2cd23be0,auStack_98);
  }
  FUN_0c130d20(6,0x2cba6e60,0x2cba699c,0x2cd23be0);
  *(undefined2 *)(param_1 + 0x3a) = 0;
  if (iVar2 == 0) {
    FUN_0c48840c(param_1);
    FUN_0c130d20(6,0x2cba6e78,0x2cba699c,0x2cd23be0,auStack_98);
    iStack_a0 = iVar2;
    iStack_9c = iVar2;
    iVar2 = FUN_0c48653c(0,&iStack_a0);
    if (iVar2 != 0) {
      iStack_a0 = FUN_0c3ff2fc();
      iStack_a0 = iStack_a0 + 0x60;
    }
    iStack_9c = CONCAT31(iStack_9c._1_3_,1);
    FUN_0c4866f8(auStack_98,&iStack_a0);
  }
  if (pcRam201117d0 != (code *)0x0) {
    (*pcRam201117d0)(auStack_98,1);
  }
  return;
}



// fontWeight @ 0xc34d900  (thumb)

void fontWeight(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_2c [2];
  undefined2 auStack_24 [8];
  
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    func_0x0c06b0e8(7,0x2c70635a,0x2c70954d,param_1);
  }
  if (param_1 == 3) {
    if (cRam200d5750 != '\0') {
      puVar5 = (undefined4 *)0x2c70639f;
      puVar4 = auStack_2c;
      do {
        uVar2 = *puVar5;
        uVar3 = puVar5[1];
        puVar5 = puVar5 + 2;
        *puVar4 = uVar2;
        puVar4[1] = uVar3;
        puVar4 = puVar4 + 2;
      } while (puVar5 != (undefined4 *)0x2c7063af);
      *(undefined2 *)puVar4 = uRam2c7063af;
      (**(code **)(iRam200d55ec + 0x14))(uRam200d55e4,auStack_2c,0x12);
      (**(code **)(iRam200d55ec + 0xd0))(uRam200d55e4,0x640404);
      (**(code **)(iRam200d55ec + 0x10))(uRam200d55e4,3);
    }
    if (cRam200ad498 == '\0') {
      iVar1 = FUN_0c3413d0(7);
      if (iVar1 != 0) {
        func_0x0c06b0e8(7,0x2c706379,0x2c70954d,0);
      }
    }
    else {
      (**(code **)(iRam200d55ec + 0xd0))(uRam200d55e4,0x640404);
      (**(code **)(iRam200d55ec + 0x40))(uRam200d55e4,2,1);
      (**(code **)(iRam200d55ec + 0x10))(uRam200d55e4,3);
    }
  }
  return;
}



// FUN_0c4c1926 @ 0xc4c1926  (thumb)

int FUN_0c4c1926(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_120 [272];
  
  *(char *)(param_1 + 1) = (char)param_2;
  *(char *)(param_1 + 2) = (char)param_2;
  *(undefined4 *)(param_1 + 4) = param_2;
  func_0x0c4349c0(param_1 + 8,param_2,0x14);
  (**(code **)(*(int *)(param_1 + 0x3c) + 4))(uRam200ee284);
  (**(code **)(*(int *)(param_1 + 0x50) + 4))(uRam200ee288);
  (**(code **)(*(int *)(param_1 + 0x58) + 4))(uRam200ee28c);
  (**(code **)(*(int *)(param_1 + 0x60) + 4))(uRam200ee290);
  (**(code **)(*(int *)(param_1 + 0x6c) + 4))(uRam200ee294);
  if ((pcRam200ed9c8 == (code *)0x0) && (pcRam200ed9cc == (code *)0x0)) {
    return 0;
  }
  iVar2 = FUN_0c4be7f8(0x32);
  if (iVar2 != 0) {
    iVar2 = FUN_0c06860c(auStack_120,0x100,0x2c7af496);
    pcVar1 = pcRam200ed9c8;
    if (pcRam200ed9c8 != (code *)0x0) {
      FUN_0c4be7be(auStack_120);
      (*pcVar1)(auStack_120,0x32);
    }
    pcVar1 = pcRam200ed9cc;
    if (pcRam200ed9cc != (code *)0x0) {
      iVar3 = FUN_0c0667a4(auStack_120,0x20);
      if (iVar3 == 0) {
        puVar4 = auStack_120;
      }
      else {
        puVar4 = (undefined1 *)(iVar3 + 1);
      }
      (*pcVar1)(puVar4,0x32);
    }
  }
  return iVar2;
}



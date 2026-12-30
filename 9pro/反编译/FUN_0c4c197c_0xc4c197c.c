// FUN_0c4c197c @ 0xc4c197c  (thumb)

int FUN_0c4c197c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 unaff_r4;
  undefined1 auStack_120 [260];
  undefined4 uStack_1c;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  uVar5 = FUN_0c4c18e0();
  func_0x0c4349c0(param_1,0,uVar5);
  FUN_0c4c1884(param_1);
  puVar4 = puRam200ee280;
  puVar6 = puRam200ee280 + 0x3c;
  *puRam200ee280 = 1;
  (*pcRam2c7af4e0)(0x200ee280,puVar6);
  (*pcRam2c7af4b8)(0x200ee280,puVar4 + 0x50);
  (*pcRam2c7af530)(0x200ee280,puVar4 + 0x58);
  (*pcRam2c7af508)(0x200ee280,puVar4 + 0x60);
  (*pcRam2c7af56c)(0x200ee280,puVar4 + 0x6c);
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  uVar5 = unaff_r4;
  func_0x0c4349c0(param_1 + 8,0,0x14,uStack_10);
  uStack_10 = uVar5;
  (**(code **)(*(int *)(param_1 + 0x3c) + 4))(uRam200ee284);
  (**(code **)(*(int *)(param_1 + 0x50) + 4))(uRam200ee288);
  (**(code **)(*(int *)(param_1 + 0x58) + 4))(uRam200ee28c);
  (**(code **)(*(int *)(param_1 + 0x60) + 4))(uRam200ee290);
  (**(code **)(*(int *)(param_1 + 0x6c) + 4))(uRam200ee294);
  uStack_1c = uStack_10;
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



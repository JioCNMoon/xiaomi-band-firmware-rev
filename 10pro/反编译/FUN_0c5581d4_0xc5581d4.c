// FUN_0c5581d4 @ 0xc5581d4  (thumb)

void FUN_0c5581d4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  undefined *puStack_7c;
  undefined *puStack_70;
  char acStack_64 [72];
  
  iRam2011cb9c = 0;
  if (iRam2011cb90 != 0) {
    FUN_0c98151c(iRam2011cb90);
    iRam2011cb90 = 0;
  }
  iRam2011cb90 = FUN_0c981450(9,&UNK_0c616ae1,0);
  func_0x0c4c8980(auStack_90,0,0x2c);
  uStack_8c = 0x290004;
  puStack_7c = &UNK_0ca461f1;
  puStack_70 = &UNK_0ca4621d;
  (*pcRam200eb6e4)(auStack_90);
  uRam2011cb94 = 0;
  uRam200da4d0 = 1;
  uRam2011cb98 = 0;
  func_0x0c4c8980(acStack_64,0,0x44);
  FUN_0c12a8bc(acStack_64,0x44,0x2cb43480,0x2cbd45fc,param_1,0x2cbd498c);
  pcVar4 = acStack_64;
  while (acStack_64[0] != '\0') {
    while (acStack_64[0] == ' ') {
      *pcVar4 = '_';
      pcVar4 = pcVar4 + 1;
      acStack_64[0] = *pcVar4;
      if (acStack_64[0] == '\0') goto LAB_0c558266;
    }
    pcVar4 = pcVar4 + 1;
    acStack_64[0] = *pcVar4;
  }
LAB_0c558266:
  FUN_0c130d20(6,0x2cbd5904,0x2cbd4ddc,0x2cd36820,acStack_64,param_1);
  uVar2 = FUN_0c9e5318(acStack_64,5,0,1,0,0);
  FUN_0c130d20(3,0x2cbd5358,0x2cbd4ddc,0x2cd36864,uVar2);
  if (iRam2011cb80 != 0) {
    func_0x0c4c7aa8();
    iRam2011cb80 = 0;
  }
  iRam2011cb80 = func_0x0c4c7a40(0x44);
  func_0x0c4c9520(iRam2011cb80,0,0x44);
  FUN_0c130ab8(iRam2011cb80,acStack_64,0x44);
  FUN_0c130d20(6,0x2cbd5928,0x2cbd4ddc,0x2cd36820,iRam2011cb80);
  iVar1 = iRam2011cbb0;
  if (0 < iRam2011cbb0) {
    iVar6 = 0;
    iVar5 = iRam2011cbb4;
    do {
      iVar3 = FUN_0c130c48(iVar5 + 4,acStack_64,0x40);
      iVar6 = iVar6 + 1;
      if (iVar3 == 0) {
        uRam200da4d4 = *(undefined4 *)(iVar5 + 0x90);
        break;
      }
      iVar5 = iVar5 + 0xa0;
    } while (iVar1 != iVar6);
  }
  FUN_0c55c3f4(0);
  uRam2011cbac = 1;
  iRam2011cb9c = iRam2011cb9c + 1;
  return;
}



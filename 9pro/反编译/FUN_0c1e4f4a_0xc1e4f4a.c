// FUN_0c1e4f4a @ 0xc1e4f4a  (thumb)

void FUN_0c1e4f4a(uint param_1)

{
  short sVar1;
  char *pcVar2;
  int unaff_r4;
  uint uVar3;
  uint uVar4;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  undefined4 uStack00000000;
  
  sVar1 = 0;
  for (uVar4 = 0; uVar4 != param_1; uVar4 = uVar4 + 1) {
    if (*(short *)(unaff_r9 + 0x26) == sVar1) {
      uVar3 = 0;
      pcVar2 = (char *)(unaff_r4 + uVar4);
      goto LAB_0c1e4f64;
    }
    if (*(char *)(unaff_r4 + uVar4) == '\n') {
      sVar1 = sVar1 + 1;
    }
  }
  uVar3 = 0;
  goto LAB_0c1e4f80;
  while( true ) {
    if (unaff_r8 - 1U <= uVar3) {
      uStack00000000 = 0x2c683c60;
      FUN_0c1d97ec(2,0x2c684625,0xfa,0x2c684c87);
      break;
    }
    *(char *)(unaff_r6 + uVar3) = *pcVar2;
    uVar3 = uVar3 + 1;
    pcVar2 = pcVar2 + 1;
    if (param_1 <= uVar4 + uVar3) break;
LAB_0c1e4f64:
    if (*pcVar2 == '\n') break;
  }
LAB_0c1e4f80:
  *(undefined1 *)(unaff_r6 + uVar3) = 0;
  return;
}



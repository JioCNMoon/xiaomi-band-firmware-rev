// update_info @ 0xc1e4f30  (thumb)

void update_info(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = func_0x0c1d1eb0();
  iVar1 = *(int *)(iVar1 + 0x24);
  uVar2 = func_0x0c434888(iVar1);
  sVar3 = 0;
  for (uVar6 = 0; uVar6 != uVar2; uVar6 = uVar6 + 1) {
    if (*(short *)(param_1 + 0x26) == sVar3) {
      uVar5 = 0;
      pcVar4 = (char *)(iVar1 + uVar6);
      goto LAB_0c1e4f64;
    }
    if (*(char *)(iVar1 + uVar6) == '\n') {
      sVar3 = sVar3 + 1;
    }
  }
  uVar5 = 0;
  goto LAB_0c1e4f80;
  while( true ) {
    if (param_3 - 1U <= uVar5) {
      func_0x0c1d97ec(2,0x2c684625,0xfa,0x2c684c87,0x2c683c60);
      break;
    }
    *(char *)(param_2 + uVar5) = *pcVar4;
    uVar5 = uVar5 + 1;
    pcVar4 = pcVar4 + 1;
    if (uVar2 <= uVar6 + uVar5) break;
LAB_0c1e4f64:
    if (*pcVar4 == '\n') break;
  }
LAB_0c1e4f80:
  *(undefined1 *)(param_2 + uVar5) = 0;
  return;
}



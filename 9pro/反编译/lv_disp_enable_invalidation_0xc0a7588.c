// lv_disp_enable_invalidation @ 0xc0a7588  (thumb)

int lv_disp_enable_invalidation(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte abStack_50 [32];
  undefined1 auStack_30 [16];
  
  func_0x0c4349c0(abStack_50,0,0x30);
  iVar5 = 0;
  do {
    pcVar3 = param_1 + 0x10;
    do {
      pcVar3 = pcVar3 + -1;
      cVar1 = *pcVar3;
      *pcVar3 = cVar1 + '\x01';
      if ((char)(cVar1 + '\x01') != '\0') break;
    } while (pcVar3 != param_1);
    iVar2 = func_0x0c0b1498(param_1 + 0x20,param_1,abStack_50 + iVar5);
    if (iVar2 != 0) goto LAB_0c0a7608;
    iVar5 = iVar5 + 0x10;
  } while (iVar5 != 0x30);
  pbVar4 = (byte *)(param_2 + -1);
  pbVar6 = abStack_50;
  do {
    pbVar4 = pbVar4 + 1;
    *pbVar6 = *pbVar6 ^ *pbVar4;
    pbVar6 = pbVar6 + 1;
  } while (pbVar4 != (byte *)(param_2 + 0x2f));
  iVar2 = func_0x0c0b115c(param_1 + 0x20,abStack_50,0x100);
  if (iVar2 == 0) {
    func_0x0c4349f0(param_1,auStack_30,0x10);
  }
LAB_0c0a7608:
  FUN_0c0a64b0(abStack_50,0x30);
  return iVar2;
}



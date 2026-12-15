// FUN_0cb98f0c @ 0xcb98f0c  (thumb)

ushort * FUN_0cb98f0c(uint param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  ushort *puVar5;
  short *psVar6;
  int iVar7;
  
  iVar7 = *piRam2014fa64;
  puVar5 = *(ushort **)(iVar7 + 0x40);
  while( true ) {
    if (puVar5 == (ushort *)0x0) {
      if ((char)param_2[3] == '\0') {
        return (ushort *)0x0;
      }
      puVar5 = (ushort *)FUN_0cb5fdb4(8);
      FUN_0cb5fdd0(iVar7 + 0x40,puVar5);
      *puVar5 = (ushort)param_1;
      *(short **)(puVar5 + 2) = param_2;
      return puVar5;
    }
    if ((*puVar5 == param_1) && (psVar6 = *(short **)(puVar5 + 2), *psVar6 == *param_2)) break;
    puVar5 = *(ushort **)(puVar5 + -2);
  }
  sVar2 = param_2[1];
  sVar1 = psVar6[1];
  iVar7 = (ushort)(sVar1 + sVar2) + 7;
  psVar4 = (short *)FUN_0cbb5f3c(iVar7);
  func_0x0cbbb510(psVar4,0,iVar7);
  sVar3 = *param_2;
  psVar4[1] = sVar1 + sVar2;
  *psVar4 = sVar3;
  *(char *)(psVar4 + 3) = (char)param_2[3];
  if (psVar6[1] != 0) {
    func_0x0cbbb388((int)psVar4 + 7,(int)psVar6 + 7);
  }
  if (param_2[1] != 0) {
    func_0x0cbbb388((int)psVar4 + (ushort)psVar6[1] + 7,(int)param_2 + 7);
  }
  FUN_0cbb5f4c(psVar6);
  FUN_0cbb5f4c(param_2);
  *(short **)(puVar5 + 2) = psVar4;
  return puVar5;
}



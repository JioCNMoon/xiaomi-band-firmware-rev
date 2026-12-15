// FUN_0c18b714 @ 0xc18b714  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13e86c) */

void FUN_0c18b714(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  
  bVar4 = *(byte *)(param_2 + 0x44) & 0xfe;
  *(byte *)(param_2 + 0x44) = bVar4;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  FUN_0c13d5f0(param_2,0x10,param_3,bVar4,param_4);
  FUN_0c13d5f0(param_2,0x200);
  FUN_0c13d930(0x2cd87b44,param_2);
  FUN_0c13da24();
  iVar1 = FUN_0c143f28(param_2,0);
  cVar5 = 'O';
  iVar2 = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  pcVar3 = (char *)0x2cbe154c;
  do {
    while( true ) {
      bVar6 = cVar5 == '\n';
      pcVar3 = pcVar3 + 1;
      cVar5 = *pcVar3;
      if (bVar6) break;
      if (cVar5 == '\0') goto LAB_0c18b76c;
    }
    iVar2 = iVar2 + 1;
    *(int *)(param_2 + 0x34) = iVar2;
  } while (cVar5 != '\0');
LAB_0c18b76c:
  *(int *)(param_2 + 0x34) = iVar2 + 1;
  *(byte *)(param_2 + 0x44) = *(byte *)(param_2 + 0x44) & 0xfe;
  FUN_0c1898d0(iVar1,0x2cbe154c);
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_2 + 0x38);
  iVar2 = *(int *)(iVar1 + 8);
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 0x30);
  }
  func_0x0c196174(iVar1,0x19,&stack0xffffffec);
  if (*(int *)(iVar1 + 8) != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x30) = 0;
  }
  if (iVar2 != 0) {
    FUN_0c13fc14(iVar1);
  }
  return;
}



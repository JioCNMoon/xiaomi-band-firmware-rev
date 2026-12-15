// FUN_0c186450 @ 0xc186450  (thumb)

void FUN_0c186450(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0;
  bVar3 = *(byte *)(param_2 + 0x54) & 0xc0 | 0x38;
  *(undefined4 *)(param_2 + 0x3c) = 0x2cbe11f4;
  *(byte *)(param_2 + 0x54) = bVar3;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0xffff;
  FUN_0c13d544(param_2,0x400,0xffff,bVar3,param_4);
  cVar4 = 'O';
  pcVar2 = (char *)0x2cbe11f8;
  do {
    while( true ) {
      bVar6 = cVar4 == '\n';
      pcVar2 = pcVar2 + 1;
      cVar4 = *pcVar2;
      if (bVar6) break;
      if (cVar4 == '\0') goto LAB_0c18649a;
    }
    iVar5 = iVar5 + 1;
    *(int *)(param_2 + 0x44) = iVar5;
  } while (cVar4 != '\0');
LAB_0c18649a:
  *(int *)(param_2 + 0x44) = iVar5 + 1;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  if ((-1 < (int)((uint)*(byte *)(param_2 + 0x54) << 0x1b)) && (*(int *)(param_2 + 0x40) != 0)) {
    FUN_0c17a334();
  }
  *(byte *)(param_2 + 0x54) = *(byte *)(param_2 + 0x54) | 0x10;
  *(undefined4 *)(param_2 + 0x40) = 0x2cbe11f8;
  FUN_0c13fc14(param_2);
  if (*(int *)(param_2 + 0x34) != 0) {
    FUN_0c13fc14();
  }
  uVar1 = FUN_0c143e80(param_2);
  iVar5 = FUN_0c13d930(0x2cd8715c,uVar1);
  FUN_0c13da24();
  *(int *)(param_2 + 0x34) = iVar5;
  *(int *)(iVar5 + 0x34) = param_2;
  return;
}



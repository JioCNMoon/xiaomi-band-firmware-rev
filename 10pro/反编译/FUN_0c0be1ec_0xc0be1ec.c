// FUN_0c0be1ec @ 0xc0be1ec  (thumb)

void FUN_0c0be1ec(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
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
  FUN_0c0760c4(param_2,0x10,param_3,bVar4,param_4);
  FUN_0c0760c4(param_2,0x200);
  uVar1 = FUN_0c0763c0(0x2cce6b90,param_2);
  FUN_0c0764b4(uVar1,0);
  uVar1 = FUN_0c07c548(param_2,0);
  cVar5 = 'O';
  iVar2 = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  pcVar3 = (char *)0x2cb3a1c4;
  do {
    while( true ) {
      bVar6 = cVar5 == '\n';
      pcVar3 = pcVar3 + 1;
      cVar5 = *pcVar3;
      if (bVar6) break;
      if (cVar5 == '\0') goto LAB_0c0be246;
    }
    iVar2 = iVar2 + 1;
    *(int *)(param_2 + 0x34) = iVar2;
  } while (cVar5 != '\0');
LAB_0c0be246:
  *(int *)(param_2 + 0x34) = iVar2 + 1;
  *(byte *)(param_2 + 0x44) = *(byte *)(param_2 + 0x44) & 0xfe;
  FUN_0c0bc478(uVar1,0x2cb3a1c4);
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_2 + 0x38);
  FUN_0c0772fc(uVar1);
  return;
}



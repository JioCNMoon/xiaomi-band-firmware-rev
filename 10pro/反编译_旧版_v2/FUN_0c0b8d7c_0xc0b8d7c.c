// FUN_0c0b8d7c @ 0xc0b8d7c  (FUN_0c3a2658)

void FUN_0c0b8d7c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0;
  bVar3 = *(byte *)(param_2 + 0x54) & 0xc0 | 0x38;
  *(undefined4 *)(param_2 + 0x3c) = 0x2cb39e68;
  *(byte *)(param_2 + 0x54) = bVar3;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0xffff;
  func_0x0c076018(param_2,0x400,0xffff,bVar3,param_4);
  cVar4 = 'O';
  pcVar2 = (char *)0x2cb39e6c;
  do {
    while( true ) {
      bVar6 = cVar4 == '\n';
      pcVar2 = pcVar2 + 1;
      cVar4 = *pcVar2;
      if (bVar6) break;
      if (cVar4 == '\0') goto LAB_0c0b8dc6;
    }
    iVar5 = iVar5 + 1;
    *(int *)(param_2 + 0x44) = iVar5;
  } while (cVar4 != '\0');
LAB_0c0b8dc6:
  *(int *)(param_2 + 0x44) = iVar5 + 1;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  if ((-1 < (int)((uint)*(byte *)(param_2 + 0x54) << 0x1b)) && (*(int *)(param_2 + 0x40) != 0)) {
    func_0x0c0adae4();
  }
  *(byte *)(param_2 + 0x54) = *(byte *)(param_2 + 0x54) | 0x10;
  *(undefined4 *)(param_2 + 0x40) = 0x2cb39e6c;
  func_0x0c078744(param_2);
  if (*(int *)(param_2 + 0x34) != 0) {
    func_0x0c078744();
  }
  uVar1 = func_0x0c07c4a0(param_2);
  iVar5 = D2D(0x2cce6184,uVar1);
  func_0x0c0764b4(iVar5,0);
  *(int *)(param_2 + 0x34) = iVar5;
  *(int *)(iVar5 + 0x34) = param_2;
  return;
}



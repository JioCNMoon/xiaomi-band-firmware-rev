// FUN_0c734edc @ 0xc734edc  (thumb)

void FUN_0c734edc(int param_1,short *param_2)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  short *psVar4;
  bool bVar5;
  
  sVar3 = param_2[1];
  if (*param_2 == 0) {
    uVar2 = FUN_0c72db64(0,0,0x2e02100a);
    FUN_0c72dba8(param_1,uVar2);
  }
  else {
    *(short *)(param_1 + 0xaa) = *param_2;
  }
  if ((char)sVar3 != '\0') {
    psVar4 = param_2 + (uint)(byte)((char)sVar3 - 1) * 3;
    do {
      iVar1 = FUN_0c73af4c(param_1,psVar4[2]);
      if (iVar1 != 0) {
        if (*(ushort *)(iVar1 + 0x10) < (ushort)psVar4[4]) {
          sVar3 = 0;
        }
        else {
          sVar3 = *(ushort *)(iVar1 + 0x10) - psVar4[4];
        }
        *(short *)(iVar1 + 0x10) = sVar3;
      }
      bVar5 = psVar4 != param_2;
      psVar4 = psVar4 + -3;
    } while (bVar5);
  }
  if (*param_2 == 0) {
    return;
  }
  FUN_0c73b714(param_1,2);
  return;
}



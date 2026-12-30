// FUN_0c316600 @ 0xc316600  (thumb)

void FUN_0c316600(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined1 uStack_2d;
  undefined4 auStack_2c [2];
  
  pbVar3 = (byte *)(param_2 + 2);
  cVar1 = *param_2;
  pbVar4 = pbVar3 + (byte)param_2[1];
  for (; (cVar1 != '\0' && (pbVar3 + 0x18 <= pbVar4)); pbVar3 = pbVar3 + pbVar3[0x17] + 0x18) {
    uStack_2d = 0xc1;
    if ((*pbVar3 & 0xc) == 0) {
      uVar5 = 3;
      uStack_2d = 0xc3;
    }
    else {
      uVar5 = 4;
    }
    auStack_2c[0] = 0x280018;
    if ((*pbVar3 & 0x60) == 0) {
      FUN_0c426d34(pbVar3 + 0x18,pbVar3 + pbVar3[0x17] + 0x18,&uStack_2d,auStack_2c);
    }
    iVar2 = FUN_0c315f9c(pbVar3 + 3,pbVar3[2],uStack_2d);
    FUN_0c30fe54(uVar5,iVar2,0,pbVar3[0xd],0,0);
    *(ushort *)(iVar2 + 0x50) = *(ushort *)(iVar2 + 0x50) | 0x20;
    *(undefined4 *)(iVar2 + 0x48) = auStack_2c[0];
    if ((int)((uint)*pbVar3 << 0x1d) < 0) {
      FUN_0c314ea4(param_1);
    }
    cVar1 = cVar1 + -1;
  }
  FUN_0c314118(0);
  return;
}



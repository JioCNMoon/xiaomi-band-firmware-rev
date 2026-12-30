// FUN_0c739f04 @ 0xc739f04  (thumb)

void FUN_0c739f04(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  char cVar7;
  byte *pbVar8;
  undefined1 uStack_2d;
  undefined4 auStack_2c [2];
  
  cVar7 = *param_2;
  pbVar5 = (byte *)(param_2 + 2);
  pbVar8 = pbVar5 + (byte)param_2[1];
  if (cVar7 != '\0') {
    pbVar2 = (byte *)(param_2 + 0x1a);
    while (pbVar2 <= pbVar8) {
      auStack_2c[0] = 0x280018;
      uStack_2d = 0xc1;
      if ((*pbVar5 & 0xc) == 0) {
        uVar6 = 3;
        uStack_2d = 0xc3;
      }
      else {
        uVar6 = 4;
      }
      if ((*pbVar5 & 0x60) == 0) {
        FUN_0c736ed8(pbVar2,pbVar5 + pbVar5[0x17] + 0x18,&uStack_2d,auStack_2c);
      }
      uVar1 = auStack_2c[0];
      iVar3 = FUN_0c736144(pbVar5 + 3,pbVar5[2],uStack_2d);
      FUN_0c735e94(uVar6,iVar3,0,pbVar5[0xd],0,0);
      *(undefined4 *)(iVar3 + 0x48) = uVar1;
      *(ushort *)(iVar3 + 0x50) = *(ushort *)(iVar3 + 0x50) | 0x20;
      if (((int)((uint)*pbVar5 << 0x1d) < 0) &&
         (iVar4 = FUN_0c73b12c(param_1,iVar3,0xc2), iVar4 == 0)) {
        iVar3 = FUN_0c73b29c(param_1,iVar3,0xc2,2);
        *(undefined1 *)(iVar3 + 0x29) = 6;
        FUN_0c7380a8(param_1);
      }
      cVar7 = cVar7 + -1;
      pbVar5 = pbVar5 + pbVar5[0x17] + 0x18;
      if (cVar7 == '\0') break;
      pbVar2 = pbVar5 + 0x18;
    }
  }
  FUN_0c7362a0(0);
  return;
}



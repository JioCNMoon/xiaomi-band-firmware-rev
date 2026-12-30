// FUN_0c739e14 @ 0xc739e14  (thumb)

void FUN_0c739e14(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  char cVar5;
  char *pcVar6;
  undefined1 uStack_2d;
  undefined4 auStack_2c [2];
  
  cVar4 = *param_2;
  pcVar3 = param_2 + 2;
  pcVar6 = pcVar3 + (byte)param_2[1];
  if (cVar4 != '\0') {
    param_2 = param_2 + 0xc;
    do {
      if (pcVar6 < param_2) break;
      cVar5 = *pcVar3;
      uStack_2d = 0xc1;
      auStack_2c[0] = 0x280018;
      if (cVar5 == '\x01') {
        cVar5 = '\x04';
      }
      else if (cVar5 != '\x04') {
        cVar5 = '\x03';
        uStack_2d = 0xc3;
      }
      FUN_0c736ed8(pcVar3 + 9,pcVar3 + (byte)pcVar3[8] + 9,&uStack_2d,auStack_2c);
      iVar1 = FUN_0c736144(pcVar3 + 2,pcVar3[1],uStack_2d);
      FUN_0c735e94(cVar5,iVar1,0,pcVar3[(byte)pcVar3[8] + 9],pcVar3 + 9,(uint)(byte)pcVar3[8]);
      *(ushort *)(iVar1 + 0x50) = *(ushort *)(iVar1 + 0x50) | 0x20;
      *(undefined4 *)(iVar1 + 0x48) = auStack_2c[0];
      if ((*pcVar3 == '\x01') && (iVar2 = FUN_0c73b12c(param_1,iVar1,0xc2), iVar2 == 0)) {
        iVar1 = FUN_0c73b29c(param_1,iVar1,0xc2,2);
        *(undefined1 *)(iVar1 + 0x29) = 6;
        FUN_0c7380a8(param_1);
      }
      cVar4 = cVar4 + -1;
      pcVar3 = pcVar3 + (byte)pcVar3[8] + 10;
      param_2 = pcVar3 + 10;
    } while (cVar4 != '\0');
  }
  FUN_0c7362a0(0);
  return;
}



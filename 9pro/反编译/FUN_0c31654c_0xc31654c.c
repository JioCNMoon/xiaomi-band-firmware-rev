// FUN_0c31654c @ 0xc31654c  (thumb)

void FUN_0c31654c(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  undefined1 uStack_2d;
  undefined4 auStack_2c [2];
  
  pcVar3 = param_2 + 2;
  cVar1 = *param_2;
  pcVar5 = pcVar3 + (byte)param_2[1];
  for (; (cVar1 != '\0' && (pcVar3 + 10 <= pcVar5)); pcVar3 = pcVar3 + (byte)pcVar3[8] + 10) {
    cVar4 = *pcVar3;
    uStack_2d = 0xc1;
    auStack_2c[0] = 0x280018;
    if (cVar4 == '\x01') {
      cVar4 = '\x04';
    }
    else if (cVar4 != '\x04') {
      cVar4 = '\x03';
      uStack_2d = 0xc3;
    }
    FUN_0c426d34(pcVar3 + 9,pcVar3 + (byte)pcVar3[8] + 9,&uStack_2d,auStack_2c);
    iVar2 = FUN_0c315f9c(pcVar3 + 2,pcVar3[1],uStack_2d);
    FUN_0c30fe54(cVar4,iVar2,0,pcVar3[(byte)pcVar3[8] + 9],pcVar3 + 9,(uint)(byte)pcVar3[8]);
    *(ushort *)(iVar2 + 0x50) = *(ushort *)(iVar2 + 0x50) | 0x20;
    *(undefined4 *)(iVar2 + 0x48) = auStack_2c[0];
    if (*pcVar3 == '\x01') {
      FUN_0c314ea4(param_1);
    }
    cVar1 = cVar1 + -1;
  }
  FUN_0c314118(0);
  return;
}



// FUN_0c2ad12c @ 0xc2ad12c  (thumb)

int FUN_0c2ad12c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [16];
  
  iVar8 = *(int *)(param_1 + 0x18);
  if (param_2 == 0) {
    iVar7 = iVar8 + 0x204;
    pcVar6 = (char *)(iVar8 + 0x200);
    iVar4 = FUN_0c2be474(param_3,0x2cbea4a0,4);
  }
  else {
    iVar7 = iVar8 + 0x218;
    pcVar6 = (char *)(iVar8 + 0x201);
    iVar4 = FUN_0c2be474(param_3,0x2cbea4a0,4);
  }
  if (iVar4 != 0) {
    pbVar5 = (byte *)(param_3 + 4);
    bVar1 = *(byte *)(param_3 + 4);
    while (uVar3 = (uint)bVar1, uVar3 != 0) {
      if ((uVar3 != 0x20) && (4 < uVar3 - 9)) {
        iVar8 = FUN_0c2922cc(pbVar5,&uStack_34,&uStack_30);
        if (iVar8 != 0) {
          return iVar8;
        }
        FUN_0c2927e8(auStack_2c);
        FUN_0c292818(auStack_2c,uStack_34,uStack_30,0xc29f0b5);
        iVar8 = FUN_0c2c6da8(param_1,auStack_2c,iVar7);
        FUN_0c2927fc(auStack_2c);
        if (iVar8 == 0) {
          *pcVar6 = '\x02';
          return 0;
        }
        return iVar8;
      }
      pbVar5 = pbVar5 + 1;
      bVar1 = *pbVar5;
    }
    cVar2 = *pcVar6;
    if (cVar2 == '\x04') {
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c29ce60(param_1,0x2cbeb2d0);
      }
      FUN_0c2c7398(iVar8 + 0x204);
      FUN_0c2c7398(iVar8 + 0x218);
    }
    else {
      if (cVar2 == '\x03') {
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c29ce60(param_1,0x2cbeb2e4);
        }
        FUN_0c2c7398(iVar8 + 0x204);
        FUN_0c2c7398(iVar8 + 0x218);
        *pcVar6 = '\0';
        return 9;
      }
      if (cVar2 != '\0') {
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
          return 9;
        }
        FUN_0c29ce60(param_1,0x2cbeb2fc);
        return 9;
      }
    }
    *pcVar6 = '\x01';
  }
  return 0;
}



// FUN_0c24fb90 @ 0xc24fb90  (thumb)

int FUN_0c24fb90(int param_1,int param_2,int param_3)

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
    iVar4 = FUN_0c261220(param_3,0x2cb42e70,4);
  }
  else {
    iVar7 = iVar8 + 0x218;
    pcVar6 = (char *)(iVar8 + 0x201);
    iVar4 = FUN_0c261220(param_3,0x2cb42e70,4);
  }
  if (iVar4 != 0) {
    pbVar5 = (byte *)(param_3 + 4);
    bVar1 = *(byte *)(param_3 + 4);
    while (uVar3 = (uint)bVar1, uVar3 != 0) {
      if ((uVar3 != 0x20) && (4 < uVar3 - 9)) {
        iVar8 = FUN_0c234cc8(pbVar5,&uStack_34,&uStack_30);
        if (iVar8 != 0) {
          return iVar8;
        }
        FUN_0c2351e4(auStack_2c);
        FUN_0c235214(auStack_2c,uStack_34,uStack_30,&UNK_0c301a7d);
        iVar8 = FUN_0c269b14(param_1,auStack_2c,iVar7);
        FUN_0c2351f8(auStack_2c);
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
        FUN_0c23f820(param_1,0x2cb43cbc);
      }
      FUN_0c26a0fc(iVar8 + 0x204);
      FUN_0c26a0fc(iVar8 + 0x218);
    }
    else {
      if (cVar2 == '\x03') {
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb43cd0);
        }
        FUN_0c26a0fc(iVar8 + 0x204);
        FUN_0c26a0fc(iVar8 + 0x218);
        *pcVar6 = '\0';
        return 9;
      }
      if (cVar2 != '\0') {
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
          return 9;
        }
        FUN_0c23f820(param_1,0x2cb43ce8);
        return 9;
      }
    }
    *pcVar6 = '\x01';
  }
  return 0;
}



// FUN_0c0f7200 @ 0xc0f7200  (thumb)

int FUN_0c0f7200(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 auStack_7c [2];
  char *pcStack_74;
  char *apcStack_70 [16];
  int iStack_30;
  byte bStack_21;
  
  auStack_7c[0] = param_1;
  iVar1 = FUN_0c0f24c4(auStack_7c,&pcStack_74,2);
  if (iVar1 == 0) {
    apcStack_70[0] = pcStack_74;
    iVar1 = FUN_0c0f1a08(0x460);
    if (iVar1 != 0) {
      *(int *)(pcStack_74 + 0x10) = iVar1;
      *(int *)(pcStack_74 + 0x14) = iVar1 + 0x200;
      iVar2 = FUN_0c0f454c(apcStack_70,auStack_7c[0]);
      if (iVar2 == 0) {
        if ((bStack_21 & 0xa0) == 0) {
          uVar3 = *(ushort *)(param_2 + 10) & 0xff | *(ushort *)(param_2 + 10) & 0xff00 |
                  (*(ushort *)(param_2 + 8) & 0xff) << 0x10 |
                  (uint)(*(ushort *)(param_2 + 8) >> 8) << 0x18;
          if (*pcStack_74 == '\x04') {
            *(uint *)(*(int *)(pcStack_74 + 0x14) + 0xc) = uVar3;
            iVar2 = FUN_0c0f2fac(apcStack_70);
            if (iVar2 != 0) goto LAB_0c0f7294;
          }
          else {
            *(uint *)(iStack_30 + 0x16) = uVar3;
            pcStack_74[3] = '\x01';
          }
          iVar2 = FUN_0c0f1b14(pcStack_74);
        }
        else {
          iVar2 = 6;
        }
      }
LAB_0c0f7294:
      FUN_0c0f1a14(iVar1);
      return iVar2;
    }
    iVar1 = 0x11;
  }
  return iVar1;
}



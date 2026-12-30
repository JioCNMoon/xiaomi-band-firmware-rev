// FUN_0c2e9dcc @ 0xc2e9dcc  (thumb)

void FUN_0c2e9dcc(byte *param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  
  uVar5 = (uint)*param_1;
  if (uVar5 == 0) {
    pcVar6 = *(char **)(param_1 + 0x18);
    if (*pcVar6 == '\x02') goto LAB_0c2e9dfa;
    uVar2 = 0x130;
    while( true ) {
      FUN_0c064b8a(0x2c6e9eb6,uVar2);
LAB_0c2e9dfa:
      if (pcVar6[1] == '\x06') break;
      uVar2 = 0x131;
    }
    uVar5 = (uint)*(ushort *)(pcVar6 + 2);
    if (uVar5 == 4) {
      uVar5 = (uint)*(ushort *)(pcVar6 + 8);
      if (uVar5 == 0x14) {
        pcVar3 = (char *)FUN_0c0667a4(*(undefined4 *)(pcVar6 + 0x10),0x5f);
        if (pcVar3 != (char *)0x0) {
          while (pcVar3 = pcVar3 + 1, *pcVar3 != '\0') {
            cVar1 = SeApi_Probesector_lower_layer();
            *pcVar3 = cVar1;
          }
        }
        FUN_0c42b7f4(*(undefined4 *)(pcVar6 + 0x10));
        uVar5 = *(uint *)(pcVar6 + 0x10);
        uVar2 = 6;
        uVar4 = 0x2c6ea32c;
        goto FUN_0c2e9de0;
      }
      uVar4 = 0x2c6ea00c;
    }
    else {
      uVar4 = 0x2c6e9fea;
    }
  }
  else {
    uVar4 = 0x2c69264e;
  }
  uVar2 = 3;
FUN_0c2e9de0:
  FUN_0c06b0e8(uVar2,uVar4,0x2c6e919f,0x2c6ebe38,uVar5);
  return;
}



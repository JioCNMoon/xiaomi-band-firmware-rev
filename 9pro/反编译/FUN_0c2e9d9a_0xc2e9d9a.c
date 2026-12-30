// FUN_0c2e9d9a @ 0xc2e9d9a  (thumb)

void FUN_0c2e9d9a(void)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  
  FUN_0c064b8a(0x2c6ea2cd,0x79,0x2c5d8d27);
  pcVar1 = pcRam00000025;
  uVar6 = (uint)bRam0000000d;
  if (uVar6 == 0) {
    if (*pcRam00000025 == '\x02') goto LAB_0c2e9dfa;
    uVar3 = 0x130;
    while( true ) {
      FUN_0c064b8a(0x2c6e9eb6,uVar3);
LAB_0c2e9dfa:
      if (pcVar1[1] == '\x06') break;
      uVar3 = 0x131;
    }
    uVar6 = (uint)*(ushort *)(pcVar1 + 2);
    if (uVar6 == 4) {
      uVar6 = (uint)*(ushort *)(pcVar1 + 8);
      if (uVar6 == 0x14) {
        pcVar4 = (char *)FUN_0c0667a4(*(undefined4 *)(pcVar1 + 0x10),0x5f);
        if (pcVar4 != (char *)0x0) {
          while (pcVar4 = pcVar4 + 1, *pcVar4 != '\0') {
            cVar2 = SeApi_Probesector_lower_layer();
            *pcVar4 = cVar2;
          }
        }
        FUN_0c42b7f4(*(undefined4 *)(pcVar1 + 0x10));
        uVar6 = *(uint *)(pcVar1 + 0x10);
        uVar3 = 6;
        uVar5 = 0x2c6ea32c;
        goto FUN_0c2e9de0;
      }
      uVar5 = 0x2c6ea00c;
    }
    else {
      uVar5 = 0x2c6e9fea;
    }
  }
  else {
    uVar5 = 0x2c69264e;
  }
  uVar3 = 3;
FUN_0c2e9de0:
  FUN_0c06b0e8(uVar3,uVar5,0x2c6e919f,0x2c6ebe38,uVar6);
  return;
}



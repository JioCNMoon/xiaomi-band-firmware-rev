// FUN_0c66b340 @ 0xc66b340  (thumb)

undefined4 FUN_0c66b340(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = uRam2cd50200;
  uStack_24 = uRam2cd50204;
  uStack_20 = uRam2cd50208;
  uStack_1c = uRam2cd5020c;
  pcVar2 = *(char **)(param_1 + 8);
  if ((*(char *)(param_1 + 2) == '\x12') && (*pcVar2 == -0x7f)) {
    uVar3 = (uint)(byte)pcVar2[1];
    pcVar2 = pcVar2 + 2;
    iVar1 = FUN_0c130b48(pcVar2,&uStack_28,uVar3);
    if (iVar1 == 0) {
      if (pcVar2[uVar3] != -0x7e) {
        return 0;
      }
      if (pcVar2[uVar3 + 3] != -0x60) {
        return 0;
      }
      if (pcVar2[uVar3 + 4] != -2) {
        return 0;
      }
      if (iRam20128514 == 0xff) {
        FUN_0c66b1d4(0x22,param_1);
        return 1;
      }
      if (pcVar2[uVar3 + 6] == '\x01') {
        if (iRam20128514 != 1) {
          FUN_0c66b1d4(1,param_1);
          return 1;
        }
      }
      else if (pcVar2[uVar3 + 6] == '\0') {
        if (iRam20128514 != 0) {
          FUN_0c66b1d4(2,param_1);
          return 1;
        }
        return 0;
      }
      return 0;
    }
  }
  return 0;
}



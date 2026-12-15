// FUN_0c9a79a8 @ 0xc9a79a8  (thumb)

undefined4 FUN_0c9a79a8(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = uRam2ce1231c;
  uStack_24 = uRam2ce12320;
  uStack_20 = uRam2ce12324;
  uStack_1c = uRam2ce12328;
  pcVar2 = *(char **)(param_1 + 8);
  if ((*(char *)(param_1 + 2) == '\x12') && (*pcVar2 == -0x7f)) {
    uVar3 = (uint)(byte)pcVar2[1];
    pcVar2 = pcVar2 + 2;
    iVar1 = FUN_0ca4ed90(pcVar2,&uStack_28,uVar3);
    if ((iVar1 == 0) &&
       (((pcVar2[uVar3] == -0x7e && (pcVar2[uVar3 + 3] == -0x60)) && (pcVar2[uVar3 + 4] == -2)))) {
      if (iRam2011f07c == 0xff) {
        FUN_0c9a783c(0x22,param_1);
        return 1;
      }
      if (pcVar2[uVar3 + 6] == '\x01') {
        if (iRam2011f07c != 1) {
          FUN_0c9a783c(1,param_1);
          return 1;
        }
      }
      else if ((pcVar2[uVar3 + 6] == '\0') && (iRam2011f07c != 0)) {
        FUN_0c9a783c(2,param_1);
        return 1;
      }
    }
  }
  return 0;
}



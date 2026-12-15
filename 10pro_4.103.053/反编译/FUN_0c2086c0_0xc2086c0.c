// FUN_0c2086c0 @ 0xc2086c0  (thumb)

int FUN_0c2086c0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined1 uStack_85;
  undefined1 auStack_84 [108];
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  if (param_2 == 2) {
    uVar7 = *(undefined4 *)(param_3 + 4);
    iVar1 = FUN_0c200cec(uVar7);
    uVar4 = 0x2cce9ee0;
    if (iVar1 != 0) {
      uVar4 = 0x2cbd9f88;
    }
    (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9fa8,uVar7,uVar4);
    return iVar1;
  }
  (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9f90);
  pcVar5 = (char *)0x2cbd90c0;
  iVar1 = FUN_0ca3e3b0(0x2cbd9f44);
  if (iVar1 == 0) {
LAB_0c208678:
    (**(code **)(param_1 + 0x18))(param_1,0x2cbd9f50,pcVar5,0x2cbd9780);
    pcVar6 = *(code **)(param_1 + 0x18);
    puVar3 = (undefined4 *)FUN_0ca40254();
    (*pcVar6)(param_1,0x2cd8065c,pcVar5,0x2cbd95f8,*puVar3);
    iVar1 = -1;
  }
  else {
    while (pcVar5 = (char *)norflash_calib_magic_word_valid_2(iVar1), pcVar5 != (char *)0x0) {
      if (*pcVar5 == '\b') {
        pcVar5 = pcVar5 + 1;
        iVar2 = FUN_0c200dc4(pcVar5,&uStack_85);
        if (-1 < iVar2) {
          if (param_1 == 0) {
            FUN_0ca3dfe4(0x2cbd9f14,0xbc,0);
            goto LAB_0c208678;
          }
          FUN_0ca46938(auStack_84,0x6c,0x2cbd9f34,pcVar5);
          FUN_0c207dec(param_1,0x2cbd8ff4,auStack_84);
        }
      }
    }
    FUN_0ca3e3ec(iVar1);
    iVar1 = 0;
  }
  return iVar1;
}



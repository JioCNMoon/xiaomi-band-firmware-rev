// FUN_0c208610 @ 0xc208610  (thumb)

undefined4 FUN_0c208610(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined1 uStack_85;
  undefined1 auStack_84 [112];
  
  iVar1 = FUN_0ca3e3b0(0x2cbd9f44);
  if (iVar1 == 0) {
LAB_0c208678:
    (**(code **)(param_1 + 0x18))(param_1,0x2cbd9f50,param_2,0x2cbd9780);
    pcVar5 = *(code **)(param_1 + 0x18);
    puVar4 = (undefined4 *)FUN_0ca40254();
    (*pcVar5)(param_1,0x2cd8065c,param_2,0x2cbd95f8,*puVar4);
    uVar2 = 0xffffffff;
  }
  else {
    while (param_2 = (char *)norflash_calib_magic_word_valid_2(iVar1), param_2 != (char *)0x0) {
      if (*param_2 == '\b') {
        param_2 = param_2 + 1;
        iVar3 = FUN_0c200dc4(param_2,&uStack_85);
        if (-1 < iVar3) {
          if (param_1 == 0) {
            FUN_0ca3dfe4(0x2cbd9f14,0xbc,0);
            goto LAB_0c208678;
          }
          FUN_0ca46938(auStack_84,0x6c,0x2cbd9f34,param_2);
          FUN_0c207dec(param_1,0x2cbd8ff4,auStack_84);
        }
      }
    }
    FUN_0ca3e3ec(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}



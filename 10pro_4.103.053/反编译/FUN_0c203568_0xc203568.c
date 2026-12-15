// FUN_0c203568 @ 0xc203568  (thumb)

int FUN_0c203568(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;
  undefined1 auStack_90 [8];
  uint uStack_88;
  
  iVar1 = FUN_0ca3e3b0(param_2);
  if (iVar1 == 0) {
    pcVar6 = *(code **)(param_1 + 0x18);
    puVar4 = (undefined4 *)FUN_0ca40254();
    (*pcVar6)(param_1,0x2cd8065c,0x2cbd8e58,0x2cbd95f8,*puVar4);
    iVar5 = -1;
  }
  else {
    iVar5 = 0;
    while (iVar2 = norflash_calib_magic_word_valid_2(iVar1), iVar3 = iVar5, iVar2 != 0) {
      while( true ) {
        if (iVar3 != 0) goto LAB_0c20358e;
        iVar2 = iVar2 + 1;
        iVar3 = func_0x0c597140(iVar2,0x2cc774f8);
        if ((iVar3 != 0) && (iVar3 = func_0x0c597140(iVar2,0x2cbc9d20), iVar3 != 0)) break;
        iVar2 = norflash_calib_magic_word_valid_2(iVar1);
        iVar3 = iVar2;
      }
      iVar3 = FUN_0c208090(param_1,param_2,iVar2);
      iVar5 = -1;
      if (iVar3 != 0) {
        iVar5 = FUN_0ca29b30(iVar3,auStack_90);
        if (iVar5 == 0) {
          iVar2 = FUN_0c208090(param_1,param_3,iVar2);
          if (iVar2 == 0) {
            iVar5 = -1;
          }
          else {
            if ((uStack_88 & 0xf000) == 0x4000) {
              iVar5 = FUN_0ca27f7c(iVar2,0x1fd);
              if (iVar5 == 0) {
                iVar5 = FUN_0c203568(param_1,iVar3,iVar2);
              }
              else {
                pcVar6 = *(code **)(param_1 + 0x18);
                puVar4 = (undefined4 *)FUN_0ca40254();
                (*pcVar6)(param_1,0x2cd8065c,0x2cbd8e58,0x2cbd9208,*puVar4);
              }
            }
            else {
              iVar5 = FUN_0c2033d4(param_1,iVar3,iVar2);
            }
            FUN_0ca57f88(iVar2);
          }
        }
        else {
          pcVar6 = *(code **)(param_1 + 0x18);
          puVar4 = (undefined4 *)FUN_0ca40254();
          (*pcVar6)(param_1,0x2cd8065c,0x2cbd8e58,0x2cbd9600,*puVar4);
        }
        FUN_0ca57f88(iVar3);
      }
    }
LAB_0c20358e:
    FUN_0ca3e3ec(iVar1);
  }
  return iVar5;
}



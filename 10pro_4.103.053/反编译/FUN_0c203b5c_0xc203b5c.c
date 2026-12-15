// FUN_0c203b5c @ 0xc203b5c  (thumb)

longlong FUN_0c203b5c(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  code *pcVar6;
  longlong lVar7;
  undefined1 auStack_90 [8];
  uint uStack_88;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  iVar2 = FUN_0ca29d0c(param_2,auStack_90);
  lVar1 = CONCAT44(uStack_6c,uStack_70);
  if (iVar2 < 0) {
    pcVar6 = *(code **)(param_1 + 0x18);
    puVar5 = (undefined4 *)FUN_0ca40254();
    (*pcVar6)(param_1,0x2cd8065c,0x2cbd91ac,0x2cbd9600,*puVar5);
    return 0;
  }
  if ((uStack_88 & 0xf000) == 0x4000) {
    iVar2 = FUN_0ca3e3b0(param_2);
    if (iVar2 == 0) {
      pcVar6 = *(code **)(param_1 + 0x18);
      puVar5 = (undefined4 *)FUN_0ca40254();
      (*pcVar6)(param_1,0x2cd8065c,0x2cbd91ac,0x2cbd95f8,*puVar5);
    }
    else {
LAB_0c203bd2:
      iVar3 = norflash_calib_magic_word_valid_2(iVar2);
      if (iVar3 != 0) {
        while( true ) {
          iVar3 = iVar3 + 1;
          iVar4 = func_0x0c597140(iVar3,0x2cc774f8);
          if ((iVar4 == 0) || (iVar4 = func_0x0c597140(iVar3,0x2cbc9d20), iVar4 == 0))
          goto LAB_0c203bd2;
          iVar3 = FUN_0c208090(param_1,param_2,iVar3);
          if (iVar3 == 0) break;
          lVar7 = FUN_0c203b5c(param_1,iVar3,param_3,param_4,param_5 + 1);
          lVar1 = lVar7 + lVar1;
          FUN_0ca57f88(iVar3);
          iVar3 = norflash_calib_magic_word_valid_2(iVar2);
          if (iVar3 == 0) goto LAB_0c203c30;
        }
        pcVar6 = *(code **)(param_1 + 0x18);
        puVar5 = (undefined4 *)FUN_0ca40254();
        (*pcVar6)(param_1,0x2cd8065c,0x2cbd91ac,0x2cbd9680,*puVar5);
        goto LAB_0c203bd2;
      }
LAB_0c203c30:
      FUN_0ca3e3ec(iVar2);
    }
  }
  else {
    if (param_5 == 0) goto LAB_0c203baa;
    if ((param_3 & 2) == 0) {
      return lVar1;
    }
  }
  if (param_4 < param_5) {
    return lVar1;
  }
LAB_0c203baa:
  FUN_0c203a60(param_1,param_2,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20),param_3);
  return lVar1;
}



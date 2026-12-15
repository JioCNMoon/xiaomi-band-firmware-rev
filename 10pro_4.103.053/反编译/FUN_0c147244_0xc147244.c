// FUN_0c147244 @ 0xc147244  (thumb)

void FUN_0c147244(undefined4 param_1,int param_2,int param_3,int *param_4,int *param_5,
                 undefined4 *param_6,code *param_7)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [408];
  int *piStack_90;
  undefined4 *puStack_8c;
  code *pcStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  int iStack_7c;
  undefined2 uStack_74;
  undefined1 uStack_72;
  undefined4 uStack_70;
  ushort uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int aiStack_58 [4];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_38 [20];
  
  puStack_80 = param_6;
  pcStack_88 = param_7;
  uStack_84 = param_1;
  if (((*(int *)(param_2 + 0x2c) == 0) && (*(int *)(param_2 + 0x30) == 0x100)) &&
     (*(int *)(param_2 + 0x34) == 0x100)) {
    uStack_74 = (undefined2)*(undefined4 *)(param_2 + 0x48);
    uStack_72 = (undefined1)((uint)*(undefined4 *)(param_2 + 0x48) >> 0x10);
    uStack_6c = uStack_6c & 0xfe00 | (ushort)*(undefined4 *)(param_3 + 0x34) & 0x1ff;
    uStack_70 = *(undefined4 *)(param_3 + 0x30);
    if (*(int *)(param_3 + 0x2c) == 0) {
      uStack_68 = *param_6;
      uStack_64 = param_6[1];
      uStack_60 = param_6[2];
      uStack_5c = param_6[3];
      FUN_0c172df8(&uStack_68,-*param_5,-param_5[1]);
      if (param_4 == (int *)0x0) {
        param_4 = aiStack_58;
      }
      goto LAB_0c1472b0;
    }
  }
  else {
    if (*(int *)(param_3 + 0x2c) == 0) {
      iVar1 = FUN_0c17a228(0x2cbdad48);
      if (iVar1 != 0) {
        pcVar3 = (char *)(iVar1 + 0x2cbdad49);
        do {
          pcVar3 = pcVar3 + -1;
          if ((*pcVar3 == '/') || (*pcVar3 == '\\')) {
            iVar1 = iVar1 + 1;
            break;
          }
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      uVar2 = FUN_0c17d984();
      if (pcRam201014e4 != (code *)0x0) {
        FUN_0c17a1d8(auStack_328,0x100,0x2cbdad80,&param_6);
        FUN_0c17a1b4(auStack_228,0x200,0x2cbe06dc,uRam2cd866c0,uVar2 / 1000,uVar2 % 1000,
                     uVar2 - uRam201014e8,0x2cd81398,auStack_328,iVar1 + 0x2cbdad48,0x154);
        (*pcRam201014e4)(2,auStack_228);
      }
      uRam201014e8 = uVar2;
      return;
    }
    uStack_74 = (undefined2)*(undefined4 *)(param_2 + 0x48);
    uStack_72 = (undefined1)((uint)*(undefined4 *)(param_2 + 0x48) >> 0x10);
    uStack_6c = uStack_6c & 0xfe00 | (ushort)*(undefined4 *)(param_3 + 0x34) & 0x1ff;
    uStack_70 = *(undefined4 *)(param_3 + 0x30);
  }
  if ((param_4 == (int *)0x0) || (*param_4 == -0x1fffffff)) {
    piStack_90 = param_5;
    puStack_8c = param_6;
    (*param_7)(param_1,param_2,param_3,&uStack_74);
    return;
  }
  uStack_68 = *param_6;
  uStack_64 = param_6[1];
  uStack_60 = param_6[2];
  uStack_5c = param_6[3];
  FUN_0c172df8(&uStack_68,-*param_5,-param_5[1]);
LAB_0c1472b0:
  *param_4 = -0x1fffffff;
  param_4[1] = -0x1fffffff;
  param_4[2] = -0x1fffffff;
  param_4[3] = -0x1fffffff;
  iStack_7c = param_3;
  while( true ) {
    iVar1 = FUN_0c14b498(iStack_7c,&uStack_68,param_4);
    iStack_48 = *param_4;
    iStack_44 = param_4[1];
    iStack_40 = param_4[2];
    iStack_3c = param_4[3];
    FUN_0c172df8(&iStack_48,*param_5,param_5[1]);
    if (iVar1 != 1) break;
    iVar1 = FUN_0c172e1c(auStack_38,puStack_80,&iStack_48);
    if (iVar1 != 0) {
      puStack_8c = (undefined4 *)auStack_38;
      piStack_90 = &iStack_48;
      (*pcStack_88)(uStack_84,param_2,iStack_7c,&uStack_74);
    }
  }
  return;
}



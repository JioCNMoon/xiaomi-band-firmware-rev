// FUN_0c3c5544 @ 0xc3c5544  (thumb)

void FUN_0c3c5544(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  char *pcVar10;
  
  param_4[-4] = 0;
  param_4[-3] = 0;
  iVar1 = FUN_0ca3e3b0();
  if (iVar1 == 0) {
    piVar5 = (int *)FUN_0ca40254();
    *(int *)(param_3 + 0x40) = -*piVar5;
    puVar6 = (undefined4 *)FUN_0ca40254();
    uVar9 = *puVar6;
    puVar6 = (undefined4 *)FUN_0ca40254();
    uVar7 = FUN_0c27b2fc(*puVar6);
    FUN_0c3c5000(3,0x2cc12174,0x2cc12164,899,uVar9,uVar7,param_1);
  }
  else {
    puVar8 = (undefined1 *)(param_1 + param_2);
LAB_0c3c5576:
    pcVar2 = (char *)norflash_calib_magic_word_valid_2(iVar1);
    if (pcVar2 != (char *)0x0) {
      while( true ) {
        iVar3 = FUN_0c3a11b8(*(undefined4 *)(param_3 + 0x6c));
        if (iVar3 != 0) {
          *(undefined1 *)(param_1 + param_2) = 0;
          goto LAB_0c3c560e;
        }
        pcVar10 = pcVar2 + 1;
        iVar3 = func_0x0c597140(pcVar10,0x2cc774f8);
        if ((iVar3 == 0) || (iVar3 = func_0x0c597140(pcVar10,0x2cbc9d20), iVar3 == 0))
        goto LAB_0c3c5576;
        uVar4 = FUN_0ca46938(puVar8,0x100U - param_2,0x2cbee124,pcVar10);
        if ((int)uVar4 < 0) {
          *puVar8 = 0;
          FUN_0c3c5000(3,0x2cc121c0,0x2cc12164,0x399,param_1,pcVar10);
          goto LAB_0c3c5576;
        }
        if (0x100U - param_2 <= uVar4) {
          *puVar8 = 0;
          FUN_0c3c5000(3,0x2cc1220c,0x2cc12164,0x39f,param_1,pcVar10);
          goto LAB_0c3c5576;
        }
        pcVar10 = (char *)FUN_0c3c5444(param_1,param_3);
        if (pcVar10 == (char *)0x0) goto LAB_0c3c5576;
        if (((*(int *)(param_3 + 0x68) == 4) && (*pcVar2 == '\x04')) &&
           (*(int *)(param_3 + 0x58) == 1)) {
          if (param_5 + 1U < 0x10) {
            FUN_0c3c5544(param_1,param_2 + uVar4,param_3,pcVar10 + 0x28,param_5 + 1U);
          }
          else {
            FUN_0c3c5000(3,0x2cc12250,0x2cc12164,0x3af,0x10,param_1);
          }
        }
        *(int *)(pcVar10 + 0x20) = *param_4;
        *(int **)(pcVar10 + 0x24) = param_4;
        *(char **)(*param_4 + 4) = pcVar10 + 0x20;
        *param_4 = (int)(pcVar10 + 0x20);
        if (*pcVar10 != '\0') break;
        param_4[-3] = param_4[-3] + 1;
        pcVar2 = (char *)norflash_calib_magic_word_valid_2(iVar1);
        if (pcVar2 == (char *)0x0) goto LAB_0c3c560e;
      }
      param_4[-4] = param_4[-4] + 1;
      goto LAB_0c3c5576;
    }
LAB_0c3c560e:
    FUN_0ca3e3ec(iVar1);
    *(undefined1 *)(param_1 + param_2) = 0;
  }
  return;
}



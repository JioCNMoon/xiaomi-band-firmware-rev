// FUN_0c5ea038 @ 0xc5ea038  (thumb)

void FUN_0c5ea038(undefined4 param_1,short *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  short sStack_2e;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  if (*param_2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc3f200,0x2cc3eeac);
    param_3 = param_3 - 1 & 0xff;
    param_2 = param_2 + 10;
    if (param_3 == 0) {
      uVar3 = 6;
      uVar4 = 0x2cc3f224;
      goto code_r0x0ca4ef40;
    }
  }
  iVar1 = FUN_0ca284b8(0x2cc3f18c,0x26,0x1a4);
  if (-1 < iVar1) {
    iVar5 = param_3 - 1;
    sStack_2e = 0;
    FUN_0ca2a76c(iVar1,&sStack_2e);
    param_2 = param_2 + iVar5 * 10;
    do {
      uStack_28 = *(undefined4 *)(param_2 + 2);
      uStack_2c = *(undefined4 *)param_2;
      puStack_24 = *(undefined4 **)(param_2 + 4);
      uStack_20 = *(undefined4 *)(param_2 + 6);
      uStack_1c = *(undefined4 *)(param_2 + 8);
      iVar2 = FUN_0ca2a76c(iVar1,&uStack_2c,0x14);
      param_2 = param_2 + -10;
      if (iVar2 != 0x14) {
        FUN_0ca4ef40(3,0,0x2cc3f268,0x2cc3eeac,iVar5);
        break;
      }
      iVar5 = iVar5 + -1;
      sStack_2e = sStack_2e + 1;
    } while (iVar5 != -1);
    FUN_0ca27eb8(iVar1,0,0,0,0);
    FUN_0ca2a76c(iVar1,&sStack_2e);
    FUN_0ca2ac70(iVar1);
    FUN_0ca2661c(iVar1);
    FUN_0ca4ef40(6,0,0x2cc3f288,0x2cc3eeac,sStack_2e);
    return;
  }
  uVar3 = 3;
  uVar4 = 0x2cc3f248;
code_r0x0ca4ef40:
  uStack_4 = 0x2cc3eeac;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(uVar3,0,uVar4,&puStack_24);
  }
  return;
}



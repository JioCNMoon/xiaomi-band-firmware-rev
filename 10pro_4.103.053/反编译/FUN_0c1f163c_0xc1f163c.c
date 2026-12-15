// FUN_0c1f163c @ 0xc1f163c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1f163c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iStack_30;
  int iStack_2c;
  
  if (*param_1 < 0) {
    return;
  }
  iVar2 = FUN_0ca65968(*param_1,&iStack_30,8,0);
  if (iVar2 < 0) {
    puVar7 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbd2dac,0x2cbcb8a4,0x2cbd2cf0,0x2cd7ba90,iVar2,*puVar7);
  }
  else {
    if ((iRam200feadc == 0) && (iRam200feadc = ps_record_2(0x18,1), iRam200feadc == 0)) {
      FUN_0ca3dfe4(0x2cbd2cf4,0x1d9,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar1 = iStack_2c;
    iVar2 = iStack_30;
    puVar7 = (undefined4 *)0x2cd7bac8;
    do {
      uVar9 = *puVar7;
      iVar3 = func_0x0c5975d8(uVar9);
      iVar4 = func_0x0c5975d8(*(undefined4 *)(iVar1 + 4));
      if (iVar3 == iVar4) {
        uVar8 = *(undefined4 *)(iVar1 + 4);
        uVar5 = func_0x0c5975d8(uVar8);
        iVar3 = FUN_0ca4eea8(uVar9,uVar8,uVar5);
        if ((iVar3 == 0) && ((code *)puVar7[1] != (code *)0x0)) {
          (*(code *)puVar7[1])(iVar2,iVar1);
          goto LAB_0c1f16c8;
        }
      }
      puVar7 = puVar7 + 3;
    } while (puVar7 != (undefined4 *)0x2cd7baec);
    FUN_0ca4ef40(6,0,0x2cbd2dd4,0x2cbcb8a4,0x2cbd2cf0,0x2cd7ba28);
    puVar7 = (undefined4 *)0x2cd7bac8;
    do {
      puVar6 = puVar7 + 3;
      FUN_0ca4ef40(6,0,0x2cbd2e04,0x2cbcb8a4,0x2cbd2cf0,0x2cd7ba28,*puVar7,puVar7[2]);
      puVar7 = puVar6;
    } while (puVar6 != (undefined4 *)0x2cd7baec);
LAB_0c1f16c8:
    if (0 < iStack_30) {
      iVar2 = 0;
      do {
        FUN_0ca57f88(*(undefined4 *)(iStack_2c + iVar2 * 4));
        iVar2 = iVar2 + 1;
      } while (iVar2 < iStack_30);
    }
    FUN_0ca57f88(iStack_2c);
  }
  return;
}



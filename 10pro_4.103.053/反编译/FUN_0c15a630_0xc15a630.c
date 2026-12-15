// FUN_0c15a630 @ 0xc15a630  (thumb)

void FUN_0c15a630(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_68 [72];
  undefined4 uStack_20;
  
  uVar1 = func_0x0c195dac();
  iVar2 = func_0x0c19615c(param_1);
  switch(uVar1) {
  case 0x12:
    uRam20101305 = true;
    goto code_r0x0c165c8c;
  case 0x13:
    uRam20101305 = false;
code_r0x0c165c8c:
    uStack_20 = 0x2cbddc88;
    if ((bool)uRam20101305) {
      uStack_20 = 0x2cbddc80;
    }
    FUN_0c175ce8(4,0x2cbdd238,0x59b,0x2cd820f8);
    return;
  case 0x15:
    func_0x0c196374(auStack_68,&uStack_88,&uStack_84);
    func_0x0c195be4(0x30,&uStack_80);
    FUN_0c175ce8(4,0x2cbdd238,0x51,0x2cd82290,0x2cbdd27c,auStack_68,uStack_88,uStack_84,uStack_80);
    func_0x0c196344(&uStack_78);
    FUN_0c175ce8(4,0x2cbdd238,0x59,0x2cd82290,0x2cbdd2c0,uStack_78);
    FUN_0c175ce8(4,0x2cbdd238,0x5a,0x2cd82290,0x2cbdd2dc,uStack_74);
    FUN_0c175ce8(4,0x2cbdd238,0x5b,0x2cd82290,0x2cbdd300,uStack_70);
    puVar6 = (undefined4 *)0x2cd8200c;
    uVar5 = 0;
    do {
      iVar2 = func_0x0c1961dc(uVar5 & 0xff);
      puVar6 = puVar6 + 1;
      uVar1 = *puVar6;
      if (iVar2 == 0) {
        uVar8 = 0x2cbbf688;
      }
      else {
        uVar8 = 0x2cbbf684;
      }
      uVar4 = uVar5 + 1;
      FUN_0c175ce8(4,0x2cbdd238,0x60,0x2cd82290,0x2cbdd320,uVar5,uVar1,uVar8);
      uVar5 = uVar4;
    } while (uVar4 != 0x2e);
    uStack_7c = 0;
    func_0x0c195c6c(&uStack_7c);
    FUN_0c175ce8(4,0x2cbdd238,0x67,0x2cd82290,0x2cbdd338,uStack_7c,uVar1,uVar8);
    return;
  case 0x25:
    uVar1 = FUN_0c160b1c(*(undefined4 *)(iVar2 + 0x28));
    FUN_0c171d14(uVar1,0);
                    /* WARNING: Could not recover jumptable at 0x0c171d22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(iVar2 + 0x2c) + 0x1c))(*(int **)(iVar2 + 0x2c),0);
    return;
  case 0x37:
    uVar1 = FUN_0c165c14();
    *(undefined4 *)(iVar2 + 0x1dc) = uVar1;
    break;
  case 0x3a:
    fVar7 = (float)FUN_0c165c14();
    fVar7 = fVar7 - *(float *)(iVar2 + 0x1dc);
    *(float *)(iVar2 + 0x1e0) = fVar7;
    pfVar3 = *(float **)(param_1 + 0x10);
    if (pfVar3 != (float *)0x0) {
      *pfVar3 = *pfVar3 + fVar7;
      return;
    }
  }
  return;
}



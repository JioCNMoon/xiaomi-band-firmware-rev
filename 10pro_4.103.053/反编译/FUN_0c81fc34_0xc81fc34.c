// FUN_0c81fc34 @ 0xc81fc34  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c82389e) */

undefined1 * FUN_0c81fc34(undefined1 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  uVar2 = uStack_28;
  uStack_28 = uStack_28 & 0xffffff00;
  uStack_24 = 0;
  if (param_1[0x11] == '\x02') {
    uStack_30 = 0x2cdec5f8;
    uStack_28 = CONCAT31(SUB43(uVar2,1),1);
    FUN_0ca4ef40(3,0,0x2ccb01b4,0x2ccb1358);
    puVar4 = (undefined1 *)FUN_0c81f560(&uStack_28,0);
    return puVar4;
  }
  if (param_1[0x11] != '\0') {
    return param_1;
  }
  FUN_0ca46938(0x2011537c,0x100,0x2cbcdb0c,0x2cbcd8a0);
  iVar3 = 0xb;
  puVar4 = param_1 + 0x10;
  do {
    param_1 = param_1 + 1;
    iVar1 = FUN_0ca46938(iVar3 + 0x2011537c,0x100 - iVar3,0x2cce93bc,*param_1);
    iVar3 = iVar3 + iVar1;
  } while (param_1 != puVar4);
  uStack_30 = 0x2cdec5f8;
  uStack_2c = 0x2011537c;
  FUN_0ca4ef40(6,0,0x2ccb01e8,0x2ccb1358);
  uStack_4c = 0;
  iStack_48 = 0;
  if ((piRam201154bc == (int *)0x0) || (*piRam201154bc == 0)) {
    FUN_0ca4ef40(3,0,0x2ccb12a8,0x2ccb1358,0x2cdec804);
LAB_0c8238e2:
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0ca4eed4(0x2011537c,0x2f);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb1058,0x2ccb1358,0x2cdec804,0x2011537c);
      goto LAB_0c8238e2;
    }
    iVar3 = iVar3 + 1;
    uVar2 = func_0x0c597140(*piRam201154bc,iVar3);
    if (uVar2 == 0) {
      FUN_0ca4ef40(6,0,0x2ccb1300,0x2ccb1358,0x2cdec804,0x2011537c);
      iVar1 = FUN_0c8d4558(0x2011547c,piRam201154bc,0x2011537c,iVar3);
      if (-1 < iVar1) {
        uStack_44 = 0xc;
        puStack_40 = &uStack_3c;
        uStack_3c = 0x2011547c;
        uStack_38 = uVar2;
        uStack_34 = uVar2;
        uStack_30 = uVar2;
        uStack_2c = uVar2;
        uStack_28 = uVar2;
        uStack_24 = uVar2;
        FUN_0c8f7474(0x20001,&uStack_44,1);
        FUN_0c8d4568(0x2011547c);
        uStack_4c = uStack_4c & 0xffffff00;
        iStack_48 = iVar3;
        goto LAB_0c8238c2;
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccb12c8,0x2ccb1358,0x2cdec804,*piRam201154bc,iVar3);
    }
  }
  uStack_4c = CONCAT31(uStack_4c._1_3_,1);
  iStack_48 = iVar3;
LAB_0c8238c2:
  FUN_0c81f560(&uStack_4c,0);
  return (undefined1 *)0x0;
}



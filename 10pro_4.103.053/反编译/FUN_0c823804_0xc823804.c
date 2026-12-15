// FUN_0c823804 @ 0xc823804  (thumb)

undefined4 FUN_0c823804(undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  uStack_4c = 0;
  iStack_48 = 0;
  if ((piRam201154bc == (int *)0x0) || (*piRam201154bc == 0)) {
    FUN_0ca4ef40(3,0,0x2ccb12a8,0x2ccb1358,0x2cdec804);
LAB_0c8238e2:
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0ca4eed4(param_1,0x2f);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb1058,0x2ccb1358,0x2cdec804,param_1);
      goto LAB_0c8238e2;
    }
    iVar1 = iVar1 + 1;
    iVar2 = func_0x0c597140(*piRam201154bc,iVar1);
    if (iVar2 == 0) {
      FUN_0ca4ef40(6,0,0x2ccb1300,0x2ccb1358,0x2cdec804,param_1);
      iVar3 = FUN_0c8d4558(0x2011547c,piRam201154bc,param_1,iVar1);
      if (-1 < iVar3) {
        uStack_44 = 0xc;
        puStack_40 = &uStack_3c;
        uStack_3c = 0x2011547c;
        iStack_38 = iVar2;
        iStack_34 = iVar2;
        iStack_30 = iVar2;
        iStack_2c = iVar2;
        iStack_28 = iVar2;
        iStack_24 = iVar2;
        FUN_0c8f7474(0x20001,&uStack_44,1);
        FUN_0c8d4568(0x2011547c);
        uStack_4c = uStack_4c & 0xffffff00;
        iStack_48 = iVar1;
        goto joined_r0x0c8238c0;
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccb12c8,0x2ccb1358,0x2cdec804,*piRam201154bc,iVar1);
    }
  }
  uStack_4c = CONCAT31(uStack_4c._1_3_,1);
  iStack_48 = iVar1;
joined_r0x0c8238c0:
  if (param_3 != (code *)0x0) {
    (*param_3)(&uStack_4c,param_4);
  }
  return 0;
}



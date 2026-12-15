// FUN_0c208e16 @ 0xc208e16  (thumb)

undefined4 FUN_0c208e16(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  code *pcVar12;
  undefined1 auStack_2c [8];
  
  iVar1 = FUN_0ca284b8(0x2cbda070,1);
  if (iVar1 < 0) {
    uVar10 = *param_3;
    pcVar12 = *(code **)(param_4 + 0x18);
    puVar11 = (undefined4 *)FUN_0ca40254();
    (*pcVar12)(param_4,0x2cd8065c,uVar10,0x2cc40378,*puVar11);
    uVar10 = 0xffffffff;
  }
  else {
    (**(code **)(param_4 + 0x1c))
              (param_4,0x2cbda088,0x2cbf91cc,0x2cbda080,0x2cbda0c0,0x2cbda0bc,0x2cbda0b0,0x2cbf2354,
               0x2cbe5334,0x2cbf213c,0x2cbe5334);
    while (iVar9 = FUN_0c209f08(param_4 + 0x30,0x400,iVar1,0xffffffff), -1 < iVar9) {
      uVar10 = FUN_0ca4ebcc(param_4 + 0x30,0x2cc35090,auStack_2c);
      iVar9 = FUN_0ca4ebcc(0,0x2cc35090,auStack_2c);
      iVar2 = FUN_0ca4ebcc(0,0x2cc35090,auStack_2c);
      iVar3 = FUN_0ca4ebcc(0,0x2cc35090,auStack_2c);
      iVar4 = FUN_0ca4ebcc(0,0x2cc35090,auStack_2c);
      iVar5 = FUN_0ca4ebcc(0,0x2cc35090,auStack_2c);
      iVar6 = FUN_0ca4ebcc(0,0x2cc35090,auStack_2c);
      iVar7 = FUN_0ca4ebcc(0,0x2cc35090,auStack_2c);
      iVar8 = FUN_0ca4ebcc(0,0x2cc35090,auStack_2c);
      if (iVar7 == 0) {
        iVar7 = 0x2ccef414;
      }
      if (iVar2 == 0) {
        iVar2 = 0x2ccef414;
      }
      if (iVar3 == 0) {
        iVar3 = 0x2ccef414;
      }
      if (iVar4 == 0) {
        iVar4 = 0x2ccef414;
      }
      if (iVar5 == 0) {
        iVar5 = 0x2ccef414;
      }
      if (iVar6 == 0) {
        iVar6 = 0x2ccef414;
      }
      if (iVar8 == 0) {
        iVar8 = 0x2ccef414;
      }
      if (iVar9 == 0) {
        iVar9 = 0x2ccef414;
      }
      (**(code **)(param_4 + 0x1c))
                (param_4,0x2cbda088,uVar10,iVar9,iVar2,iVar3,iVar4,iVar5,iVar6,iVar7,iVar8);
    }
    FUN_0ca2661c(iVar1);
    uVar10 = 0;
  }
  return uVar10;
}



// FUN_0c17ecee @ 0xc17ecee  (thumb)

undefined4 FUN_0c17ecee(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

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
  
  iVar1 = FUN_0c110a98(0x2cb2e814,1);
  if (iVar1 < 0) {
    uVar10 = *param_3;
    pcVar12 = *(code **)(param_4 + 0x18);
    puVar11 = (undefined4 *)FUN_0c1245bc();
    (*pcVar12)(param_4,0x2ccdb138,uVar10,0x2cb81f88,*puVar11);
    uVar10 = 0xffffffff;
  }
  else {
    (**(code **)(param_4 + 0x1c))
              (param_4,0x2cb2e824,0x2cb51a94,0x2cb950bc,0x2cb2e85c,0x2cb2e858,0x2cb2e84c,0x2cb4ac68,
               0x2cb3e020,0x2cb4aa50,0x2cb3e020);
    while (iVar9 = FUN_0c17fd58(param_4 + 0x30,0x400,iVar1,0xffffffff), -1 < iVar9) {
      uVar10 = FUN_0c13098c(param_4 + 0x30,0x2cc929c4,auStack_2c);
      iVar9 = FUN_0c13098c(0,0x2cc929c4,auStack_2c);
      iVar2 = FUN_0c13098c(0,0x2cc929c4,auStack_2c);
      iVar3 = FUN_0c13098c(0,0x2cc929c4,auStack_2c);
      iVar4 = FUN_0c13098c(0,0x2cc929c4,auStack_2c);
      iVar5 = FUN_0c13098c(0,0x2cc929c4,auStack_2c);
      iVar6 = FUN_0c13098c(0,0x2cc929c4,auStack_2c);
      iVar7 = FUN_0c13098c(0,0x2cc929c4,auStack_2c);
      iVar8 = FUN_0c13098c(0,0x2cc929c4,auStack_2c);
      if (iVar7 == 0) {
        iVar7 = 0x2cb31d9c;
      }
      if (iVar2 == 0) {
        iVar2 = 0x2cb31d9c;
      }
      if (iVar3 == 0) {
        iVar3 = 0x2cb31d9c;
      }
      if (iVar4 == 0) {
        iVar4 = 0x2cb31d9c;
      }
      if (iVar5 == 0) {
        iVar5 = 0x2cb31d9c;
      }
      if (iVar6 == 0) {
        iVar6 = 0x2cb31d9c;
      }
      if (iVar8 == 0) {
        iVar8 = 0x2cb31d9c;
      }
      if (iVar9 == 0) {
        iVar9 = 0x2cb31d9c;
      }
      (**(code **)(param_4 + 0x1c))
                (param_4,0x2cb2e824,uVar10,iVar9,iVar2,iVar3,iVar4,iVar5,iVar6,iVar7,iVar8);
    }
    FUN_0c0f9e48(iVar1);
    uVar10 = 0;
  }
  return uVar10;
}



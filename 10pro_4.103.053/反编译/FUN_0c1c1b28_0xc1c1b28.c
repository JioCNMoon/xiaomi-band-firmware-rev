// FUN_0c1c1b28 @ 0xc1c1b28  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c1c1b28(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  char *apcStack_2c [2];
  
  iStack_34 = 1;
  iVar8 = 0;
  bVar1 = false;
  uStack_3c = 0xffffffff;
  uStack_44 = 0;
  iStack_38 = 0;
  do {
    iVar2 = FUN_0ca543e8(param_1,param_2,0x2cbbf350,0x2cd76a2c,0);
    if (iVar2 == -1) {
      if (bVar1) {
        if (iStack_38 == 0) {
          uVar7 = FUN_0ca47eb0(2);
          FUN_0ca47704(0x2cbbf35c,1,0x20,uVar7);
          return 1;
        }
        uVar6 = FUN_0c1c17c8(iStack_38,iStack_34);
      }
      else {
        uVar6 = FUN_0c1c16a8(iStack_38,uStack_3c,uStack_44,iVar8);
      }
      return uVar6 >> 0x1f;
    }
    switch(iVar2) {
    case 99:
      bVar1 = true;
      break;
    default:
      uVar9 = *param_2;
      uVar7 = FUN_0ca47eb0(2);
      FUN_0ca47ba0(uVar7,0x2cbbf13c,uVar9);
      uVar7 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbbf14c,1,0x32,uVar7);
      uVar7 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbbf180,1,0x27,uVar7);
      uVar7 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbbf1a8,1,0x2c,uVar7);
      uVar7 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbbf1d8,1,0x11,uVar7);
      uVar7 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbbf1ec,1,0x52,uVar7);
      uVar7 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbbf240,1,0x6a,uVar7);
      uVar7 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbbf2ac,1,0xa1,uVar7);
      FUN_0ca48078(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x6c:
      iVar8 = 0;
      puVar4 = (undefined4 *)0x2cd76aac;
      while( true ) {
        puVar5 = (undefined4 *)FUN_0ca54424();
        iVar2 = func_0x0c597140(*puVar5,*puVar4);
        if (iVar2 == 0) break;
        iVar8 = iVar8 + 1;
        puVar4 = puVar4 + 1;
        if (iVar8 == 3) {
          uVar7 = FUN_0ca47eb0(2);
          puVar4 = (undefined4 *)FUN_0ca54424();
          FUN_0ca47ba0(uVar7,0x2cbbf128,*puVar4);
          return 1;
        }
      }
      break;
    case 0x6e:
      puVar4 = (undefined4 *)FUN_0ca54424();
      iStack_34 = FUN_0ca48634(*puVar4,apcStack_2c,0);
      puVar4 = (undefined4 *)FUN_0ca54424();
      if ((((char *)*puVar4 == apcStack_2c[0]) || (*apcStack_2c[0] != '\0')) || (iStack_34 == 0)) {
        uVar7 = FUN_0ca47eb0(2);
        puVar4 = (undefined4 *)FUN_0ca54424();
        FUN_0ca47ba0(uVar7,0x2cbbf10c,*puVar4);
        return 1;
      }
      break;
    case 0x70:
      puVar4 = (undefined4 *)FUN_0ca54424();
      uStack_3c = FUN_0ca4803c(*puVar4);
      break;
    case 0x73:
      piVar3 = (int *)FUN_0ca54424();
      iStack_38 = *piVar3;
      break;
    case 0x78:
      uStack_44 = 1;
    }
  } while( true );
}



// FUN_0c1c1b2c @ 0xc1c1b2c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c1c1b2c(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  char *apcStack_2c [2];
  
  uStack_3c = 0xffffffff;
  iVar7 = param_4;
  iStack_44 = param_4;
  iStack_40 = param_4;
  iStack_38 = param_4;
  iStack_34 = param_3;
  do {
    iVar1 = FUN_0ca543e8(param_1,param_2,0x2cbbf350,0x2cd76a2c,param_4);
    if (iVar1 == -1) {
      if (iStack_40 == 0) {
        uVar5 = FUN_0c1c16a8(iStack_38,uStack_3c,iStack_44,iVar7);
      }
      else {
        if (iStack_38 == 0) {
          uVar6 = FUN_0ca47eb0(2);
          FUN_0ca47704(0x2cbbf35c,1,0x20,uVar6);
          return 1;
        }
        uVar5 = FUN_0c1c17c8(iStack_38,iStack_34);
      }
      return uVar5 >> 0x1f;
    }
    switch(iVar1) {
    case 99:
      iStack_40 = 1;
      break;
    default:
      uVar8 = *param_2;
      uVar6 = FUN_0ca47eb0(2);
      FUN_0ca47ba0(uVar6,0x2cbbf13c,uVar8);
      uVar6 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbbf14c,1,0x32,uVar6);
      uVar6 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbbf180,1,0x27,uVar6);
      uVar6 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbbf1a8,1,0x2c,uVar6);
      uVar6 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbbf1d8,1,0x11,uVar6);
      uVar6 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbbf1ec,1,0x52,uVar6);
      uVar6 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbbf240,1,0x6a,uVar6);
      uVar6 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbbf2ac,1,0xa1,uVar6);
      FUN_0ca48078(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x6c:
      iVar7 = 0;
      puVar3 = (undefined4 *)0x2cd76aac;
      while( true ) {
        puVar4 = (undefined4 *)FUN_0ca54424();
        iVar1 = func_0x0c597140(*puVar4,*puVar3);
        if (iVar1 == 0) break;
        iVar7 = iVar7 + 1;
        puVar3 = puVar3 + 1;
        if (iVar7 == 3) {
          uVar6 = FUN_0ca47eb0(2);
          puVar3 = (undefined4 *)FUN_0ca54424();
          FUN_0ca47ba0(uVar6,0x2cbbf128,*puVar3);
          return 1;
        }
      }
      break;
    case 0x6e:
      puVar3 = (undefined4 *)FUN_0ca54424();
      iStack_34 = FUN_0ca48634(*puVar3,apcStack_2c,0);
      puVar3 = (undefined4 *)FUN_0ca54424();
      if ((((char *)*puVar3 == apcStack_2c[0]) || (*apcStack_2c[0] != '\0')) || (iStack_34 == 0)) {
        uVar6 = FUN_0ca47eb0(2);
        puVar3 = (undefined4 *)FUN_0ca54424();
        FUN_0ca47ba0(uVar6,0x2cbbf10c,*puVar3);
        return 1;
      }
      break;
    case 0x70:
      puVar3 = (undefined4 *)FUN_0ca54424();
      uStack_3c = FUN_0ca4803c(*puVar3);
      break;
    case 0x73:
      piVar2 = (int *)FUN_0ca54424();
      iStack_38 = *piVar2;
      break;
    case 0x78:
      iStack_44 = 1;
    }
  } while( true );
}



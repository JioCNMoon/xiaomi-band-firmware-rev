// FUN_0c36d348 @ 0xc36d348  (thumb)

undefined4 FUN_0c36d348(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c1cc16c();
  if (iVar1 == 0) {
    iVar1 = FUN_0c1cbf34();
    puVar2 = (undefined4 *)FUN_0ca54430();
    *puVar2 = 0;
    if (2 < iVar1) {
LAB_0c36d380:
      iVar1 = FUN_0ca543e8(param_2,param_3,0x2cc051ac,0x200d41f0,0);
      if (iVar1 == -1) {
        FUN_0c54c278();
        uVar3 = 0;
LAB_0c36d438:
        FUN_0c1cc1bc();
        return uVar3;
      }
      switch(iVar1) {
      case 0x62:
        iVar1 = FUN_0c54bedc(0x2cbfb0f0);
        if (iVar1 == 0) {
          FUN_0ca4ef40(6,0,0x2cc05188);
          goto LAB_0c36d380;
        }
        FUN_0ca4ef40(6,0,0x2cc05164);
        break;
      case 99:
        iVar1 = FUN_0c54bedc(0x2cbfb06c);
        if (iVar1 == 0) {
          FUN_0ca4ef40(6,0,0x2cc05144);
          goto LAB_0c36d380;
        }
        FUN_0ca4ef40(6,0,0x2cc05128);
        break;
      default:
        puVar2 = (undefined4 *)FUN_0ca54424();
        FUN_0ca4ef40(6,0,0x2cc01958,0x2cda1d80,iVar1,*puVar2);
        goto LAB_0c36d380;
      case 0x69:
        iVar1 = FUN_0c54bedc(0x2cbfb09c);
        if (iVar1 == 0) {
          FUN_0ca4ef40(6,0,0x2cc050b8);
          goto LAB_0c36d380;
        }
        FUN_0ca4ef40(6,0,0x2cc05098);
        break;
      case 0x6e:
        iVar1 = FUN_0c54bedc(0x2cbfb024);
        if (iVar1 == 0) {
          FUN_0ca4ef40(6,0,0x2cc05100);
          goto LAB_0c36d380;
        }
        FUN_0ca4ef40(6,0,0x2cc050d8);
        break;
      case 0x73:
        iVar1 = FUN_0c54bedc(0x2cbfb0c8);
        if (iVar1 != 0) {
          FUN_0ca4ef40(6,0,0x2cc05050);
          break;
        }
        FUN_0ca4ef40(6,0,0x2cc05074);
        goto LAB_0c36d380;
      }
      uVar3 = 0xfffffff7;
      goto LAB_0c36d438;
    }
    FUN_0ca4ef40(6,0,0x2cc05018,3,iVar1);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0xfffffff7;
  }
  return uVar3;
}



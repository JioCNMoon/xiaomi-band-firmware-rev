// FUN_0c997600 @ 0xc997600  (thumb)

uint FUN_0c997600(uint param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int *piVar6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  int *piVar7;
  
  switch(param_1) {
  case 6:
    if (uRam2011e3f8 != 6) {
      return param_1;
    }
LAB_0c997682:
    if (param_2 != (char *)0x0) goto LAB_0c99768a;
LAB_0c99772a:
    cRam2011e4c4 = '\0';
    break;
  default:
    if (uRam2011e3f8 == 0xff) {
      if (param_1 == 5) {
        if ((param_2 != (char *)0x0) && ((cVar1 = param_2[1], cVar1 == '\x01' || (cVar1 == '\0'))))
        {
          cRam2011e415 = cVar1;
        }
        if (puRam2011e46c == (undefined4 *)0x0) {
          return 5;
        }
        if ((code *)*puRam2011e46c == (code *)0x0) {
          return 5;
        }
                    /* WARNING: Could not recover jumptable at 0x0c997700. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*(code *)*puRam2011e46c)(param_2,5);
        return uVar3;
      }
      goto LAB_0c997694;
    }
    if (uRam2011e3f8 != param_1) {
      return param_1;
    }
    if (param_1 != 3) goto LAB_0c997682;
    if (param_2 == (char *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccf2284,0x2ce11fd8);
      goto LAB_0c99772a;
    }
    if ((*param_2 == '\0') && (*(ushort *)(param_2 + 2) < 0x26)) {
      func_0x0cbbb388(iRam2011e418 + 3,param_2 + 4);
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccf2284,0x2ce11fd8);
    }
LAB_0c99768a:
    cRam2011e4c4 = *param_2;
    break;
  case 10:
  case 0xb:
  case 0x21:
  case 0x23:
    if ((puRam2011e44c != (undefined4 *)0x0) && ((code *)*puRam2011e44c != (code *)0x0)) {
      (*(code *)*puRam2011e44c)(param_1,*param_2);
    }
    cVar1 = *param_2;
    uVar3 = FUN_0c99d92c();
    if ((uVar3 == 1) && (cRam2011e444 != '\0')) {
      cRam2011e444 = '\0';
      uVar3 = FUN_0c99d6a4();
    }
    piVar6 = (int *)0x2011e450;
    do {
      piVar7 = piVar6 + 1;
      if ((*piVar6 != 0) && (pcVar5 = *(code **)(*piVar6 + 0x14), pcVar5 != (code *)0x0)) {
        uVar3 = (*pcVar5)(param_1,cVar1);
      }
      piVar6 = piVar7;
    } while (piVar7 != (int *)0x2011e45c);
    return uVar3;
  }
  uRam2011e3f8 = 0xff;
LAB_0c997694:
  if (iRam2011e40c == 0) {
    return 0;
  }
  if (iRam2011e40c != 0) {
    iVar2 = FUN_0ca46318();
    if (iVar2 == -1) {
      puVar4 = (undefined4 *)FUN_0ca40254(0);
      uVar3 = 0xf1;
      FUN_0ca4ef40(7,0,0x2ccf1b10,0x2ce11074,0xf1,*puVar4,unaff_r4,unaff_r5,unaff_r7,in_lr);
    }
    else {
      uVar3 = 0;
    }
    return uVar3;
  }
  return 0;
}



//  @ 0xc37e7c2  (thumb)

char * FUN_0c37e7c2(undefined4 param_1,char *param_2,char *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  if (param_3 == param_2) {
    return param_2;
  }
  cVar1 = *param_2;
  if (cVar1 == '0') {
    if (param_4 != 0) {
      uVar6 = 0;
      goto LAB_0c37e8c2;
    }
    uVar6 = 0;
    goto LAB_0c37e8ce;
  }
  if (0x15 < (byte)(cVar1 + 0x9dU)) {
LAB_0c37e8d4:
    if (cVar1 == '_') goto LAB_0c37e8e4;
    uVar7 = update_lv_root_pos(param_1,cVar1,0x60);
    uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 != 0) goto LAB_0c37e8e4;
    goto LAB_0c37e804;
  }
  switch(cVar1) {
  case 'c':
    if (((param_3 != param_2 + 1) && (uVar4 = (uint)(byte)param_2[1], 0x40 < uVar4)) &&
       ((uVar4 < 0x5b || (uVar4 - 0x61 < 0x1a)))) {
      if (param_4 == 0) {
        FUN_0c37d7bc(param_1);
      }
      else {
        func_0x0c477e16(param_4,uVar4 & 0x1f);
      }
      return param_2 + 2;
    }
    goto LAB_0c37e8e4;
  default:
    goto LAB_0c37e8d4;
  case 'f':
    uVar6 = 0xc;
    break;
  case 'n':
    uVar6 = 10;
    break;
  case 'r':
    uVar6 = 0xd;
    break;
  case 't':
    uVar6 = 9;
    break;
  case 'u':
    if ((((param_3 == param_2 + 1) || (iVar2 = FUN_0c37d932(param_2[1],0x10), iVar2 == -1)) ||
        (pcVar5 = param_2 + 2, pcVar5 == param_3)) ||
       (iVar2 = FUN_0c37d932(param_2[2]), iVar2 == -1)) goto LAB_0c37e8e4;
    goto code_r0x0c37e87a;
  case 'v':
    uVar6 = 0xb;
    break;
  case 'x':
    pcVar5 = param_2;
code_r0x0c37e87a:
    if (((param_3 != pcVar5 + 1) && (iVar2 = FUN_0c37d932(pcVar5[1],0x10), iVar2 != -1)) &&
       ((param_3 != pcVar5 + 2 && (iVar3 = FUN_0c37d932(pcVar5[2]), iVar3 != -1)))) {
      if (param_4 == 0) {
        FUN_0c37d7bc(param_1,iVar3 + iVar2 * 0x10 & 0xff);
      }
      else {
        func_0x0c477e16(param_4);
      }
      return pcVar5 + 3;
    }
LAB_0c37e8e4:
    uVar7 = func_0x0c064b80();
    iVar2 = (int)uVar7;
    uVar4 = FUN_0c37d932((int)((ulonglong)uVar7 >> 0x20),10);
    if (uVar4 - 1 < 9) {
      if (*(uint *)(iVar2 + 0x10) < uVar4) {
        func_0x0c064b80(uVar4,uVar4);
      }
      FUN_0c37d738(iVar2);
      pcVar5 = (char *)0x1;
    }
    else {
      pcVar5 = (char *)0x0;
    }
    return pcVar5;
  }
LAB_0c37e804:
  if (param_4 == 0) {
LAB_0c37e8ce:
    FUN_0c37d7bc(param_1,uVar6);
  }
  else {
LAB_0c37e8c2:
    func_0x0c477e16(param_4,uVar6);
  }
  return param_2 + 1;
}



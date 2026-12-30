// FUN_0c37ea40 @ 0xc37ea40  (thumb)

char * FUN_0c37ea40(undefined4 param_1,char *param_2,char *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r1;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  
  if (param_2 == param_3) {
    return param_3;
  }
  pcVar6 = param_2 + 1;
  cVar1 = *param_2;
  if (cVar1 == '0') {
    if (param_4 != 0) {
      uVar5 = 0;
      goto LAB_0c37eb4a;
    }
    uVar5 = 0;
    goto LAB_0c37ea8a;
  }
  if (0x15 < (byte)(cVar1 + 0x9dU)) {
LAB_0c37eb56:
    if (cVar1 != '_') {
      uVar7 = update_lv_root_pos(param_1,cVar1,0x60);
      uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 == 0) goto LAB_0c37ea84;
    }
    goto LAB_0c37eab6;
  }
  switch(cVar1) {
  case 'c':
    if ((param_3 != pcVar6) && (uVar4 = (uint)(byte)param_2[1], (uVar4 & 0xffffffdf) - 0x41 < 0x1a))
    goto code_r0x0c37eaba;
    goto LAB_0c37eab6;
  default:
    goto LAB_0c37eb56;
  case 'f':
    uVar5 = 0xc;
    break;
  case 'n':
    uVar5 = 10;
    break;
  case 'r':
    uVar5 = 0xd;
    break;
  case 't':
    uVar5 = 9;
    break;
  case 'u':
    if ((((param_3 != pcVar6) && (iVar2 = FUN_0c37d932(param_2[1],0x10), iVar2 != -1)) &&
        (pcVar6 = param_2 + 2, param_3 != pcVar6)) &&
       (iVar2 = FUN_0c37d932(param_2[2]), iVar2 != -1)) goto code_r0x0c37eb00;
    goto LAB_0c37eab6;
  case 'v':
    uVar5 = 0xb;
    break;
  case 'x':
    pcVar6 = param_2;
code_r0x0c37eb00:
    param_2 = pcVar6;
    if (((param_3 != pcVar6 + 1) && (iVar2 = FUN_0c37d932(pcVar6[1],0x10), iVar2 != -1)) &&
       ((param_3 != pcVar6 + 2 && (iVar3 = FUN_0c37d932(pcVar6[2]), iVar3 != -1)))) {
      if (param_4 == 0) {
        FUN_0c37d7bc(param_1,iVar3 + iVar2 * 0x10 & 0xff);
      }
      else {
        FUN_0c477e16(param_4);
      }
      return pcVar6 + 3;
    }
LAB_0c37eab6:
    FUN_0c064b80();
    uVar4 = extraout_r1;
code_r0x0c37eaba:
    if (param_4 == 0) {
      FUN_0c37d7bc(param_1,uVar4 & 0x1f);
    }
    else {
      FUN_0c477e16(param_4);
    }
    return param_2 + 2;
  }
LAB_0c37ea84:
  if (param_4 == 0) {
LAB_0c37ea8a:
    FUN_0c37d7bc(param_1,uVar5);
  }
  else {
LAB_0c37eb4a:
    FUN_0c477e16(param_4,uVar5);
  }
  return pcVar6;
}



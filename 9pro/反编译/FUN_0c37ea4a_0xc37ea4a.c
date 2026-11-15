//  @ 0xc37ea4a  (thumb)

char * FUN_0c37ea4a(undefined4 param_1,char *param_2,char *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *unaff_r5;
  char *pcVar4;
  char in_ZR;
  undefined8 uVar5;
  
  if (in_ZR != '\0') {
    return param_3;
  }
  pcVar4 = param_2 + 1;
  cVar1 = *param_2;
  if (cVar1 == '0') {
    if (param_4 != 0) {
      uVar3 = 0;
      goto LAB_0c37eb4a;
    }
    goto LAB_0c37ea8a;
  }
  if (0x15 < (byte)(cVar1 + 0x9dU)) {
LAB_0c37eb56:
    if (cVar1 != '_') {
      uVar5 = update_lv_root_pos();
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == 0) goto LAB_0c37ea84;
    }
    goto LAB_0c37eab6;
  }
  switch(cVar1) {
  case 'c':
    if ((param_3 != pcVar4) && (((byte)unaff_r5[1] & 0xffffffdf) - 0x41 < 0x1a))
    goto code_r0x0c37eaba;
    goto LAB_0c37eab6;
  default:
    goto LAB_0c37eb56;
  case 'f':
    uVar3 = 0xc;
    break;
  case 'n':
    uVar3 = 10;
    break;
  case 'r':
    uVar3 = 0xd;
    break;
  case 't':
    uVar3 = 9;
    break;
  case 'u':
    if ((((param_3 != pcVar4) && (iVar2 = FUN_0c37d932(unaff_r5[1],0x10), iVar2 != -1)) &&
        (pcVar4 = unaff_r5 + 2, param_3 != pcVar4)) &&
       (iVar2 = FUN_0c37d932(unaff_r5[2]), iVar2 != -1)) goto code_r0x0c37eb00;
    goto LAB_0c37eab6;
  case 'v':
    uVar3 = 0xb;
    break;
  case 'x':
    pcVar4 = unaff_r5;
code_r0x0c37eb00:
    unaff_r5 = pcVar4;
    if (((param_3 != pcVar4 + 1) && (iVar2 = FUN_0c37d932(pcVar4[1],0x10), iVar2 != -1)) &&
       ((param_3 != pcVar4 + 2 && (iVar2 = FUN_0c37d932(pcVar4[2]), iVar2 != -1)))) {
      if (param_4 == 0) {
        FUN_0c37d7bc();
      }
      else {
        func_0x0c477e16(param_4);
      }
      return pcVar4 + 3;
    }
LAB_0c37eab6:
    func_0x0c064b80();
code_r0x0c37eaba:
    if (param_4 == 0) {
      FUN_0c37d7bc();
    }
    else {
      func_0x0c477e16(param_4);
    }
    return unaff_r5 + 2;
  }
LAB_0c37ea84:
  if (param_4 == 0) {
LAB_0c37ea8a:
    FUN_0c37d7bc();
  }
  else {
LAB_0c37eb4a:
    func_0x0c477e16(param_4,uVar3);
  }
  return pcVar4;
}



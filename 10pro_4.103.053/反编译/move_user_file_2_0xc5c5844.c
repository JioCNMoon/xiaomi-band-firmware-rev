// move_user_file_2 @ 0xc5c5844  (thumb)

void move_user_file_2(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puStack_24;
  uint uStack_20;
  uint uStack_18;
  undefined4 uStack_4;
  
  if (*param_2 == '\a') {
    uVar4 = (uint)bRam2010421c;
    uStack_20 = uVar4;
    if (uVar4 != 0) {
      uStack_20 = 1;
    }
    FUN_0ca4ef40(6,0,0x2cc3a744,0x2cc3a494);
    if (uVar4 == 0) {
      uVar4 = param_1[0x17] & 0xfffffffe;
    }
    else {
      uVar4 = param_1[0x17] | 1;
    }
    param_1[0x17] = uVar4;
                    /* WARNING: Could not recover jumptable at 0x0c5c588a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x14))(param_1);
    return;
  }
  if (*param_2 != '\x01') {
    return;
  }
  uStack_18 = (uint)*(ushort *)(param_2 + 8);
  if (uStack_18 < 0x32e) {
    if (uStack_18 < 0x325) {
      if (uStack_18 == 0x1f7) goto LAB_0c5c5702;
    }
    else if ((int)((0x163U >> (uStack_18 - 0x325 & 0xff)) << 0x1f) < 0) {
LAB_0c5c5702:
      FUN_0ca4ef40(6,0,0x2cc3a6e8,0x2cc3a494);
      return;
    }
    cVar3 = param_2[0x12];
  }
  else {
    if (uStack_18 - 900 < 5) goto LAB_0c5c5702;
    cVar3 = param_2[0x12];
  }
  if (cVar3 != '\0') {
    uVar2 = 0x2cc3a700;
code_r0x0ca4ef40:
    uStack_4 = 0x2cc3a494;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(6,0,uVar2,&puStack_24);
    }
    return;
  }
  switch(param_2[10]) {
  case '\x02':
  case '\x05':
    cVar3 = '\v';
    goto code_r0x0c5c574a;
  case '\x03':
    break;
  default:
    goto LAB_0c5c574e;
  case '\x06':
  case '\x1c':
    goto code_r0x0c5c5782;
  case '\x18':
    FUN_0c5c5660(param_1);
    uVar2 = 0x2cc3a71c;
    goto code_r0x0ca4ef40;
  }
  if ((param_2[0xb] == '\x01') && (param_2[0x8b] == '\x01')) {
    uVar2 = 0x2cc3a72c;
    goto code_r0x0ca4ef40;
  }
code_r0x0c5c5782:
  if (uStack_18 < 0x10) {
    switch(uStack_18) {
    case 1:
    case 3:
      cVar3 = '\x02';
      break;
    case 2:
code_r0x0c5c5806:
      cVar3 = '\x01';
      break;
    case 4:
    case 5:
    case 0xf:
      cVar3 = '\x03';
      break;
    case 6:
      cVar3 = '\x04';
      break;
    default:
code_r0x0c5c5812:
      cVar3 = '\0';
      break;
    case 9:
    case 10:
      cVar3 = '\b';
      break;
    case 0xb:
    case 0xd:
    case 0xe:
      cVar3 = '\x05';
      break;
    case 0xc:
code_r0x0c5c580e:
      cVar3 = '\n';
    }
  }
  else {
    if (uStack_18 == 0x14d) goto code_r0x0c5c5806;
    if (uStack_18 < 0x14e) {
      if ((uStack_18 & 0xfffffffd) == 0x131) goto code_r0x0c5c580e;
      cVar3 = (uStack_18 == 0xd0) << 1;
    }
    else {
      if ((1 < uStack_18 - 0x2c4) || (iVar1 = FUN_0c924c18(uStack_18,2), iVar1 == 0))
      goto code_r0x0c5c5812;
      cVar3 = '\a';
    }
  }
code_r0x0c5c574a:
  *(char *)((int)param_1 + 0x65) = cVar3;
LAB_0c5c574e:
                    /* WARNING: Could not recover jumptable at 0x0c5c575a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x14))(param_1);
  return;
}



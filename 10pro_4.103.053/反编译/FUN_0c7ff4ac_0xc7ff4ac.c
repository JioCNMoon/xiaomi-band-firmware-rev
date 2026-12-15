// FUN_0c7ff4ac @ 0xc7ff4ac  (thumb)

/* WARNING: Possible PIC construction at 0x0c7ff654: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ff5ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ff826: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7ff5f0) */
/* WARNING: Removing unreachable block (ram,0x0c7ff658) */
/* WARNING: Removing unreachable block (ram,0x0c7ff82a) */
/* WARNING: Removing unreachable block (ram,0x0c7ff86e) */
/* WARNING: Removing unreachable block (ram,0x0c7ff874) */
/* WARNING: Removing unreachable block (ram,0x0c7ff836) */
/* WARNING: Removing unreachable block (ram,0x0c7ff84a) */
/* WARNING: Removing unreachable block (ram,0x0c7ff84e) */
/* WARNING: Removing unreachable block (ram,0x0c7ff852) */

void FUN_0c7ff4ac(undefined4 param_1,int param_2,short *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca99c0,0x2cc85440);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cca99ec,0x2cc85440);
  if (iRam20114014 != 0) {
    func_0x0c596ec8();
    iRam20114014 = 0;
  }
  if (((*(char *)((int)param_3 + 5) != '\0') && (*(byte *)(param_3 + 1) - 1 < 9)) &&
     (iRam20114014 = func_0x0c596ed8(0xc7ff8ed,(uint)*(byte *)(param_3 + 1) * 1000,0x22000a),
     iRam20114014 != 0)) {
    func_0x0c597040(iRam20114014,1);
  }
  iRam20114018 = param_2;
  func_0x0c596f60(param_2,0xe5,0);
  puRam2011401c = (undefined4 *)func_0x0c596660(8);
  if (puRam2011401c == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc614e4,0x2cc85440);
    return;
  }
  func_0x0c595e00(puRam2011401c,0,8);
  puVar1 = puRam2011401c;
  uVar3 = func_0x0c597170(iRam20114018);
  puVar2 = puRam2011401c;
  *puVar1 = uVar3;
  func_0x0c596ca0(*puVar2,0);
  uVar4 = *puRam2011401c;
  uVar3 = FUN_0c909348(0x20119f8c);
  func_0x0c595d58(uVar4,uVar3,0);
  func_0x0c595b38(*puRam2011401c,2,0);
  func_0x0c5973b8(*puRam2011401c,0x2cbe8de4,*(undefined4 *)(param_3 + 4));
  func_0x0c5964c0(*puRam2011401c,0x144);
  puVar1 = puRam2011401c;
  uVar3 = func_0x0c5965a8(iRam20114018);
  puVar1[1] = uVar3;
  if (((char)*param_3 == '\0') || ((char)*param_3 == '\x01')) {
    if (*(char *)((int)param_3 + 1) == '\x02') {
      func_0x0c5963e8(puRam2011401c[1],0x2cca9a00);
    }
    else {
      if (*(char *)((int)param_3 + 1) == '\x03') {
        uVar4 = 0x2cca9a30;
        uVar3 = puRam2011401c[1];
        goto SUB_0c5963e8;
      }
      FUN_0ca4ef40(6,0,0x2cca9a68,0x2cc85440);
      *(char *)((int)param_3 + 1) = -1;
    }
  }
  else if (*param_3 == 0x102) {
    uVar4 = 0x2cca9a88;
    uVar3 = puRam2011401c[1];
    goto SUB_0c5963e8;
  }
  func_0x0c597290(puRam2011401c[1],9,0,0xffffffc4);
  func_0x0c596ac8(*puRam2011401c,puRam2011401c[1],0xe,0);
  if ((char)*param_3 != '\x03') {
    return;
  }
  switch(*(char *)((int)param_3 + 1)) {
  case '\0':
    uVar4 = 0x2cca9ac4;
    break;
  case '\x01':
    uVar4 = 0x2cca9a88;
    break;
  case '\x02':
    uVar4 = 0x2cca9a00;
    uVar3 = puRam2011401c[1];
    goto SUB_0c5963e8;
  case '\x03':
    uVar4 = 0x2cca9a30;
    break;
  case '\x04':
    uVar4 = 0x2cca9b00;
    break;
  case '\x05':
    uVar4 = 0x2cca9b38;
    break;
  case '\x06':
    uVar4 = 0x2cca9b70;
    break;
  case '\a':
    uVar4 = 0x2cca9ba8;
    break;
  case '\b':
    uVar4 = 0x2cca9be0;
    break;
  case '\t':
    uVar4 = 0x2cca9c18;
    break;
  case '\n':
    uVar4 = 0x2cca9c50;
    break;
  case '\v':
    uVar4 = 0x2cca9c88;
    break;
  case '\f':
    uVar4 = 0x2cca9cc0;
    break;
  case '\r':
    uVar4 = 0x2cca9cf8;
    break;
  case '\x0e':
    uVar4 = 0x2cca9d30;
    break;
  case '\x0f':
    uVar4 = 0x2cca9d68;
    break;
  case '\x10':
    uVar4 = 0x2cca9da0;
    break;
  case '\x11':
    uVar4 = 0x2cca9dd8;
    break;
  case '\x12':
    uVar4 = 0x2cca9e10;
    break;
  case '\x13':
    uVar4 = 0x2cca9e48;
    break;
  case '\x14':
    uVar4 = 0x2cca9e80;
    break;
  case '\x15':
    uVar4 = 0x2cca9eb8;
    break;
  case '\x16':
    uVar4 = 0x2cca9ef0;
    break;
  case '\x17':
    uVar4 = 0x2cca9f28;
    break;
  case '\x18':
    uVar4 = 0x2cca9f60;
    break;
  case '\x19':
    uVar4 = 0x2cca9f98;
    break;
  case '\x1a':
    uVar4 = 0x2cca9fd0;
    break;
  case '\x1b':
    uVar4 = 0x2ccaa008;
    break;
  case '\x1c':
    uVar4 = 0x2ccaa040;
    break;
  case '\x1d':
    uVar4 = 0x2ccaa078;
    break;
  case '\x1e':
    uVar4 = 0x2ccaa0b0;
    break;
  case '\x1f':
    uVar4 = 0x2ccaa0e8;
    break;
  case ' ':
    uVar4 = 0x2ccaa120;
    break;
  case '!':
    uVar4 = 0x2ccaa158;
    break;
  case '\"':
    uVar4 = 0x2ccaa190;
    break;
  case '#':
    uVar4 = 0x2ccaa1c8;
    break;
  case '$':
    uVar4 = 0x2ccaa200;
    break;
  case '%':
    uVar4 = 0x2ccaa238;
    break;
  case '&':
    uVar4 = 0x2ccaa270;
    break;
  case '\'':
    uVar4 = 0x2ccaa2a8;
    break;
  default:
    FUN_0ca4ef40(6,0,0x2cca9a68,0x2cc85440);
    *(char *)((int)param_3 + 1) = -1;
    return;
  }
  uVar3 = puRam2011401c[1];
SUB_0c5963e8:
  (*(code *)0x1c0737f9)(uVar3,uVar4);
  return;
}



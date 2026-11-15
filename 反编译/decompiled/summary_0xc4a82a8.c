/* summary @ 0xc4a82a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void summary(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *unaff_r7;
  
  if (SBORROW4(param_1,0xba)) {
    if ((0xd2 < param_1) && (*(int *)(*(int *)(param_1 + (int)unaff_r7) + 0x1c) != 0)) {
      func_0x0c4a819c(*(undefined4 *)(*(int *)(param_1 + (int)unaff_r7) + 0x18));
      return;
    }
    _summary = 0x40f02;
    uRam0c4a82ac = 0x2cd259c8;
    return;
  }
  if (param_2 == 2) {
    func_0x0c48cc64(7,param_4,param_1 >> 0x1c);
  }
  cVar1 = *(char *)(param_1 + 0x11);
  if (cVar1 != '\x01') {
    if (cVar1 != '\x02') goto code_r0x0c4a81c6;
    cVar1 = '\0';
  }
  func_0x0c48cc64(3,cVar1);
code_r0x0c4a81c6:
  if (*(char *)(param_1 + 0x16) == '\x01') {
    func_0x0c48cc64(2,1);
    func_0x0c48cc00(2);
    func_0x0c130d74(6,0x2cbad780,0x2cba8be0,0x2cd259c8);
    func_0x0c130d74(6,0x2cbad908,0x2cba8be0,0x2cd259e0);
  }
  else if (*(char *)(param_1 + 0x16) == '\x02') {
    func_0x0c48cc64(2,0);
    func_0x0c48cc00(2);
    func_0x0c130d74(6,0x2cbad780,0x2cba8be0,uRam0c4a82ac);
    func_0x0c130d74(6,0x2cbad908,0x2cba8be0,0x2cd259e0);
  }
  if (*(char *)(param_1 + 0x12) == '\x01') {
    func_0x0c48cc64(1,1);
  }
  else if (*(char *)(param_1 + 0x12) == '\x02') {
    func_0x0c48cc64(1,0);
  }
  func_0x0c4c89d4();
  *unaff_r7 = _summary;
  func_0x0c9e5258();
  return;
}


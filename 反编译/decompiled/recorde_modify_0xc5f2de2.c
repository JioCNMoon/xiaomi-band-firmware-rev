/* recorde_modify @ 0xc5f2de2 */

void recorde_modify(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *unaff_r4;
  char *unaff_r5;
  undefined4 unaff_r6;
  
  *param_1 = param_3;
  func_0x0c4c7f64(param_1 + 1);
  puVar2 = puRam0c5f2e04;
  if (((*unaff_r5 == 'L') && (unaff_r5[1] == '5')) && (unaff_r5[2] == '\0')) {
    uVar3 = *(undefined4 *)(unaff_r4 + 0xe8);
    puRam0c5f2e04[2] = unaff_r6;
    puVar2[3] = 0;
    uVar1 = uRam0c5f2dfc;
    *puVar2 = uVar3;
    func_0x0c4c7f64(puVar2 + 1,uVar1);
  }
  if (unaff_r4[200] != '\0') {
    func_0x0c5ed2f0(uRam0c5f2e14,uRam0c5f2e10);
  }
  if ((*piRam0c5f2e00 << 0xd < 0) && (*unaff_r4 != '\0')) {
    func_0x0c5ed2f0(uRam0c5f2e08,uRam0c5f2dec);
  }
  if (*(int *)(unaff_r4 + 0x124) != 0xa1a1) {
    if (*(int *)(unaff_r4 + 0x124) != 0xc0c0) {
      return;
    }
    func_0x0c5ed2f0(uRam0c5f2e0c);
    return;
  }
  func_0x0c5ed2f0(uRam0c5f2e18);
  return;
}


/* qh @ 0xc08faf0 */

uint qh(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char cVar2;
  int unaff_r7;
  undefined4 uVar3;
  undefined4 *in_r12;
  undefined4 *puStack00000000;
  
  uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
  if (in_r12 == (undefined4 *)0x0) {
    uVar1 = 1;
  }
  else {
    cVar2 = '\0';
    while( true ) {
      puStack00000000 = in_r12;
      uVar1 = (*(code *)*in_r12)(param_2,param_3,param_4,uVar3);
      if (uVar1 == 0) break;
      param_1 = param_1 + 1;
      in_r12 = (undefined4 *)*param_1;
      if (uVar1 == 2) {
        cVar2 = '\x01';
      }
      if (in_r12 == (undefined4 *)0x0) {
        return (uint)(byte)(cVar2 + 1);
      }
    }
  }
  return uVar1;
}


/* SSLv3 @ 0xc1454b4 */

int SSLv3(undefined4 param_1,byte param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  byte extraout_r1;
  undefined4 *puVar3;
  undefined4 *unaff_r4;
  
  if (param_4 == (undefined4 *)0x0) {
LAB_0c1454c8:
    puVar3 = (undefined4 *)0x0;
    func_0x0c1241d4(uRam0c145504,0x69);
    param_2 = extraout_r1;
  }
  else {
    if (unaff_r4 == param_4) {
      *(undefined4 *)(param_3 + 0x94) = *unaff_r4;
      goto code_r0x0c1454d6;
    }
    do {
      puVar3 = param_4;
      param_4 = (undefined4 *)*puVar3;
      if (param_4 == (undefined4 *)0x0) goto LAB_0c1454c8;
    } while (unaff_r4 != param_4);
  }
  *puVar3 = *unaff_r4;
code_r0x0c1454d6:
  *unaff_r4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)param_2);
  }
  iVar2 = func_0x0c126bf4();
  return -iVar2;
}


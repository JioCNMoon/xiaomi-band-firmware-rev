/* xhk @ 0xc269714 */

undefined4 xhk(uint param_1,byte *param_2,undefined1 *param_3,int *param_4)

{
  bool bVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  byte *in_r12;
  
code_r0x0c269714:
  puVar3 = param_3;
  if (param_1 != 0x5c) goto LAB_0c2696fa;
  bVar1 = true;
  pbVar2 = param_2;
  do {
    param_2 = pbVar2 + 1;
    param_1 = (uint)*param_2;
    if ((param_1 == 0) || (in_r12 == param_2)) {
      if (bVar1) {
        return 0;
      }
code_r0x0c26974c:
      *param_3 = 0;
      *param_4 = (int)param_2;
      return 1;
    }
    puVar3 = param_3;
    if (!bVar1) {
      if (param_1 == 0x22) {
        param_2 = pbVar2 + 2;
        goto code_r0x0c26974c;
      }
      if (0x22 < param_1) goto code_r0x0c269714;
      if (param_1 == 10) {
        return 0;
      }
      if (param_1 == 0xd) {
        return 0;
      }
    }
LAB_0c2696fa:
    bVar1 = false;
    param_3 = puVar3 + 1;
    *puVar3 = (char)param_1;
    pbVar2 = param_2;
  } while( true );
}


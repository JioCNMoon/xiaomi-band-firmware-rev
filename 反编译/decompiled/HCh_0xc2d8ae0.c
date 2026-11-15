/* HCh @ 0xc2d8ae0 */

void HCh(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int unaff_r4;
  
  param_1 = (undefined4 *)*param_1;
  if (param_4 != 0) {
    puVar2 = (undefined4 *)*param_1;
    pcVar3 = (code *)puVar2[2];
    iVar1 = (*pcVar3)(*puVar2,pcVar3,1,0);
    if (iVar1 != 0) {
      return;
    }
    *(undefined4 *)(unaff_r4 + 8) = 0;
  }
  *(undefined4 *)(unaff_r4 + 0x14) = param_1[0x19];
  func_0x0c2d89a0();
  return;
}


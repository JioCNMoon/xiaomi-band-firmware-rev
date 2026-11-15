/* radio @ 0xc6b3624 */

undefined4 radio(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x0c6b3626. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)((uint)*(byte *)(param_2 + 0xc6b362a) * 2 + 0xc6b362a))();
    return uVar1;
  }
  return 0;
}


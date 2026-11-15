/* sgateway @ 0xc12c1a0 */

void sgateway(uint param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  undefined8 uVar4;
  
  uVar2 = param_3 << 1;
  while( true ) {
    iVar1 = param_4 - unaff_r6 * (param_1 >> 0x13);
    iVar3 = iVar1;
    if (iVar1 == 0) {
      iVar3 = 1;
    }
    func_0x0c67de0c(iVar1,param_2,uVar2);
    uVar4 = func_0x0c67e154();
    func_0x0c67df00((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),*unaff_r7,unaff_r7[1]);
    uVar4 = func_0x0c67e4b0();
    param_2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((uint)uVar4 < unaff_r5) break;
    param_4 = unaff_r9 * iVar3;
    iVar3 = (int)((ulonglong)unaff_r8 * (ulonglong)param_4 >> 0x20);
    uVar2 = param_4 - iVar3;
    param_1 = iVar3 + (uVar2 >> 1);
  }
  *piRam0c12c1dc = iVar3;
  return;
}


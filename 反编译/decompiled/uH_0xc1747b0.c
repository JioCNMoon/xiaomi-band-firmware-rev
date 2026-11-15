/* uH @ 0xc1747b0 */

void uH(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
       undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 unaff_r5;
  
  *(undefined2 *)(param_1 + 0x18) = unaff_r5;
  if ((param_4 == 0) && (iVar2 = func_0x0c145fb4(), iVar2 == 0)) {
    uVar3 = func_0x0c4c886c();
    uVar1 = uRam0c1747fc;
    if (*piRam0c1747f8 == 0) {
      *piRam0c1747f8 = 1;
      func_0x0c12a2dc(uVar1);
    }
    func_0x0c4c8c04(uVar3);
    func_0x0c12a35c(uRam0c1747fc,&param_6);
    iVar2 = func_0x0c12a3ac(uRam0c1747fc);
    if (iVar2 < 0) {
      func_0x0c130d74(2,uRam0c174800,iVar2,param_6);
    }
  }
  return;
}


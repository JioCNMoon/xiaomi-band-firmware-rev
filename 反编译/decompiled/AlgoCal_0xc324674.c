/* AlgoCal @ 0xc324674 */

undefined4 AlgoCal(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = uRam0c3246bc;
  iVar3 = 1000;
  do {
    uVar1 = func_0x0c325ed4(uVar2);
    if (param_2 <= uVar1) {
      uVar2 = func_0x0c325fe0(uRam0c3246bc,param_1,param_2);
      return uVar2;
    }
    func_0x0c135d60(1000);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  func_0x0c130d74(3,uRam0c3246c4,uRam0c3246c0);
  return 0;
}


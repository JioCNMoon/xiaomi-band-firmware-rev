/* loader_free_resource @ 0xc9fc248 */

undefined4 loader_free_resource(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  
  iVar1 = func_0x0c9fb470(*(undefined4 *)(param_1 + 0x44));
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(unaff_r5 + 0x48))();
    func_0x0c13904c(iVar1);
  }
  return uVar2;
}


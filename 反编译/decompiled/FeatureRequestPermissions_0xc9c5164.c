/* FeatureRequestPermissions @ 0xc9c5164 */

void FeatureRequestPermissions(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = iRam0c9c51b0;
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != 0) {
    *(undefined1 *)(iRam0c9c51b0 + 9) = *(undefined1 *)(iVar2 + 9);
    uStack_18 = *(undefined4 *)(iVar2 + 10);
    *(undefined4 *)(iVar1 + 10) = uStack_18;
    uStack_1c = 0;
    uStack_14 = 0x10000;
    iVar1 = func_0x0c9c15a8(param_2 + 0x1c,&uStack_1c);
    if (iVar1 == 0) {
      func_0x0c9c4fa8(param_2,&uStack_1c);
    }
    return;
  }
  return;
}


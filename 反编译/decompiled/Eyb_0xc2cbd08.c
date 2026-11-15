/* Eyb @ 0xc2cbd08 */

undefined4 Eyb(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *unaff_r4;
  
  func_0x0c2ccc80(0xc2cbfcc);
  func_0x0c2cbe90();
  iVar1 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2]);
  if (iVar1 == 0x200) {
    uVar2 = 0;
  }
  else if (iVar1 == -1) {
    uVar2 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)func_0x0c124610();
    *puVar3 = 0x16;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


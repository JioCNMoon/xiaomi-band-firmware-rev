/* OUT_TOP_MID @ 0xc3f6662 */

undefined4 * OUT_TOP_MID(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r5;
  undefined1 unaff_r8;
  
  puVar1 = (undefined4 *)func_0x0c139020();
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = unaff_r5[3];
    puVar1[4] = unaff_r5[1];
    puVar1[5] = unaff_r5[2];
    uVar4 = *unaff_r5;
    *(undefined1 *)((int)puVar1 + 5) = unaff_r8;
    *puVar1 = param_3;
    puVar1[6] = uVar3;
    puVar1[3] = uVar4;
    iVar2 = func_0x0c139090(0x400);
    puVar1[2] = iVar2;
    if (iVar2 != 0) {
      return puVar1;
    }
    func_0x0c5ed1c4(1,uRam0c3f66b0,uRam0c3f66ac);
    func_0x0c13904c(puVar1);
  }
  return (undefined4 *)0x0;
}


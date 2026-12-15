// GreenFixed @ 0xc6b6315  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b6396: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b639a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GreenFixed(float param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint in_fpscr;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_44 [48];
  
  uVar4 = in_fpscr & 0xfffffff;
  if (param_1 == fRam0c6b63ac) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    param_1 = param_1 * fRam0c6b63b0;
    iVar1 = func_0x0c596de8();
    iVar2 = func_0x0c596fa0(param_2);
    func_0x0c597200(auStack_44);
    uVar6 = VectorSignedToFloat(iVar2 / 2,(byte)(uVar4 >> 0x16) & 3);
    uVar5 = VectorSignedToFloat(iVar1 / 2,(byte)(uVar4 >> 0x16) & 3);
    func_0x0c5969b0(uVar5,uVar6,auStack_44);
    func_0x0c596b30(param_1,param_1,auStack_44);
    uVar6 = VectorSignedToFloat(-(iVar2 / 2),(byte)(uVar4 >> 0x16) & 3);
    uVar5 = VectorSignedToFloat(-(iVar1 / 2),(byte)(uVar4 >> 0x16) & 3);
    func_0x0c5969b0(uVar5,uVar6,auStack_44);
    puVar3 = auStack_44;
  }
                    /* WARNING: Could not recover jumptable at 0x0c5963b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5963bc)(param_2,puVar3);
  return;
}



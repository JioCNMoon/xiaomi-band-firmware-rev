/* Remove @ 0xc41bd74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Remove(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r5;
  
  piVar1 = _DAT_0c41bdb4;
  uVar2 = *(undefined4 *)(unaff_r5 + 4);
  uVar3 = *(undefined4 *)(unaff_r5 + 8);
  func_0x0c130d74(6,uRam0c41bdc0,uRam0c41bdbc,_DAT_0c41bdb8,uVar2,uVar3);
  if (*piVar1 != 0) {
    func_0x0c130d74(6,uRam0c41bdc4,uRam0c41bdbc,_DAT_0c41bdb8,uVar2,uVar3);
    func_0x0c9b2b20(*piVar1);
    *piVar1 = 0;
  }
  return;
}


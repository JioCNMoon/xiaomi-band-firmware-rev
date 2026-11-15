/* Set_MWS_Signaling @ 0xc394048 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Set_MWS_Signaling(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  
  uVar2 = uRam0c39408c;
  uVar1 = _DAT_0c394088;
  *(int *)(unaff_r4 + 0xd4) = unaff_r5;
  func_0x0c130d74(param_1,uVar2,uVar1);
  *(char *)(unaff_r4 + 0xd) = (char)unaff_r5;
  func_0x0c601918(unaff_r4 + 4);
  if (unaff_r5 <= *(int *)(unaff_r4 + 200)) {
    func_0x0c2297f4(*(int *)(unaff_r4 + 200),unaff_r4 + 0xd8,*(undefined2 *)(iRam0c394090 + 4));
    return;
  }
  func_0x0c130d74(6,uRam0c394098,uRam0c394094);
  return;
}


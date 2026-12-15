// cp_accel_close_timeout @ 0xc1e9f19  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1dd4b0) */
/* WARNING: Removing unreachable block (ram,0x0c1dd4b8) */
/* WARNING: Removing unreachable block (ram,0x0c1dd4cc) */
/* WARNING: Removing unreachable block (ram,0x0c1dd4e6) */
/* WARNING: Removing unreachable block (ram,0x0c1dd4f2) */
/* WARNING: Removing unreachable block (ram,0x0c1dd502) */
/* WARNING: Removing unreachable block (ram,0x0c1dd504) */
/* WARNING: Removing unreachable block (ram,0x0c1dd50a) */
/* WARNING: Removing unreachable block (ram,0x0c1dd512) */
/* WARNING: Removing unreachable block (ram,0x0c1dd514) */
/* WARNING: Removing unreachable block (ram,0x0c1dd51a) */
/* WARNING: Removing unreachable block (ram,0x0c1dd51e) */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1ea046 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
cp_accel_close_timeout(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  undefined4 extraout_s1;
  undefined4 uVar12;
  undefined1 auStack_28 [4];
  
  uVar6 = _DAT_0c1ea090;
  uVar5 = _DAT_0c1ea07c;
  piVar10 = (int *)*_DAT_0c1ea078;
  while( true ) {
    if (piVar10 == _DAT_0c1ea078) {
      func_0x0ca4ef40(3,0,_DAT_0c1ea098,_DAT_0c1ea080,_DAT_0c1ea090,_DAT_0c1ea094,param_3);
      uVar5 = func_0x0ca4ef40(3,0,_DAT_0c1ea09c,_DAT_0c1ea080,uVar6,uVar5,param_3);
      return uVar5;
    }
    if (param_3 == *(int *)(piVar10[0xc] + 0xc)) break;
    piVar10 = (int *)*piVar10;
  }
  uVar8 = func_0x0c347c5c();
  uVar6 = _DAT_0c1ea090;
  uVar5 = _DAT_0c1ea07c;
  func_0x0ca4ef40(4,0,_DAT_0c1ea084,_DAT_0c1ea080,_DAT_0c1ea090,_DAT_0c1ea07c,uVar8);
  *(undefined2 *)((int)piVar10 + 9) = 0x100;
  if (*(code **)(piVar10[0xc] + 0x74) != (code *)0x0) {
    (**(code **)(piVar10[0xc] + 0x74))(param_4,0);
  }
  func_0x0c280a18(piVar10[8]);
  if (((*(char *)(piVar10 + 2) == '\0') || (*(char *)(piVar10[0xc] + 0x3c) == '\0')) ||
     (iVar9 = func_0x0c1d9e3c(), iVar9 != 0)) {
    func_0x0c280a18(piVar10[9]);
    func_0x0c1e93c0(piVar10 + 4,3);
  }
  else {
    uVar11 = (uint)*(byte *)((int)piVar10 + 0xb);
    if (uVar11 < 3) {
      iVar7 = 200;
      iVar9 = 0;
    }
    else {
      uVar8 = func_0x0ca9d338(uVar11 - 3);
      uVar8 = func_0x0caa67f8((int)uRam0c1ea070,param_2,uVar8);
      iVar7 = func_0x0ca9d96c(uVar8,extraout_s1);
      iVar7 = iVar7 * 1000;
      iVar9 = iVar7 >> 0x1f;
    }
    func_0x0ca4ef40(4,0,_DAT_0c1ea088,_DAT_0c1ea080,uVar6,uVar5,piVar10[0xc] + 0x18,uVar11,iVar7);
    func_0x0c280bc0(piVar10[9],_DAT_0c1ea08c,iVar7,iVar9,uRam0c1ea068);
  }
  iVar9 = func_0x0c1ec570(param_4);
  if (iVar9 == 0) {
    return 0;
  }
  cVar4 = func_0x0c1ddcb0(param_4);
  uVar5 = func_0x0c1dd2d4();
  piVar1 = _DAT_0c1dd53c;
  uVar6 = func_0x0c347c5c(param_4);
  uVar3 = _DAT_0c1dd55c;
  uVar8 = _DAT_0c1dd558;
  iVar9 = 0;
  for (piVar10 = (int *)*piVar1; piVar10 != piVar1; piVar10 = (int *)*piVar10) {
    iVar9 = iVar9 + 1;
  }
  uVar12 = 2;
  func_0x0ca4ef40(4,0,_DAT_0c1dd544,_DAT_0c1dd540,_DAT_0c1dd55c,_DAT_0c1dd558,uVar5,uVar6,2,iVar9);
  func_0x0c347d28(auStack_28,param_4);
  piVar10 = (int *)*piVar1;
  while( true ) {
    if (piVar10 == piVar1) {
      func_0x0ca4ef40(3,0,_DAT_0c1dd554,_DAT_0c1dd540,uVar3,uVar8,uVar5,uVar6,uVar12,iVar9);
      return 0;
    }
    iVar7 = func_0x0c347bf4(piVar10 + 2,auStack_28);
    if (((iVar7 == 0) && (*(char *)((int)piVar10 + 0x52) == cVar4)) &&
       (*(char *)((int)piVar10 + 0x53) == '\x01')) break;
    piVar10 = (int *)*piVar10;
  }
  piVar1 = (int *)piVar10[0x1d];
  piVar2 = *(int **)piVar10[0x1d];
  while( true ) {
    if (piVar10 + 0x1d == piVar1) {
      func_0x0ca4ef40(3,0,_DAT_0c1dd548,_DAT_0c1dd540,uVar3,uVar8,uVar5,uVar6,uVar12,iVar9);
      return 0;
    }
    if ((char)piVar1[2] == '\x02') break;
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  piVar10 = (int *)piVar1[1];
  piVar2[1] = (int)piVar10;
  *piVar10 = *piVar1;
  func_0x0ca57f88();
  func_0x0c1dce68();
  return 1;
}



// watch_breath @ 0xc72be65  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c72c4cc) */
/* WARNING: Removing unreachable block (ram,0x0c72c4b4) */
/* WARNING: Removing unreachable block (ram,0x0c72c4b8) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d8) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void watch_breath(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_20;
  undefined4 uStack_14;
  
  uStack_20 = _DAT_0c72be9c;
  func_0x0ca4ef40(6,0,_DAT_0c72bea4,_DAT_0c72bea0);
  uStack_14 = CONCAT22(uStack_14._2_2_,0x11);
  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x100);
  (**(code **)(iVar3 + 0xc))(iVar3,uStack_14);
  uVar1 = _DAT_0c72c4ec;
  uVar4 = 0xf;
  func_0x0ca4ef40(6,0,_DAT_0c72c4f4,_DAT_0c72c4f0,_DAT_0c72c4ec,0xf);
  piVar2 = _DAT_0c72c4f8;
  if (*_DAT_0c72c4f8 == 0xf) {
    func_0x0ca4ef40(6,0,_DAT_0c72c508,_DAT_0c72c4f0,uVar1,uVar4);
  }
  else {
    *_DAT_0c72c4fc = 0xf;
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_3e = 0x41;
    uStack_40 = 0xf;
    (**(code **)(_DAT_0c72c500 + 4))(auStack_44);
    *piVar2 = 0xf;
  }
  return;
}



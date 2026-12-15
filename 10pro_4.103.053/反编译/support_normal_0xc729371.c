// support_normal @ 0xc729371  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c72c4cc) */
/* WARNING: Removing unreachable block (ram,0x0c72c48a) */
/* WARNING: Removing unreachable block (ram,0x0c72c48e) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d4) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void support_normal(undefined4 param_1)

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
  
  uStack_20 = _LAB_0c7293ac;
  func_0x0ca4ef40(6,0,_LAB_0c7293b0,_LAB_0c7293b4);
  iVar3 = func_0x0c597408(param_1);
  uStack_14 = CONCAT22(uStack_14._2_2_,0x103);
  (**(code **)(*(int *)(iVar3 + 0x4c) + 0xc))(*(int *)(iVar3 + 0x4c),uStack_14);
  uVar1 = _DAT_0c72c4ec;
  uVar4 = 0x13;
  func_0x0ca4ef40(6,0,_DAT_0c72c4f4,_DAT_0c72c4f0,_DAT_0c72c4ec,0x13);
  piVar2 = _DAT_0c72c4f8;
  if (*_DAT_0c72c4f8 == 0x13) {
    func_0x0ca4ef40(6,0,_DAT_0c72c508,_DAT_0c72c4f0,uVar1,uVar4);
  }
  else {
    func_0x0ca4ef40(6,0,_DAT_0c72c504,_DAT_0c72c4f0,uVar1,uVar4);
    *_DAT_0c72c4fc = 3;
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_3e = 0x41;
    uStack_40 = 3;
    (**(code **)(_DAT_0c72c500 + 4))(auStack_44);
    *piVar2 = 3;
  }
  return;
}



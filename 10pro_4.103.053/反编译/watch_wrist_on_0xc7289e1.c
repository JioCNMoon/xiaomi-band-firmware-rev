// watch_wrist_on @ 0xc7289e1  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c72c4cc) */
/* WARNING: Removing unreachable block (ram,0x0c72c48a) */
/* WARNING: Removing unreachable block (ram,0x0c72c48e) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d4) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void watch_wrist_on(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_18;
  
  uStack_18 = _DAT_0c728a1c;
  func_0x0ca4ef40(6,0,_LAB_0c728a20,_LAB_0c728a24);
  iVar2 = func_0x0c597408(param_1);
  iVar2 = *(int *)(iVar2 + 0x4c);
  pcVar4 = *(code **)(iVar2 + 0x10);
  uVar3 = func_0x0ca41974(_LAB_0c728a28);
  (*pcVar4)(iVar2,uVar3);
  uVar3 = _DAT_0c72c4ec;
  uVar5 = 0x13;
  func_0x0ca4ef40(6,0,_DAT_0c72c4f4,_DAT_0c72c4f0,_DAT_0c72c4ec,0x13);
  piVar1 = _DAT_0c72c4f8;
  if (*_DAT_0c72c4f8 == 0x13) {
    func_0x0ca4ef40(6,0,_DAT_0c72c508,_DAT_0c72c4f0,uVar3,uVar5);
  }
  else {
    func_0x0ca4ef40(6,0,_DAT_0c72c504,_DAT_0c72c4f0,uVar3,uVar5);
    *_DAT_0c72c4fc = 3;
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_3e = 0x41;
    uStack_40 = 3;
    (**(code **)(_DAT_0c72c500 + 4))(auStack_44);
    *piVar1 = 3;
  }
  return;
}



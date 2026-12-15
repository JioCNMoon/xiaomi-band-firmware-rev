// track_host @ 0xc69d8d5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void track_host(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  piVar1 = _DAT_0c69d9a0;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c69d9bc,_DAT_0c69d9ac,_DAT_0c69d9a8);
  }
  else {
    puVar4 = (undefined4 *)*_DAT_0c69d9a0;
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)func_0x0c596910(0x10);
      *piVar1 = (int)puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        func_0x0ca4ef40(3,0,_DAT_0c69d9b0,_DAT_0c69d9ac,_DAT_0c69d9a8);
        return;
      }
    }
    uVar2 = func_0x0c596910(0x1c);
    piVar3 = (int *)*piVar1;
    *puVar4 = uVar2;
    if (*piVar3 != 0) {
      func_0x0c595e00(*piVar3,0,0x1c);
      iVar5 = *piVar1;
      uVar2 = func_0x0c6a4098();
      puVar4 = (undefined4 *)*piVar1;
      *(undefined4 *)(iVar5 + 4) = uVar2;
      if (puVar4[1] == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c69d9b8,_DAT_0c69d9ac,_DAT_0c69d9a8);
        return;
      }
      func_0x0c69d6e8(param_1,*puVar4);
      iVar5 = *piVar1;
      *(undefined1 *)(iVar5 + 8) = 1;
      *(int *)(iVar5 + 0xc) = param_1;
                    /* WARNING: Could not recover jumptable at 0x0c69d932. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iVar5 + 4) + 0x48))(*(int *)(iVar5 + 4),_DAT_0c69d9a4,param_1,0);
      return;
    }
    func_0x0ca4ef40(3,0,_DAT_0c69d9b4,_DAT_0c69d9ac,_DAT_0c69d9a8);
    if (*piVar1 != 0) {
      func_0x0c596b38();
    }
    *piVar1 = 0;
  }
  return;
}



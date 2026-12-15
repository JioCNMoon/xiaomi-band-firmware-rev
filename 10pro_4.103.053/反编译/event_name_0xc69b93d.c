// event_name @ 0xc69b93d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void event_name(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  puVar1 = _DAT_0c69b9cc;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c69b9c8,_DAT_0c69b9c4,_DAT_0c69b9c0);
  }
  else {
    puVar5 = (undefined4 *)*_DAT_0c69b9cc;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)func_0x0c596910(0x14);
      *puVar1 = puVar5;
    }
    uVar2 = func_0x0c6a4098();
    piVar4 = (int *)*puVar1;
    *puVar5 = uVar2;
    iVar3 = *piVar4;
    if (iVar3 != 0) {
      piVar4[2] = param_1;
      piVar4[3] = 0;
      *(undefined1 *)(piVar4 + 1) = 1;
      piVar4[4] = 0;
      (**(code **)(iVar3 + 0x84))(iVar3,_DAT_0c69b9b8,param_1,0);
                    /* WARNING: Could not recover jumptable at 0x0c69b990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)*puVar1 + 0x9c))(*(int *)*puVar1,_DAT_0c69b9bc,param_1,0);
      return;
    }
  }
  return;
}



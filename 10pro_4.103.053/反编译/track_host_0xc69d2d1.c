// track_host @ 0xc69d2d1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void track_host(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  puVar1 = _DAT_0c69d330;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c69d340,_DAT_0c69d33c,_DAT_0c69d338);
  }
  else {
    puVar5 = (undefined4 *)*_DAT_0c69d330;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)func_0x0c596910(0x10);
      *puVar1 = puVar5;
    }
    uVar2 = func_0x0c6a4098();
    piVar4 = (int *)*puVar1;
    *puVar5 = uVar2;
    iVar3 = *piVar4;
    if (iVar3 != 0) {
      piVar4[2] = param_1;
      piVar4[3] = param_2;
      *(undefined1 *)(piVar4 + 1) = 1;
                    /* WARNING: Could not recover jumptable at 0x0c69d30a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar3 + 0x80))(iVar3,_DAT_0c69d334,param_1,0);
      return;
    }
  }
  return;
}



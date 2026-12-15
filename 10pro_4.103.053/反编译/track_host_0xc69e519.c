// track_host @ 0xc69e519  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void track_host(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  piVar1 = _DAT_0c69e5bc;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c69e5d4,_DAT_0c69e5d0,_DAT_0c69e5cc);
  }
  else {
    puVar5 = (undefined4 *)*_DAT_0c69e5bc;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)func_0x0c596910(0x20);
      *piVar1 = (int)puVar5;
    }
    uVar2 = func_0x0c596910(0x60);
    puVar3 = (undefined4 *)*piVar1;
    *puVar5 = uVar2;
    func_0x0c595e00(*puVar3,0,0x60);
    iVar6 = *piVar1;
    uVar2 = func_0x0c6a4098();
    puVar5 = (undefined4 *)*piVar1;
    *(undefined4 *)(iVar6 + 0x10) = uVar2;
    if (puVar5[4] != 0) {
      func_0x0c69e098(param_1,*puVar5);
      iVar6 = *piVar1;
      *(undefined1 *)(iVar6 + 0xc) = 1;
      iVar6 = *(int *)(iVar6 + 0x10);
      (**(code **)(iVar6 + 0x58))(iVar6,_DAT_0c69e5c0,param_1,0);
      (**(code **)(*(int *)(*piVar1 + 0x10) + 0x54))
                (*(int *)(*piVar1 + 0x10),_DAT_0c69e5c4,param_1,0);
      (**(code **)(*(int *)(*piVar1 + 0x10) + 0x44))
                (*(int *)(*piVar1 + 0x10),_DAT_0c69e5c8,param_1,0);
      iVar4 = *piVar1;
      iVar6 = *(int *)(iVar4 + 0x10);
      uVar2 = (**(code **)(iVar6 + 0xc4))(iVar6,0,param_1);
      *(undefined4 *)(iVar4 + 0x1c) = uVar2;
    }
  }
  return;
}



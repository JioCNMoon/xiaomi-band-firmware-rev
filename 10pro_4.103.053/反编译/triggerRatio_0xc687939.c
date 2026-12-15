// triggerRatio @ 0xc687939  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void triggerRatio(int param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6879a0,_DAT_0c68799c,_DAT_0c687998);
  }
  else {
    iVar4 = func_0x0c6891e4();
    piVar1 = _DAT_0c687994;
    if (iVar4 != 0) {
      if (*_DAT_0c687994 != 0) {
        func_0x0c5972e8(param_1);
        func_0x0c595e00(*piVar1,0,0xc);
        iVar5 = *piVar1;
        *(undefined1 *)(iVar5 + 0x18) = 0;
        iVar4 = func_0x0c889960(param_1);
        *(int *)(iVar5 + 8) = iVar4;
        if ((iVar4 != 0) && (iVar4 = func_0x0c6876a4(), piVar1 = _DAT_0c68751c, iVar4 != 0)) {
          (**(code **)(*(int *)(*_DAT_0c68751c + 0x14) + 0x44))();
          puVar2 = (undefined1 *)func_0x0c595db0();
          if (puVar2 != (undefined1 *)0x0) {
            *(undefined1 *)(*piVar1 + 0x19) = *puVar2;
          }
          uVar6 = *(undefined4 *)(iVar5 + 8);
          uVar3 = func_0x0ca41974(_DAT_0c687520);
          iVar4 = func_0x0c889fb8(uVar6,uVar3,0,0,0);
          *(int *)(iVar5 + 4) = iVar4;
          if (iVar4 != 0) {
            func_0x0c5f9860(iVar4,0xffffff);
          }
          func_0x0c596f00(*(undefined4 *)(iVar5 + 8),8,0);
          func_0x0c595d88(*(undefined4 *)(iVar5 + 8),0);
          func_0x0c65f00c(*(undefined4 *)(iVar5 + 8),*piVar1 + 0xc);
          *(undefined4 *)(*(int *)(iVar5 + 8) + 0x80) = _DAT_0c687524;
          func_0x0c8899d8(*(undefined4 *)(iVar5 + 8));
          func_0x0c889fd8(*(undefined4 *)(iVar5 + 8),1);
          (**(code **)(*(int *)(*piVar1 + 0x14) + 0x30))
                    (*(int *)(*piVar1 + 0x14),_DAT_0c687528,*(undefined4 *)(iVar5 + 8),0);
          *(undefined1 *)(*piVar1 + 0x18) = 1;
          return;
        }
      }
    }
  }
  return;
}



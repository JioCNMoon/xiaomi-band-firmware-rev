// stopGesturePropagation @ 0xc68785d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void stopGesturePropagation(int param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = _DAT_0c687934;
  func_0x0ca4ef40(6,0,_DAT_0c68791c,_DAT_0c687918,_DAT_0c687934);
  piVar1 = _DAT_0c687920;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c687930,_DAT_0c687918,uVar3);
  }
  else {
    iVar6 = *_DAT_0c687920;
    if (iVar6 == 0) {
      iVar6 = func_0x0c596910(0x1c);
      *piVar1 = iVar6;
      if (iVar6 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c687928,_DAT_0c687918,uVar3);
        return;
      }
    }
    uVar4 = func_0x0c6891f8();
    iVar5 = *piVar1;
    *(undefined4 *)(iVar6 + 0x14) = uVar4;
    if (*(int *)(iVar5 + 0x14) == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c68792c,_DAT_0c687918,uVar3);
      return;
    }
    iVar6 = func_0x0c6891e4();
    if (iVar6 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c687924,_DAT_0c687918,uVar3);
    }
    else {
      iVar5 = *piVar1;
      *(undefined1 *)(iVar5 + 0x18) = 0;
      iVar6 = func_0x0c889960(param_1);
      *(int *)(iVar5 + 8) = iVar6;
      if ((iVar6 != 0) && (iVar6 = func_0x0c6876a4(), piVar1 = _DAT_0c68751c, iVar6 != 0)) {
        (**(code **)(*(int *)(*_DAT_0c68751c + 0x14) + 0x44))();
        puVar2 = (undefined1 *)func_0x0c595db0();
        if (puVar2 != (undefined1 *)0x0) {
          *(undefined1 *)(*piVar1 + 0x19) = *puVar2;
        }
        uVar4 = *(undefined4 *)(iVar5 + 8);
        uVar3 = func_0x0ca41974(_DAT_0c687520);
        iVar6 = func_0x0c889fb8(uVar4,uVar3,0,0,0);
        *(int *)(iVar5 + 4) = iVar6;
        if (iVar6 != 0) {
          func_0x0c5f9860(iVar6,0xffffff);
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
  return;
}



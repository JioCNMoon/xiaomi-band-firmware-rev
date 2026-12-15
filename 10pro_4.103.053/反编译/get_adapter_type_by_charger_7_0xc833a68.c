// get_adapter_type_by_charger_7 @ 0xc833a68  (thumb)

void get_adapter_type_by_charger_7(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 auStack_44 [2];
  undefined4 uStack_40;
  undefined1 auStack_28 [12];
  undefined2 uStack_1c;
  
  iVar3 = func_0x0c595b88();
  if (iVar3 == 0) {
    return;
  }
  iVar4 = *(int *)(iVar3 + 0x58);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if (iVar4 < 10) {
    iVar3 = *(int *)(iVar3 + 0x5c);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (9 < iVar3) {
      return;
    }
    if (((iRam201159f8 != 0) && (iVar3 = FUN_0c895d3c(), iVar3 != 0)) &&
       (iVar3 = *(int *)(iVar3 + 0x28), iVar3 != 0)) {
      if (iRam2011598c != 0) {
        (**(code **)(iRam2011598c + 200))(iRam2011598c,iVar3 + 8);
      }
      puVar1 = (undefined4 *)func_0x0c596660(0xc);
      if (puVar1 != (undefined4 *)0x0) {
        uVar2 = FUN_0ca4e878(0x20115aec);
        *puVar1 = uVar2;
        uVar2 = FUN_0ca4e878(iVar3 + 8);
        puVar1[1] = uVar2;
        uVar2 = FUN_0ca4e878(0x20115b2c);
        iVar4 = iRam2011598c;
        puVar1[2] = uVar2;
        if (iVar4 != 0) {
          (**(code **)(iVar4 + 0x3c))(iVar4,puVar1);
        }
        FUN_0c895348(iRam201159f8);
        if (cRam20115ae8 == '\0') {
          FUN_0ca46938(0x20115b6c,0x40,0x2cbe8de4,iVar3 + 8);
          FUN_0c81eaf0(0);
          uStack_40 = 0x20115b6c;
          auStack_44[0] = 0;
          if (iRam2011598c != 0) {
            (**(code **)(iRam2011598c + 0x18c))(iRam2011598c,auStack_44);
          }
          FUN_0c830d88(1);
          return;
        }
        func_0x0c596e18(auStack_28,0,0x20);
        uStack_1c = 0x4b;
        FUN_0c8aad34(auStack_28);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded844,0x2ccabcf4);
    }
    if (cRam20115ae8 != '\0') {
      return;
    }
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 0x20001;
    (*pcRam200eae90)(auStack_44);
    return;
  }
  return;
}



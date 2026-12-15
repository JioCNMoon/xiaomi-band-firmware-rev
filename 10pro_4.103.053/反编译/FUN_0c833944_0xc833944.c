// FUN_0c833944 @ 0xc833944  (thumb)

void FUN_0c833944(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined2 auStack_44 [2];
  undefined4 uStack_40;
  undefined1 auStack_28 [12];
  undefined2 uStack_1c;
  
  if (((iRam201159f8 != 0) && (iVar2 = FUN_0c895d3c(), iVar2 != 0)) &&
     (iVar2 = *(int *)(iVar2 + 0x28), iVar2 != 0)) {
    if (iRam2011598c != 0) {
      (**(code **)(iRam2011598c + 200))(iRam2011598c,iVar2 + 8);
    }
    puVar3 = (undefined4 *)func_0x0c596660(0xc);
    if (puVar3 != (undefined4 *)0x0) {
      uVar4 = FUN_0ca4e878(0x20115aec);
      *puVar3 = uVar4;
      uVar4 = FUN_0ca4e878(iVar2 + 8);
      puVar3[1] = uVar4;
      uVar4 = FUN_0ca4e878(0x20115b2c);
      iVar1 = iRam2011598c;
      puVar3[2] = uVar4;
      if (iVar1 != 0) {
        (**(code **)(iVar1 + 0x3c))(iVar1,puVar3);
      }
      FUN_0c895348(iRam201159f8);
      if (cRam20115ae8 == '\0') {
        FUN_0ca46938(0x20115b6c,0x40,0x2cbe8de4,iVar2 + 8);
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



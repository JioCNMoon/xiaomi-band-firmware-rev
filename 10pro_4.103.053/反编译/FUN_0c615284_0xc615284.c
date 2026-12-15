// FUN_0c615284 @ 0xc615284  (thumb)

void FUN_0c615284(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined1 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_50;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  int iStack_38;
  
  piVar1 = (int *)func_0x0c597408();
  *(undefined1 *)(piVar1 + 0xb) = 0;
  piVar1[10] = 0;
  iVar2 = FUN_0c8a1664(piVar1[1]);
  iVar3 = FUN_0c8a1664(piVar1[2]);
  if ((iVar2 != 0) && (iVar3 != 0)) {
    FUN_0ca46c20(iVar2,0x2cce1420,&iStack_78);
    FUN_0ca46c20(iVar3,0x2cce1420,&uStack_74);
    if ((char)piVar1[9] == '\x01') {
      iVar2 = FUN_0c8a1664(piVar1[4]);
      if (iVar2 == 0) {
        FUN_0ca4ef40(4,0,0x2cc4a0b4,0x2cc49d08,0x2cdc66bc);
        return;
      }
      iVar3 = piVar1[7];
      uVar4 = func_0x0c5975d8(iVar3);
      iVar2 = FUN_0ca4eea8(iVar2,iVar3,uVar4);
      if (iVar2 == 0) {
        if (iStack_78 == 0xc) {
          iStack_78 = 0;
        }
      }
      else if (iStack_78 != 0xc) {
        iStack_78 = iStack_78 + 0xc;
      }
    }
    if (*(int *)(piVar1[6] + 0x2c) == 4) {
      func_0x0c596958(&uStack_70,piVar1[6],0x28);
      uStack_70 = uStack_74;
      iStack_6c = iStack_78;
      uStack_68 = 1;
      iVar2 = *piVar1;
      if (iVar2 != 0) {
        (**(code **)(iVar2 + 0x1c))(iVar2,piVar1[6],&uStack_70);
      }
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_40 = 0x280004;
    }
    else {
      func_0x0c595e00(&uStack_70,0);
      uStack_70 = uStack_74;
      iStack_6c = iStack_78;
      uStack_50 = 0xffffffff;
      uStack_64 = 0;
      iVar2 = *piVar1;
      if (iVar2 != 0) {
        (**(code **)(iVar2 + 0x44))(iVar2,1);
        (**(code **)(*piVar1 + 0x50))(*piVar1,&uStack_70);
      }
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_40 = 0x280005;
    }
    iStack_38 = piVar1[6];
    (*pcRam200eae94)(auStack_44);
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc4a078,0x2cc49d08,0x2cdc66bc);
  return;
}



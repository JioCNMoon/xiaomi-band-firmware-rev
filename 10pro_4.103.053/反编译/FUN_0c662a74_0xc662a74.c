// FUN_0c662a74 @ 0xc662a74  (thumb)

void FUN_0c662a74(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_38;
  
  if (iRam20106e80 != 0) {
    *(undefined4 *)(iRam20106e80 + 0x14) = 6;
    iVar2 = func_0x0c597408();
    if (iVar2 == 0) {
      (**(code **)(*(int *)(iRam20106e80 + 4) + 0x4c))
                (*(int *)(iRam20106e80 + 4),*(undefined4 *)(iRam20106e80 + 0xc),0,2);
      (**(code **)(*(int *)(iRam20106e80 + 4) + 0x4c))
                (*(int *)(iRam20106e80 + 4),*(undefined4 *)(iRam20106e80 + 0xc),1,0);
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_40 = 0x40002;
      uStack_38 = *(undefined4 *)(iRam20106e80 + 0xc);
      (*pcRam200eae94)(auStack_44);
      if (*(char *)(iRam20106e80 + 0xc4) != '\0') {
        puVar1 = (undefined4 *)(iRam20106e80 + 200);
        *(undefined1 *)(iRam20106e80 + 0xc4) = 0;
        func_0x0c597748(*puVar1);
        iVar2 = iRam20106e80;
        *(undefined4 *)(iRam20106e80 + 200) = 0;
        *(undefined4 *)(iVar2 + 0xcc) = 0;
        *(undefined4 *)(iVar2 + 0xd0) = 0;
      }
    }
    else {
      if (iVar2 != 1) {
        if (iVar2 == 2) {
          func_0x0c596e18(auStack_44,0,0x2c);
          uStack_40 = 0x40003;
        }
        else {
          if (iVar2 != 4) {
            return;
          }
          func_0x0c596e18(auStack_44,0,0x2c);
          uStack_40 = 0x40004;
        }
        uStack_38 = *(undefined4 *)(iRam20106e80 + 0xc);
        (*pcRam200eae94)(auStack_44);
        return;
      }
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_40 = CONCAT22(4,(undefined2)uStack_40);
      (*pcRam200eae94)(auStack_44);
      if (*(char *)(iRam20106e80 + 0xc4) != '\0') {
        *(undefined1 *)(iRam20106e80 + 0xc4) = 0;
      }
    }
  }
  return;
}



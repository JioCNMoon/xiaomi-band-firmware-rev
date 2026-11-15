//  @ 0xc3c7c18  (thumb)

undefined4 * FUN_0c3c7c18(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if (param_1 == 0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = *(undefined4 **)(param_1 + 4);
  }
  sVar1 = func_0x0c1c08d0();
  if (puVar7 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    iVar2 = func_0x0c474846(*puVar7,0x2c6ed1a8);
    if (iVar2 == 0) {
LAB_0c3c7c38:
      puVar3 = (undefined4 *)FUN_0c3c6bdc(puVar7);
    }
    else {
      iVar6 = (int)(short)(sVar1 + -1);
      iVar2 = iVar6;
      for (; puVar3 = puRam200a9d84, -1 < iVar6; iVar6 = (int)(short)((short)iVar6 + -1)) {
        puVar3 = (undefined4 *)func_0x0c1c073c(puVar7,iVar2);
        if ((puVar3 != (undefined4 *)0x0) &&
           (iVar4 = func_0x0c474846(*puVar3,0x2c6ed1e8), iVar4 != 0)) {
          return puVar3;
        }
        iVar2 = iVar2 + -1;
      }
      do {
        if (puVar3 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        puVar5 = (undefined4 *)*puVar3;
        puVar3 = *(undefined4 **)((int)puVar3 + iRam200a9d7c);
      } while (puVar7 != puVar5);
      for (; puVar3 != (undefined4 *)0x0; puVar3 = *(undefined4 **)((int)puVar3 + iRam200a9d7c)) {
        if ((int)((uint)*(byte *)((int)puVar3 + 0x1d) << 0x1f) < 0) {
          puVar7 = (undefined4 *)*puVar3;
          if (puVar7 == (undefined4 *)0x0) {
            return (undefined4 *)0x0;
          }
          goto LAB_0c3c7c38;
        }
      }
    }
  }
  return puVar3;
}



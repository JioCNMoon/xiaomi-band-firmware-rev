//  @ 0xc452f10  (thumb)

uint FUN_0c452f10(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  
  if (cRam200bbc2a == '\0') {
    return 4;
  }
  if (cRam200a1968 != '\x01') {
    return 1;
  }
  if (bRam200bbbe7 == param_1) {
    return 0;
  }
  uVar2 = func_0x0c110498(0);
  if (uVar2 == 0) {
    iVar3 = func_0x0c10e568(0x4c0);
    if (iVar3 != 0) {
      uRam200bbd18 = 7;
      iVar3 = func_0x0c116488(0xc0);
      if ((iVar3 == 0) ||
         (puVar4 = (undefined2 *)func_0x0c10e820(0x18), puVar4 == (undefined2 *)0x0)) {
        func_0x0c06b0e8(3,0x2c77cac5,0);
      }
      else {
        *puVar4 = 0x204;
        *(undefined1 *)(puVar4 + 6) = 0xc0;
        uVar1 = (undefined2)param_1;
        puVar4[7] = uVar1;
        puVar4[8] = uVar1;
        puVar4[9] = 0;
        puVar4[10] = uVar1;
        puVar4[0xb] = uVar1;
        *(int *)(puVar4 + 4) = iVar3;
        func_0x0c1166b8();
        bRam200bbbe7 = (byte)param_1;
        func_0x0c110210(uRam200bb7f0,12000);
        uVar2 = (uint)bRam200bbc30;
        if (uVar2 != 0) {
          uVar5 = 0x2c77ca90;
          goto LAB_0c452f44;
        }
      }
    }
    uRam200bbd18 = 9;
    if ((bRam200bc1f2 & 0xf0) == 0) {
      puVar4 = (undefined2 *)func_0x0c10e820(8);
      if (puVar4 == (undefined2 *)0x0) {
        uVar2 = 3;
      }
      else {
        *puVar4 = 0x208;
        func_0x0c1166b8();
        func_0x0c110210(uRam200bb7f0,12000);
        uVar2 = (uint)bRam200bbc30;
        if (uVar2 == 0) {
          uVar2 = func_0x0c110498(1);
          if (uVar2 == 0) {
            return 0;
          }
          func_0x0c06b0e8(3,0x2c64d4de,uVar2);
          return uVar2;
        }
      }
    }
    else {
      uVar2 = 6;
    }
    func_0x0c06b0e8(3,0x2c77caff);
  }
  else {
    uVar5 = 0x2c77ca6b;
LAB_0c452f44:
    func_0x0c06b0e8(3,uVar5,0x2c77e68e,uVar2,param_4);
  }
  return uVar2;
}



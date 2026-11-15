//  @ 0xc110834  (thumb)

uint FUN_0c110834(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (cRam200bbc2a == '\0') {
    return 4;
  }
  if (cRam200a1968 != '\x01') {
    return 1;
  }
  if (param_1 == 0) {
    if (cRam200bbc32 == '\x01') {
      func_0x0c4533e4();
      uVar2 = FUN_0c110418(0);
      cRam200bbc32 = '\0';
      if (uVar2 == 0) {
        cRam200bbc32 = 0;
        return 0;
      }
      uVar5 = 0x2c64d722;
      goto LAB_0c11086c;
    }
  }
  else if (cRam200bbc32 == '\0') {
    uVar2 = FUN_0c110418(3);
    uVar1 = uRam200bbc14;
    if (uVar2 == 0) {
      if (uRam200bbc14 == 0) {
        func_0x0c06b0e8(3,0x2c64d61d,0x2c64f052);
      }
      else {
        uRam200bbd18 = 6;
        if (((((uRam200bbc14 & 0xff00) == 0x800) && (cRam200bc1f8 != '\0')) &&
            (cRam200bc252 == '\0')) &&
           (puVar3 = (undefined2 *)FUN_0c10e820(0xc), puVar3 != (undefined2 *)0x0)) {
          *puVar3 = 0x509;
          puVar3[4] = uVar1;
          *(undefined1 *)((int)puVar3 + 0xb) = 0x19;
          func_0x0c1166b8();
          FUN_0c110210(uRam200bb7f8,12000);
          uVar2 = (uint)bRam200bbc30;
          if (uVar2 != 0) {
            func_0x0c06b0e8(3,0x2c64d6a3,0x2c64f052,uVar2);
            return uVar2;
          }
          bRam200bb7f4 = bRam200bb7f4 | 0x40;
          cRam200bbc32 = 1;
          uRam200bbd18 = 3;
          uVar2 = func_0x0c1167ec(0x4c0,1);
          if (uVar2 != 0) {
            return uVar2;
          }
          iVar4 = FUN_0c110210(uRam200bb7f0,3000);
          if (iVar4 != 0) {
            return 0;
          }
          if (bRam200bbc30 == 0) {
            return 0;
          }
          func_0x0c06b0e8(4,0x2c64d67a,0x2c64ef94,0x2c64f062);
          uVar2 = func_0x0c1167ec(0x4c0,1);
          if (uVar2 != 0) {
            return uVar2;
          }
          iVar4 = FUN_0c110210(uRam200bb7f0,3000);
          if (iVar4 != 0) {
            return 0;
          }
          if (bRam200bbc30 == 0) {
            return 0;
          }
          func_0x0c06b0e8(3,0x2c64d6c8,0x2c64f062);
          cRam200bbc32 = '\0';
          func_0x0c06b0e8(3,0x2c64d6f1,0x2c64f062);
          iVar4 = FUN_0c110418(0);
          if (iVar4 != 0) {
            return 3;
          }
          uVar7 = 0x2c64f062;
          uVar6 = 0x2c64d756;
          uVar5 = 0;
        }
        else {
          uVar5 = 3;
          uVar7 = 0x2c64f052;
          uVar6 = 0x2c64d650;
        }
        func_0x0c06b0e8(3,uVar6,uVar7,uVar5);
      }
      return 3;
    }
    uVar5 = 0x2c64d5d5;
LAB_0c11086c:
    func_0x0c06b0e8(3,uVar5);
    return uVar2;
  }
  return 0xe5;
}



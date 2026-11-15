//  @ 0xc110b50  (thumb)

uint FUN_0c110b50(undefined4 param_1,short *param_2)

{
  short sVar1;
  ushort uVar2;
  undefined2 *puVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_48;
  undefined1 auStack_44 [32];
  
  uVar2 = uRam200bbc14;
  if (cRam200bbc2a == '\0') {
    uVar6 = 4;
  }
  else if (cRam200a1968 == '\x01') {
    if (cRam200bbc32 != '\0') {
      if (uRam200bbc14 == 0) {
        func_0x0c06b0e8(3,0x2c64d7cc);
      }
      else {
        sVar1 = *param_2;
        if (sVar1 == 0) {
          func_0x0c06b0e8(3,0x2c64d7fc);
          return 9;
        }
        sRam200bbb82 = sVar1;
        if ((((uRam200bbc14 != 0xffff) && (uRam200bbd18 = 2, (uRam200bbc14 & 0xff00) == 0x800)) &&
            (cRam200bc1f8 != '\0')) &&
           (puVar3 = (undefined2 *)FUN_0c10e820(10), puVar3 != (undefined2 *)0x0)) {
          puVar3[4] = uVar2;
          *puVar3 = 0x502;
          func_0x0c1166b8();
          FUN_0c110210(uRam200bb7f8,12000);
          if (bRam200bbc30 == 0) {
            iVar5 = 0x200bbbec;
            for (bVar4 = 0; bVar4 < bRam200bbbed; bVar4 = bVar4 + 1) {
              if ((*(char *)(iVar5 + 5) == -0x40) && (*(char *)(iVar5 + 6) == '0')) {
                uStack_48 = 0;
                func_0x0c4349c0(auStack_44,0,0x1c);
                uRam200bbd18 = 0x11;
                uVar6 = func_0x0c44e4e4(uRam200bbc14,0x11,0,0,0,&uStack_48,3000);
                if (uVar6 != 0) {
                  return uVar6;
                }
                FUN_0c110210(uRam200bb7f8,12000);
                uVar6 = (uint)bRam200bbc30;
                *param_2 = sRam200bbb82;
                func_0x0c4349f0(param_1,0x200bbb64);
                return uVar6;
              }
              iVar5 = iVar5 + 5;
            }
          }
        }
        func_0x0c06b0e8(3,0x2c64d82c,0x2c64f040);
      }
    }
    uVar6 = 3;
  }
  else {
    uVar6 = 1;
  }
  return uVar6;
}



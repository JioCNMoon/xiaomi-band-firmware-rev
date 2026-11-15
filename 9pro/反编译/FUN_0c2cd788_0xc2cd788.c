//  @ 0xc2cd788  (thumb)

void FUN_0c2cd788(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  
  uRam200d0188 = 1;
  if ((*(int *)(param_1 + 0x1c) != 0) && (pcVar5 = *(char **)(param_1 + 0x18), *pcVar5 == '\0')) {
    uVar4 = ((uint)(byte)pcVar5[4] << 0x1e) >> 0x1f;
    func_0x0c06b0e8(6,0x2c6c122f,0x2c6526b4,0x2c6e0e07,pcVar5[4] & 1,uVar4);
    bVar1 = pcVar5[4] & 2;
    if (((pcVar5[4] & 2U) == 0) && (bRam200ab959 == 1)) {
      func_0x0c06b0e8(6,0x2c6dd28b,0x2c6526b4,0x2c6e0e07,cRam200ab949,uVar4);
      func_0x0c06b0e8(6,0x2c6dd2b4,0x2c6526b4,0x2c6e1347,bRam200d020b);
      uVar4 = (uint)bVar1;
      bRam200d020b = bVar1;
      func_0x0c06b0e8(6,0x2c6dd2d1,0x2c6526b4,0x2c6e1347,uVar4);
      if ((cRam200ab949 == '\x01') || (cRam200ab949 == '\x02')) {
        func_0x0c470e10(0);
        iVar3 = func_0x0c11f9fc(0x200bd12c,0xb,0);
        if (iVar3 < 0) {
          func_0x0c06b0e8(3,0x2c650961,0x2c6e0e9a,0x2c6dd2ef,uVar4);
        }
        func_0x0c06b0e8(6,0x2c6dd332,0x2c6526b4,0x2c6e0e07,uVar4);
      }
      if (cRam200ab948 != '\0') {
        cRam200ab948 = '\0';
        cVar2 = cRam200d0189;
        if (cRam200d0189 != '\0') {
          cVar2 = '\x05';
          cRam200d0189 = '\0';
        }
        func_0x0c2c5658(cVar2);
        func_0x0c11fa80(0);
        FUN_0c2cc81c();
        func_0x0c06b0e8(6,0x2c6dd35e,0x2c6526b4,0x2c6e0e07);
      }
      if ((cRam200ab94a == '\x01') || (cRam200ab94a == '\x02')) {
        FUN_0c2cc9c8();
        cRam200ab94a = '\0';
        func_0x0c11fb20();
        func_0x0c06b0e8(6,0x2c6dd398,0x2c6526b4,0x2c6e0e07);
      }
    }
    bRam200ab958 = (byte)(((uint)(byte)pcVar5[4] << 0x1f) >> 0x1f);
    bRam200ab959 = (byte)(((uint)(byte)pcVar5[4] << 0x1e) >> 0x1f);
  }
  return;
}



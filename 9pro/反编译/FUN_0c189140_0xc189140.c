//  @ 0xc189140  (thumb)

void FUN_0c189140(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  cVar1 = *param_2;
  if (cVar1 == '\x05') {
    func_0x0c06b0e8(6,0x2c6713c2,0x2c6711f4,*(undefined4 *)(param_2 + 0xc),
                    *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
    uVar2 = func_0x0c486a24(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),1000000,0);
    *(undefined4 *)(param_1 + 0x644) = uVar2;
    uVar2 = func_0x0c486a24(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),1000000,
                            0);
    *(undefined4 *)(param_1 + 0x648) = uVar2;
    *(undefined1 *)(param_1 + 0x639) = 1;
    func_0x0c47d6a4(param_1,6);
    return;
  }
  if (cVar1 == '\x02') {
    cVar1 = param_2[1];
    uVar6 = *(uint *)(param_2 + 4);
    if (cVar1 == '\0') {
      func_0x0c4349c0(param_1 + 0x38c,0,0x140);
      *(uint *)(param_1 + 900) = uVar6;
      uVar3 = 6;
      *(char *)(param_1 + 0x37a) = (char)*(undefined4 *)(param_2 + 0x18);
      *(undefined1 *)(param_1 + 0xdcd) = 1;
      uVar2 = 0x2c6713d9;
      *(undefined1 *)(param_1 + 0x379) = 0;
      goto LAB_0c1891d6;
    }
    if (cVar1 != '\x01') {
      if (cVar1 != '\x03') {
        if (cVar1 != '\x05') {
          return;
        }
        *(undefined1 *)(param_1 + 0xdcd) = 0;
        return;
      }
      uVar5 = *(int *)(param_1 + 900) + 600;
      if (uVar6 <= uVar5) {
        uVar5 = uVar6;
      }
      *(undefined1 *)(param_1 + 0x379) = 1;
      *(uint *)(param_1 + 0x388) = uVar5;
      *(undefined1 *)(param_1 + 0xdcd) = 0;
      func_0x0c06b0e8(6,0x2c671423,0x2c6711f4);
      func_0x0c47d6a4(param_1,5);
      iVar4 = param_1 + 0x36c;
      goto LAB_0c189270;
    }
    uVar5 = uVar6 - *(int *)(param_1 + 900);
    uVar6 = uVar5 / 0x3c;
    if (uVar5 < 600) {
      param_1 = param_1 + ((*(uint *)(param_2 + 8) >> 5 | *(int *)(param_2 + 0xc) << 0x1b) +
                          uVar6 * 8) * 4;
      *(uint *)(param_1 + 0x38c) = *(uint *)(param_1 + 0x38c) | 1 << (*(uint *)(param_2 + 8) & 0x1f)
      ;
      func_0x0c06b0e8(6,0x2c67140a,0x2c6711f4,uVar6,*(undefined4 *)(param_2 + 8),
                      *(undefined4 *)(param_2 + 0xc));
      return;
    }
    uVar2 = 0x2c6713f9;
  }
  else {
    if (cVar1 != '\x01') {
      return;
    }
    cVar1 = param_2[1];
    uVar5 = *(uint *)(param_2 + 4);
    if (cVar1 == '\0') {
      func_0x0c4349c0(param_1 + 0x4ec,0,0x140);
      *(uint *)(param_1 + 0x4e4) = uVar5;
      uVar2 = *(undefined4 *)(param_2 + 0x18);
      *(undefined1 *)(param_1 + 0x4d9) = 0;
      *(char *)(param_1 + 0x4da) = (char)uVar2;
      *(undefined1 *)(param_1 + 0xdcc) = 1;
      return;
    }
    if (cVar1 != '\x01') {
      if (cVar1 != '\x03') {
        if (cVar1 != '\x05') {
          return;
        }
        func_0x0c06b0e8(4,0x2c671453,0x2c6711f4);
        *(undefined1 *)(param_1 + 0xdcc) = 0;
        return;
      }
      uVar6 = *(int *)(param_1 + 0x4e4) + 600;
      if (uVar6 <= uVar5) {
        *(uint *)(param_1 + 0x4e8) = uVar6;
      }
      if (uVar5 < uVar6) {
        *(uint *)(param_1 + 0x4e8) = uVar5;
      }
      *(undefined1 *)(param_1 + 0x4d9) = 1;
      *(undefined1 *)(param_1 + 0xdcc) = 0;
      func_0x0c47d6a4(param_1,4);
      iVar4 = param_1 + 0x4cc;
LAB_0c189270:
      FUN_0c189054(param_1,iVar4);
      return;
    }
    uVar5 = uVar5 - *(int *)(param_1 + 0x4e4);
    uVar6 = uVar5 / 0x3c;
    if (uVar5 < 600) {
      param_1 = param_1 + ((*(uint *)(param_2 + 8) >> 5 | *(int *)(param_2 + 0xc) << 0x1b) +
                          uVar6 * 8) * 4;
      *(uint *)(param_1 + 0x4ec) = *(uint *)(param_1 + 0x4ec) | 1 << (*(uint *)(param_2 + 8) & 0x1f)
      ;
      return;
    }
    uVar2 = 0x2c671442;
  }
  uVar3 = 4;
LAB_0c1891d6:
  func_0x0c06b0e8(uVar3,uVar2,0x2c6711f4,uVar6);
  return;
}



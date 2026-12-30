// anchor_y @ 0xc2234e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void anchor_y(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if ((*(byte *)(param_1 + 8) & 0x7f) != 7) {
    return;
  }
  cVar1 = **(char **)(*(int *)(param_1 + 4) + 0x10);
  if (cVar1 == '\x04') {
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = 0x310005;
    uStack_30 = 0xff;
    FUN_0c3ca7b4(auStack_3c);
    *_miwear_gnss = 1;
    return;
  }
  if (cVar1 == '\x05') {
    if (bRam200cb4e4 == 6) {
      return;
    }
    if (bRam200cb4e4 < 2) {
      return;
    }
    iVar2 = FUN_0c23ab28();
    if ((iVar2 != 0) && (sRam200cb694 == 0)) {
      FUN_0c06b0e8(6,0x2c69cdd8,0x2c69ecb0,0x2c69e344);
      return;
    }
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = 0x150002;
    FUN_0c3ca7b4(auStack_3c);
    return;
  }
  if (iRam200cb4e8 != 0) {
    return;
  }
  switch(cVar1) {
  case '\0':
    uVar3 = 5;
    break;
  case '\x01':
    uVar3 = 6;
    break;
  case '\x02':
    uVar3 = 3;
    goto code_r0x0c2235a8;
  case '\x03':
    uVar3 = 2;
code_r0x0c2235a8:
    FUN_0c228050(uVar3,0);
    goto code_r0x0c22358e;
  default:
    goto LAB_0c223522;
  }
  FUN_0c228050(uVar3,0);
  uRam200cb430 = 1;
  uRam200a3954 = 1;
code_r0x0c22358e:
  iRam200cb4e8 = FUN_0c1da288(&UNK_0c29efb9,500,0);
LAB_0c223522:
  return;
}



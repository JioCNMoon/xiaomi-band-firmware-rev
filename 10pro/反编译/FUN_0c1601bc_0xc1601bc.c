// FUN_0c1601bc @ 0xc1601bc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c1601bc(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uRam200f75f8 = 0;
  uRam200c8ac0 = 2;
  uRam200f75d8 = param_4;
  func_0x0c4c8980(0x200f75dc,0,0x1c,0x200f75f8,param_4);
  func_0x0c4c8980(0x200c35cc,0,0x1000);
  uRam200f75e6 = 2;
  if (cRam200f75d4 == '\0') {
    iVar2 = FUN_0c16e548(2,1);
    cRam200f75d4 = (char)iVar2;
    if (iVar2 == 0xff) {
      func_0x0c4c83c0(0x41,0x2cccb6cd,0x2ccd396d);
      return 0xffffffff;
    }
  }
  cRam200f75dc = cRam200f75d4;
  uRam200f75e1 = uRam200c8ac0;
  uRam200f75e0 = uRam200c8ac0;
  uRam200f75e2 = 0x101;
  uRam200f75e4 = 0x200;
  bRam200f75dd = bRam200f75dd & 0xf;
  puRam200f75f0 = &UNK_0c21ffd5;
  uVar4 = (param_3 + 0x3fefU) / 0x3ff0;
  iRam200f75e8 = param_2;
  uRam200f75ec = param_1;
  if (uVar4 == 1) {
    iVar2 = 0x200c35cc;
  }
  else {
    param_1 = 0;
    iVar2 = 0x200c35cc;
    do {
      iVar5 = 0;
      uRam200f75de = 0xffc;
      iVar3 = FUN_0c16dfa8(iVar2,0x200f75dc,iVar2 + 0x10);
      if (iVar3 != 0) goto LAB_0c1602c6;
      param_1 = param_1 + 1;
      uRam200f75ec = uRam200f75ec + (uint)uRam200f75de * 4;
      iRam200f75e8 = iRam200f75e8 + (uint)uRam200f75de * 4;
      iVar2 = iVar2 + 0x10;
    } while (param_1 < uVar4 - 1);
    uRam200f75de = (ushort)(param_3 + param_1 * -0x3ff0 >> 2);
    iVar2 = param_1 * 0x10 + 0x200c35cc;
  }
  iVar5 = 1;
  FUN_0c16dfa8(iVar2,0x200f75dc,0);
LAB_0c1602c6:
  FUN_0c0e72e4(0);
  h0F();
  iVar2 = FUN_0c16e3c8(0x200c35cc,0x200f75dc);
  if (iVar2 == 0) {
    return 0;
  }
  func_0x0c4c83c0(0x10,0x2cccb6e7);
  uVar1 = FUN_0c124180(0x2ccd3892,0x186,0x2cccb6f5);
  *(undefined1 *)(iVar5 + 0x17) = uVar1;
  *(undefined1 *)(iVar5 + 0x17) = 0xdc;
  *(undefined1 *)(param_1 + 0x17) = 0xf;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



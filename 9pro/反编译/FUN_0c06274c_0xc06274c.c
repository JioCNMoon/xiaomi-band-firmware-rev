//  @ 0xc06274c  (thumb)

undefined4 FUN_0c06274c(int param_1,undefined1 *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte bStack_2a;
  byte abStack_29 [5];
  
  bStack_2a = 0;
  if ((param_1 == 0) || (param_2 == (undefined1 *)0x0)) {
    func_0x0c064b8a(0x2c5e24e4,0x83a,0);
  }
  func_0x0c06b0e8(6,0x2c5e264e);
  nfc_smart_switch_init(param_1);
  FUN_0c05f33c(param_1,0x49,abStack_29);
  bVar1 = abStack_29[0];
  FUN_0c05f3ca(param_1,0x49,0xf8,bRam20097c0c);
  if ((bRam20097c0c < 8) && (iVar2 = (int)*(char *)(bRam20097c0c + 0x2c5e2d0b), -1 < iVar2)) {
    FUN_0c05f414(param_1);
    nfc_smart_switch_init(param_1);
    FUN_0c05f3ca(param_1,0x44,0xbf,0);
    FUN_0c05f3ca(param_1,0x51,0xef,0x10);
    FUN_0c05f3ca(param_1,0x52,0xfe,1);
    func_0x0c06e82c(3000);
    FUN_0c05f33c(param_1,0x53,abStack_29);
    uVar3 = (uint)abStack_29[0];
    FUN_0c05f33c(param_1,0x57,abStack_29);
    uVar3 = ((abStack_29[0] & 3 | uVar3 << 2) * 0x108d8) / (uint)(iVar2 << 10);
    *(uint *)(param_1 + 0x34) = uVar3 * 10;
    FUN_0c05f3ca(param_1,0x43,0xf7,0);
    FUN_0c05f3ca(param_1,0x49,0xf8,bVar1 & 7);
    func_0x0c06b0e8(6,0x2c5e268c,uVar3);
    if (uVar3 < 0x9345) goto LAB_0c062860;
  }
  else {
    func_0x0c06b0e8(3,0x2c5e2670);
  }
  func_0x0c06b0e8(3,0x2c5e26b0);
  *param_2 = 0x80;
LAB_0c062860:
  FUN_0c05f33c(param_1,2,&bStack_2a);
  if ((int)((uint)bStack_2a << 0x1a) < 0) {
    func_0x0c06b0e8(3,0x2c5e26d3);
    *param_2 = 0x80;
  }
  if ((int)((uint)bStack_2a << 0x1d) < 0) {
    func_0x0c06b0e8(3,0x2c5e26f0);
    *param_2 = 0xff;
  }
  if ((int)((uint)bStack_2a << 0x1e) < 0) {
    func_0x0c06b0e8(3,0x2c5e2715);
    *param_2 = 0xf8;
  }
  return 0;
}



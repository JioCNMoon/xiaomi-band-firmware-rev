//  @ 0xc4573a4  (thumb)

char FUN_0c4573a4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam200d0b55 != '\0') {
    func_0x0c0d2228(0x2c77dd2a);
    return cRam200d0b55;
  }
  iVar1 = func_0x0c06e7a6(0x2c77dd58,0);
  if (iVar1 == 0) {
    uVar2 = 0x2c77ddb4;
  }
  else {
    iVar1 = func_0x0c2fe248(0x2c77dd58,0x1ff);
    if (iVar1 < 0) {
      func_0x0c0d2228(0x2c77dd6e);
      goto LAB_0c4573de;
    }
    uVar2 = 0x2c77dd90;
  }
  func_0x0c0d2228(uVar2);
  uRam200d0d84 = func_0x0c06b470(0);
  func_0x0c068350(0x200ba0ac,0x80,0x2c77ddd7,uRam200d0d84);
  uRam200ac880 = 1;
  iVar1 = func_0x0c064ea8(0x200ba0ac,0x2c65c164);
  if (iVar1 != 0) {
    func_0x0c06a1e0();
    uStack_2c = 0x1ebb80;
    uStack_28 = 0x10010;
    uStack_24 = 2;
    uStack_20 = 0x10010;
    uStack_1c = 0xc1547e9;
    uRam200d0b50 = func_0x0c498cd0(&uStack_2c);
    func_0x0c0d2228(0x2c77de12);
    func_0x0c498ec0(uRam200d0b50);
    cRam200d0b55 = 1;
    func_0x0c0d2228(0x2c77de29);
    return '\x01';
  }
  puVar3 = (undefined4 *)func_0x0c064120();
  func_0x0c0d2228(0x2c77ddf6,0x200ba0ac,*puVar3);
LAB_0c4573de:
  cRam200d0b55 = 1;
  func_0x0c0d2228(0x2c77de39);
  return '\0';
}



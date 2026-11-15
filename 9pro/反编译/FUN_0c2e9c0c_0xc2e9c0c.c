//  @ 0xc2e9c0c  (thumb)

void FUN_0c2e9c0c(char *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uStack_20;
  uint uStack_1c;
  
  if (*param_1 != '\0') {
    func_0x0c06b0e8(3,0x2c69264e,0x2c6e919f,0x2c6ec31f,*param_1);
    return;
  }
  pcVar6 = *(char **)(param_1 + 0x18);
  if (*pcVar6 == '\r') goto LAB_0c2e9c3c;
  uVar5 = 0x24d;
  while( true ) {
    func_0x0c064b8a(0x2c6e9eb6,uVar5);
LAB_0c2e9c3c:
    bVar1 = pcVar6[1];
    uVar8 = (uint)bVar1;
    if (uVar8 == 0) break;
    uVar5 = 0x24e;
  }
  bVar2 = pcVar6[0xc];
  uVar7 = (uint)bVar2;
  if (uVar7 < 5) {
    uVar9 = uVar7;
    func_0x0c06b0e8(6,0x2c6ea1e3,0x2c6e919f,0x2c6ec31f,uVar7);
    if (uVar7 == 2) {
      func_0x0c4349c0(&uStack_20,0,0x10);
      func_0x0c0bc928(&uStack_20);
      uStack_20._0_2_ = CONCAT11(bVar1,(undefined1)uStack_20);
      func_0x0c0bc8dc(&uStack_20);
      func_0x0c084dac(0x2c5e802d);
      return;
    }
    if (bRam200d178c == uVar7) {
      uVar3 = 6;
      uVar5 = 0x2c6ea219;
      goto LAB_0c2e9c98;
    }
    bRam200d178c = bVar2;
    uStack_20 = uVar8;
    uStack_1c = uVar8;
    func_0x0c068350(&uStack_20,8,0x2c7af0ac,uVar7);
    iVar4 = func_0x0c417d3a(0x2c62a28c,&uStack_20);
    if (iVar4 == 0) {
      func_0x0c41d788();
      func_0x0c06b0e8(6,0x2c6ea276,0x2c6e919f,0x2c6ec31f,uVar9);
      func_0x0c3caedc(0x2c6ea15a);
      return;
    }
    uVar5 = 0x2c6ea247;
  }
  else {
    uVar5 = 0x2c6ea1bc;
  }
  uVar3 = 3;
LAB_0c2e9c98:
  func_0x0c06b0e8(uVar3,uVar5,0x2c6e919f,0x2c6ec31f);
  return;
}



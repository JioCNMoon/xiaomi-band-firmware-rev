// getPrototypeOf @ 0xc25b89c  (thumb)

void getPrototypeOf(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_18c;
  undefined4 uStack_180;
  undefined1 auStack_17c [12];
  undefined4 uStack_170;
  undefined2 uStack_16a;
  undefined2 uStack_168;
  undefined1 uStack_166;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined2 uStack_150;
  undefined4 uStack_14e;
  undefined4 uStack_146;
  undefined2 uStack_13e;
  undefined2 uStack_126;
  undefined1 uStack_124;
  undefined4 uStack_10f;
  undefined4 uStack_10b;
  undefined4 uStack_107;
  undefined4 uStack_103;
  undefined4 uStack_ff;
  undefined1 uStack_fa;
  undefined1 auStack_70 [84];
  
  iVar6 = *(int *)(param_1 + 0x18);
  func_0x0c06b0e8(6,0x2c6b1a81,0x2c6bf31a,0x2c6b4362,*(undefined1 *)(iVar6 + 8));
  uVar3 = func_0x0c2606ac(0xc);
  uVar1 = func_0x0c2606ac(1);
  uVar2 = func_0x0c2606ac(2);
  uVar7 = func_0x0c2606ac(3);
  switch(*(undefined1 *)(iVar6 + 8)) {
  case 1:
    iVar4 = func_0x0c2606c8();
    if (iVar4 != 0) {
      uVar3 = 0x2c6b1aa5;
      goto code_r0x0c25b92e;
    }
    func_0x0c4349c0(&uStack_150,0,0x130);
    func_0x0c4349f0(auStack_70,iVar6,0x48);
    uVar3 = 0x26;
    puVar5 = &uStack_150;
    goto code_r0x0c25b962;
  case 2:
    uRam200a6501 = 0;
    func_0x0c3b466c(0xf001b,0,1);
    break;
  case 3:
    uRam200a6501 = 0;
    func_0x0c26700c();
    break;
  case 4:
    iVar4 = func_0x0c2606c8();
    if (iVar4 == 0) {
      func_0x0c4349c0(&uStack_150,0,0xfa);
      func_0x0c473cd4(iVar6,&uStack_150);
      func_0x0c06b0e8(6,0x2c6b1b2a,0x2c6bf31a,0x2c6b42e5,*(undefined4 *)(iVar6 + 0x14),
                      *(undefined4 *)(iVar6 + 0x10),uStack_150,uStack_fa);
      func_0x0c06b0e8(6,0x2c648194,0x2c6bf31a,0x2c6b38b0);
      func_0x0c4349c0(&uStack_180,0,0x30);
      FUN_0c2587ce(&uStack_180,auStack_17c);
      uStack_180 = uStack_14e;
      uStack_170 = uStack_146;
      uStack_16a = uStack_13e;
      uStack_168 = uStack_126;
      uStack_166 = uStack_124;
      uStack_164 = uStack_ff;
      uStack_160 = uStack_103;
      uStack_15c = uStack_107;
      uStack_158 = uStack_10b;
      uStack_154 = uStack_10f;
      FUN_0c25b810(0xe,0xd,&uStack_180,0x30);
    }
    else {
      func_0x0c06b0e8(4,0x2c6b1b0e,0x2c6bf31a,0x2c6b42e5);
    }
    break;
  case 6:
    iVar6 = func_0x0c26065c(1);
    if (iVar6 == 1) {
      func_0x0c260dd4(1,0,0,0,0);
    }
    func_0x0c3e39a8(0xf0026);
    break;
  case 8:
    iVar6 = func_0x0c2606c8();
    if (iVar6 == 0) goto code_r0x0c25b98c;
    puVar5 = (undefined2 *)0x0;
    uVar3 = 0x32;
    goto code_r0x0c25b962;
  case 9:
  case 10:
  case 0xb:
    iVar4 = func_0x0c2606c8();
    if (iVar4 == 0) goto code_r0x0c25b98c;
    func_0x0c4349c0(&uStack_150,0,0x130);
    func_0x0c4349f0(auStack_70,iVar6,0x48);
    uVar3 = 0x38;
    puVar5 = &uStack_150;
code_r0x0c25b962:
    func_0x0c42e904(uVar3,0,1,puVar5);
    break;
  case 0xc:
    iVar6 = func_0x0c2606c8();
    if (iVar6 != 0) {
      func_0x0c06b0e8(4,0x2c6b1ae5,0x2c6bf31a,0x2c6b4362);
      func_0x0c3e39a8(0xf0032);
      func_0x0c3e39a8(0xf0038);
      func_0x0c266104(6,uVar3,uVar2,uStack_18c,uVar7,uVar1);
      break;
    }
code_r0x0c25b98c:
    uVar3 = 0x2c6b1ac6;
code_r0x0c25b92e:
    func_0x0c06b0e8(4,uVar3,0x2c6bf31a,0x2c6b4362);
    return;
  }
  func_0x0c3ce76c(0x2c6b1b8b,6);
  return;
}



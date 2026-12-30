// FUN_0c5b77f8 @ 0xc5b77f8  (thumb)

void FUN_0c5b77f8(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 auStack_bc [2];
  undefined2 uStack_ba;
  undefined2 uStack_b8;
  undefined2 uStack_4a;
  undefined1 uStack_48;
  undefined4 uStack_47;
  
  if (param_1 == 0) {
    uVar5 = 0x2cbed88c;
  }
  else {
    puVar4 = *(undefined2 **)(param_1 + 4);
    if (puVar4 != (undefined2 *)0x0) {
      uVar6 = *(uint *)(puVar4 + 1);
      uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
      uVar1 = puVar4[3];
      FUN_0c5b6f1c(0,puVar4 + 1,*puVar4);
      if (uVar6 == 0xc1) {
        FUN_0c130d20(4,0x2cbed8d0,0x2cbe9948,0x2cd40248);
        FUN_0c67cafc(0);
        FUN_0c67cc08(0);
        if (iRam20120178 != 0) {
          func_0x0c4c8c08();
          iRam20120178 = 0;
        }
        uRam200dcb71 = 3;
        FUN_0c130d20(4,0x2cbed8b0,0x2cbe9948,0x2cd4021c,0x2cb96a90);
        func_0x0c4c8980(auStack_bc,0,0xa4);
        uStack_ba = 0xb;
        uStack_47 = uRam2cbec8d4;
        uStack_4a = CONCAT11(uStack_4a._1_1_,1);
        auStack_bc[0] = 9;
        uStack_b8 = 0x801;
        uStack_48 = 1;
        FUN_0c9e52dc(auStack_bc,0);
        return;
      }
      if (uVar6 == 0xc2) {
        FUN_0c130d20(4,0x2cbed8e8,0x2cbe9948,0x2cd40248);
        if (uVar1 != 0) {
          uVar6 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
          iVar2 = async_complete_screen_state_change(uVar6,1);
          if (iVar2 != 0) {
            func_0x0c4c8db0(iVar2,puVar4 + 4,uVar6);
            iVar3 = FUN_0c5b5b04();
            if (iVar3 == 0) {
              FUN_0c67cc08(1);
            }
            FUN_0c67cb48(iVar2,uVar6);
            if (iRam20120178 != 0) {
              func_0x0c4c80f0();
            }
            uRam200dcb71 = 2;
            return;
          }
        }
        if (iRam20120178 != 0) {
          func_0x0c4c80f0();
        }
      }
      else if (uVar6 == 0xc0) {
        FUN_0c130d20(4,0x2cbed898,0x2cbe9948,0x2cd40248);
        FUN_0c67cafc(1);
        FUN_0c67cc08(1);
        if ((iRam20120178 == 0) && (cRam200dcb70 == '\x01')) {
          iRam20120178 = func_0x0c4c7ed0(&UNK_0c676705,60000);
        }
        uRam200dcb71 = 1;
        FUN_0c130d20(4,0x2cbed8b0,0x2cbe9948,0x2cd4021c,0x2cbab0a0);
        func_0x0c4c8980(auStack_bc,0,0xa4);
        uStack_4a = 0x101;
        uStack_ba = 0xb;
        uStack_47 = uRam2cbec8d4;
        uStack_48 = 1;
        auStack_bc[0] = 9;
        uStack_b8 = 0x801;
        FUN_0c9e52dc(auStack_bc,0);
      }
      return;
    }
    uVar5 = 0x2cbe836c;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd40248,uVar5);
  return;
}



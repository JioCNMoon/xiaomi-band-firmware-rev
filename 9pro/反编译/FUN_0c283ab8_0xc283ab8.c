//  @ 0xc283ab8  (thumb)

void FUN_0c283ab8(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uStack_e8;
  undefined3 uStack_e4;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  undefined1 uStack_db;
  undefined1 uStack_da;
  undefined1 uStack_d9;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined2 uStack_d0;
  undefined1 uStack_cc;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 uStack_bb;
  undefined *puStack_b8;
  undefined *puStack_b4;
  
  func_0x0c06b0e8(6,0x2c6478fb,0x2c624167,0x2c6c3de6);
  if (param_1 == 0) {
    uVar4 = 0x2c6c15ed;
  }
  else {
    if (cRam200ce710 == '\0') {
      uVar1 = 4;
      uVar4 = 0x2c6c1608;
      goto LAB_0c283ae8;
    }
    puVar6 = *(uint **)(param_1 + 0x18);
    if ((puVar6 == (uint *)0x0) || ((*puVar6 & 0xffff00ff) != 0x30001)) {
      uVar4 = 0x2c6c162a;
    }
    else if ((short)puVar6[4] == 4) {
      puVar2 = (undefined1 *)func_0x0c071170(0x18);
      if (puVar2 != (undefined1 *)0x0) {
        puVar2[0x12] = 0;
        *puVar2 = (char)puVar6[1];
        if (*(char *)((int)puVar6 + 0xb) == '\0') {
          uVar5 = 0xffffffff;
        }
        else {
          uVar5 = puVar6[3];
        }
        *(uint *)(puVar2 + 4) = uVar5;
        if ((char)puVar6[6] == '\0') {
          uVar5 = 0xffffffff;
        }
        else {
          uVar5 = puVar6[7];
        }
        *(uint *)(puVar2 + 8) = uVar5;
        func_0x0c4349f0(puVar2 + 0xc,(int)puVar6 + 5,6);
        uVar5 = puVar6[5];
        if (uVar5 != 0) {
          uVar5 = func_0x0c06756c();
        }
        *(uint *)(puVar2 + 0x14) = uVar5;
        uVar4 = func_0x0c2eaefc(puVar2 + 0xc);
        func_0x0c06b0e8(4,0x2c6c169b,0x2c624167,0x2c6c3de6,uVar4);
        uStack_e8 = 0;
        uStack_e4 = 0;
        func_0x0c4349f0((int)&uStack_e8 + 1,(int)puVar6 + 5,6);
        func_0x0c06b0e8(6,0x2c6c16bc,0x2c624167,0x2c6c3d26);
        func_0x0c06b0e8(6,0x2c6bb284,0x2c624167,0x2c6c3d26,(char)puVar6[1]);
        func_0x0c06b0e8(6,0x2c6c16f8,0x2c624167,0x2c6c3d26,*(undefined1 *)((int)puVar6 + 5),
                        *(undefined1 *)((int)puVar6 + 6),*(undefined1 *)((int)puVar6 + 7),
                        (char)puVar6[2],*(undefined1 *)((int)puVar6 + 9),
                        *(undefined1 *)((int)puVar6 + 10));
        func_0x0c06b0e8(6,0x2c6c1725,0x2c624167,0x2c6c3d26,*(undefined1 *)((int)puVar6 + 0xb));
        func_0x0c06b0e8(6,0x2c6c173b,0x2c624167,0x2c6c3d26,puVar6[3]);
        func_0x0c06b0e8(6,0x2c6c174f,0x2c624167,0x2c6c3d26,(short)puVar6[4]);
        func_0x0c06b0e8(6,0x2c6c176a,0x2c624167,0x2c6c3d26,puVar6[5]);
        uVar5 = (uint)(byte)puVar6[6];
        func_0x0c06b0e8(6,0x2c6c177c,0x2c624167,0x2c6c3d26,uVar5);
        if ((char)puVar6[6] != '\0') {
          uVar5 = puVar6[7];
          func_0x0c06b0e8(6,0x2c6c1791,0x2c624167,0x2c6c3d26,uVar5);
        }
        func_0x0c06b0e8(6,0x2c6c16bc,0x2c624167,0x2c6c3d26,uVar5);
        if ((puVar6[5] != 0) && (iVar3 = func_0x0c434c78(puVar6[5],0x2c6c17a4), iVar3 == 0)) {
          func_0x0c06b0e8(6,0x2c6c17b4,0x2c624167,0x2c6c3c5d,uVar5);
          func_0x0c4349c0(&uStack_e0,0,200);
          uStack_e0 = 0x30001;
          uStack_db = puVar2[0xc];
          uStack_da = puVar2[0xd];
          uStack_d9 = puVar2[0xe];
          uStack_d8 = (undefined1 *)CONCAT13(1,*(undefined3 *)(puVar2 + 0xf));
          uStack_d4 = *(undefined4 *)(puVar2 + 4);
          uStack_cc = 1;
          uStack_d0 = 5;
          func_0x0c433d4c(&uStack_e0,0);
          return;
        }
        func_0x0c3b466c(0x22,&uStack_e8,1);
        func_0x0c4349c0(&uStack_dc,0,0x9c);
        uStack_e0 = 0x220006;
        uStack_c4 = 0xffffffff;
        uStack_c0 = 0x3c;
        uStack_d4._0_2_ = CONCAT11(0x14,(undefined1)uStack_d4);
        puStack_b8 = &UNK_0c30802d;
        puStack_b4 = &UNK_0c303a11;
        uStack_bb = 0xee;
        uStack_d8 = puVar2;
        func_0x0c3e39b4(&uStack_e0);
        return;
      }
      uVar4 = 0x2c6c1673;
    }
    else {
      uVar4 = 0x2c6c164e;
    }
  }
  uVar1 = 3;
LAB_0c283ae8:
  func_0x0c06b0e8(uVar1,uVar4,0x2c624167,0x2c6c3de6);
  return;
}



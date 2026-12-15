// FUN_0c80118c @ 0xc80118c  (thumb)

void FUN_0c80118c(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 extraout_r1;
  undefined1 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [64];
  undefined1 auStack_60 [64];
  undefined4 uStack_20;
  
  iVar4 = func_0x0c596998();
  if (iVar4 == 7) {
    iVar4 = func_0x0c597408(param_1);
    puVar6 = puRam2011411c;
    uVar5 = extraout_r1;
    if (iVar4 != 0) {
      uVar5 = 0x62;
    }
    uVar7 = (uint)*(byte *)(puRam2011411c + 0x39);
    if (iVar4 == 0) {
      uVar5 = 0x74;
    }
    if (7 < uVar7) {
      *(undefined1 *)((int)puRam2011411c + 0xd9) = 0;
      *(undefined1 *)(puVar6 + 0x39) = 0;
      uStack_20 = 0x2cdea674;
      FUN_0ca4ef40(6,0,0x2ccaa7c0,0x2cc85440);
      return;
    }
    *(undefined1 *)((int)puRam2011411c + uVar7 + 0xd9) = uVar5;
    *(char *)(puVar6 + 0x39) = (char)(uVar7 + 1);
    *(undefined1 *)((int)puVar6 + (uVar7 + 1 & 0xff) + 0xd9) = 0;
    iVar4 = func_0x0c5975d8((int)puVar6 + 0xd9);
    if (iVar4 == 8) {
      iVar4 = func_0x0c5975d8((int)puRam2011411c + 0xd9);
      if ((iVar4 == 8) &&
         (iVar4 = func_0x0c597140((int)puRam2011411c + 0xd9,0x2ccaa7dc), iVar4 == 0)) {
        if (puRam2011411c == (undefined4 *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea774);
        }
        else {
          if (puRam2011411c[0x11] != 0) {
            func_0x0c597748();
          }
          puVar6 = puRam2011411c;
          uVar2 = *puRam2011411c;
          puRam2011411c[0x11] = 0;
          uVar2 = FUN_0c89e6c8(uVar2);
          puVar1 = puRam2011411c;
          puVar6[0x11] = uVar2;
          FUN_0c8ab450(*puVar1,1);
          uVar8 = puRam2011411c[0x11];
          uVar2 = FUN_0ca41974(0x2ccaa7ac);
          FUN_0c89e6e4(uVar8,uVar2,1,0,0);
          FUN_0c800c9c(puRam2011411c[0x11]);
          func_0x0c596e18(auStack_a0,0,0x40);
          func_0x0c596e18(auStack_60,0,0x40);
          (**(code **)(puRam2011411c[0x2e] + 0x5c))
                    (puRam2011411c[0x2e],auStack_a0,0x40,auStack_60,0x40);
          uVar2 = func_0x0c595bb0(puRam2011411c[0x11]);
          func_0x0c596248(uVar2,0x130,0x58);
          func_0x0c596f60(uVar2,0,0);
          func_0x0c597208(uVar2,0,0);
          func_0x0c597288(uVar2,0,0);
          func_0x0c597290(uVar2,1,0x10,0x48);
          func_0x0c5975c0(uVar2,0,0);
          func_0x0c595bc8(uVar2,0,0);
          func_0x0c596568(uVar2,0,0);
          func_0x0c595d88(uVar2,0,0);
          func_0x0c5964b8(uVar2,0x10);
          uVar8 = func_0x0c597170(uVar2);
          func_0x0c596248(uVar8,0x130,0x200007d1);
          func_0x0c596930(uVar8,0x20114110,0);
          uVar3 = FUN_0ca41974(uRam2cdc3dbc);
          func_0x0c595c20(uVar8,uVar3);
          func_0x0c597290(uVar8,1,0,0);
          uVar3 = func_0x0c597170(uVar2);
          func_0x0c596930(uVar3,0x20114104,0);
          func_0x0c596248(uVar3,0x130,0x200007d1);
          func_0x0c595c20(uVar3,auStack_a0);
          func_0x0c596ac8(uVar3,uVar8,0xd,0,4);
          uVar8 = func_0x0c595bb0(puRam2011411c[0x11]);
          func_0x0c596248(uVar8,0x130,0x200007d1);
          func_0x0c596f60(uVar8,0,0);
          func_0x0c597208(uVar8,0,0);
          func_0x0c596ac8(uVar8,uVar2,0xd,0,0x10);
          func_0x0c5975c0(uVar8,0,0);
          func_0x0c595bc8(uVar8,0,0);
          func_0x0c596568(uVar8,0,0);
          func_0x0c595d88(uVar8,0,0);
          func_0x0c5964b8(uVar8,0x10);
          uVar2 = func_0x0c597170(uVar8);
          func_0x0c596248(uVar2,0x130,0x200007d1);
          func_0x0c596930(uVar2,0x20114110,0);
          uVar3 = FUN_0ca41974(0x2cc430a4);
          func_0x0c595c20(uVar2,uVar3);
          func_0x0c597290(uVar2,1,0,0);
          uVar3 = func_0x0c597170(uVar8);
          func_0x0c596930(uVar3,0x20114104,0);
          func_0x0c596248(uVar3,0x130,0x200007d1);
          func_0x0c595c20(uVar3,auStack_60);
          func_0x0c596ac8(uVar3,uVar2,0xd,0,4);
          uVar2 = FUN_0c8753e0(puRam2011411c[0x11]);
          func_0x0c596248(uVar2,0x148,0x70);
          func_0x0c596ac8(uVar2,uVar8,0xe,0,0x18);
          uStack_a4 = CONCAT13(uStack_a4._3_1_,0x220000);
          uStack_a4 = CONCAT22(uStack_a4._2_2_,0x2222);
          func_0x0c5964d0(uVar2,uStack_a4,0);
          func_0x0c597208(uVar2,0,0);
          func_0x0c597238(uVar2,0x20,0);
          func_0x0c596cf0(uVar2,2);
          func_0x0c595e50(uVar2,&UNK_0c801589,7,0);
          uVar2 = func_0x0c597170(uVar2);
          func_0x0c596248(uVar2,0x130,0x200007d1);
          FUN_0c909364(uVar2,0x20119f80,0xff,0);
          uVar8 = FUN_0ca41974(0x2cc89da8);
          func_0x0c595c20(uVar2,uVar8);
          func_0x0c597290(uVar2,7,0xc,0);
          puVar6 = puRam2011411c;
          if (puRam2011411c[0x10] != 0) {
            func_0x0c596ec8();
            puVar6 = puRam2011411c;
            puRam2011411c[0x10] = 0;
          }
          *(undefined1 *)((int)puVar6 + 0xf9) = 0;
          iVar4 = func_0x0c5975d8((int)puVar6 + 0xce);
          if (iVar4 != 10) {
            (**(code **)(puRam2011411c[0x2e] + 0x60))
                      (puRam2011411c[0x2e],(int)puRam2011411c + 0xce,0xb);
          }
        }
        return;
      }
      puVar6 = puRam2011411c;
      *(undefined1 *)((int)puRam2011411c + 0xd9) = 0;
      *(undefined1 *)(puVar6 + 0x39) = 0;
      uStack_20 = 0x2cdea674;
      FUN_0ca4ef40(6,0,0x2ccaa7c0,0x2cc85440);
    }
  }
  return;
}



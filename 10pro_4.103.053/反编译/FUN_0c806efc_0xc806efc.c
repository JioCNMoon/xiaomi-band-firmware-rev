// FUN_0c806efc @ 0xc806efc  (thumb)

void FUN_0c806efc(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_44;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca99c0,0x2ccaadec,0x2cdea9d0);
  }
  else {
    if (puRam2011415c != (undefined4 *)0x0) {
      func_0x0c596b38();
      puRam2011415c = (undefined4 *)0x0;
    }
    puRam2011415c = (undefined4 *)func_0x0c596660(0x20);
    if (puRam2011415c == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccaae14,0x2ccaadec,0x2cdea9d0);
      return;
    }
    func_0x0c595e00(puRam2011415c,0,0x20);
    puVar1 = puRam2011415c;
    uVar3 = FUN_0c805600(0);
    puVar1[7] = uVar3;
    uRam200e7e80 = 0;
    uVar3 = FUN_0ca41974(0x2ccaaf74);
    uVar3 = FUN_0c89e6e4(param_2,uVar3,1,0,0);
    FUN_0c5f9860(uVar3,0xffffff);
    uVar3 = func_0x0c595bb0(param_2);
    func_0x0c597388();
    func_0x0c596248(uVar3,0x200007d1);
    func_0x0c596128(uVar3,0);
    func_0x0c595d68(uVar3,2,2);
    func_0x0c597180(uVar3,0x20,0);
    func_0x0c597290(uVar3,2,0,0x82);
    puVar1 = puRam2011415c;
    uVar4 = FUN_0c8a1478(uVar3);
    func_0x0c596f00(uVar4,0,0);
    func_0x0c5964c0(uVar4,0x58);
    func_0x0c596670(uVar4,0xe9);
    FUN_0c8a1654(uVar4,3);
    FUN_0c8a1688(uVar4,0,0x17,1);
    FUN_0c8a18d4(uVar4,0);
    FUN_0c8a1494(uVar4,1);
    *puVar1 = uVar4;
    puVar1 = puRam2011415c;
    uVar4 = FUN_0c8a1478(uVar3);
    func_0x0c596f00(uVar4,0,0);
    func_0x0c5964c0(uVar4,0x58);
    func_0x0c596670(uVar4,0xe9);
    FUN_0c8a1654(uVar4,3);
    FUN_0c8a1688(uVar4,0,0x3b,1);
    FUN_0c8a18d4(uVar4,0);
    FUN_0c8a1494(uVar4,1);
    puVar2 = puRam2011415c;
    puVar1[1] = uVar4;
    uVar3 = FUN_0c8a1478(uVar3);
    func_0x0c596f00(uVar3,0,0);
    func_0x0c5964c0(uVar3,0x58);
    func_0x0c596670(uVar3,0xe9);
    FUN_0c8a1654(uVar3,3);
    FUN_0c8a1688(uVar3,0,0x3b,1);
    FUN_0c8a18d4(uVar3,0);
    FUN_0c8a1494(uVar3,1);
    puVar2[2] = uVar3;
    func_0x0c5966a0(*puRam2011415c,0x4788ff,0);
    func_0x0c5966a0(puRam2011415c[1],0xffffff,0);
    func_0x0c5966a0(puRam2011415c[2],0xffffff,0);
    FUN_0c8a1904(*puRam2011415c);
    FUN_0c8a1904(puRam2011415c[1]);
    FUN_0c8a1904(puRam2011415c[2]);
    puVar1 = puRam2011415c;
    uVar3 = func_0x0c597170(param_2);
    puVar2 = puRam2011415c;
    puVar1[3] = uVar3;
    FUN_0c909364(puVar2[3],0x20119f44,0xff,0);
    uVar4 = puRam2011415c[3];
    uVar3 = FUN_0ca41974(0x2ccaadb8);
    func_0x0c595c20(uVar4,uVar3);
    func_0x0c5966a0(puRam2011415c[3],0x4788ff,0);
    func_0x0c596ac8(puRam2011415c[3],*puRam2011415c,0xb,0,0);
    func_0x0c5970e8(puRam2011415c[3],0x4a);
    puVar1 = puRam2011415c;
    uVar3 = func_0x0c597170(param_2);
    puVar2 = puRam2011415c;
    puVar1[4] = uVar3;
    FUN_0c909364(puVar2[4],0x20119f44,0xff,0);
    uVar4 = puRam2011415c[4];
    uVar3 = FUN_0ca41974(0x2ccaadd0);
    func_0x0c595c20(uVar4,uVar3);
    func_0x0c5966a0(puRam2011415c[4],0xffffff,0);
    func_0x0c596ac8(puRam2011415c[4],puRam2011415c[1],0xb,0,0);
    func_0x0c5970e8(puRam2011415c[4],0x4a);
    puVar1 = puRam2011415c;
    uVar3 = func_0x0c597170(param_2);
    puVar2 = puRam2011415c;
    puVar1[5] = uVar3;
    FUN_0c909364(puVar2[5],0x20119f44,0xff,0);
    uVar4 = puRam2011415c[5];
    uVar3 = FUN_0ca41974(0x2ccaade8);
    func_0x0c595c20(uVar4,uVar3);
    func_0x0c5966a0(puRam2011415c[5],0xffffff,0);
    func_0x0c596ac8(puRam2011415c[5],puRam2011415c[2],0xb,0,0);
    func_0x0c5970e8(puRam2011415c[5],0x4a);
    uVar3 = func_0x0c5965a8(param_2);
    func_0x0c5963e8(uVar3,0x2ccaaf84);
    func_0x0c596248(uVar3,0x148,0x20);
    func_0x0c596cf0(uVar3,0x40000);
    func_0x0c597290(uVar3,2,0,0x82);
    uVar3 = func_0x0c5965a8(param_2);
    func_0x0c5963e8(uVar3,0x2ccaafac);
    func_0x0c596248(uVar3,0x148,0x20);
    func_0x0c596cf0(uVar3,0x40000);
    func_0x0c596ac8(uVar3,puRam2011415c[2],0xe,0,0xffffffe0);
    func_0x0c595e50(*puRam2011415c,0xc806a45,0xd,0);
    func_0x0c595e50(puRam2011415c[1],0xc806a45,0xd,0);
    func_0x0c595e50(puRam2011415c[2],0xc806a45,0xd,0);
    func_0x0c595e50(*puRam2011415c,0xc806a45,0xe,0);
    func_0x0c595e50(puRam2011415c[1],0xc806a45,0xe,0);
    func_0x0c595e50(puRam2011415c[2],0xc806a45,0xe,0);
    func_0x0c595e50(*puRam2011415c,0xc806c69,9,0);
    func_0x0c595e50(*puRam2011415c,0xc806c69,7,0);
    func_0x0c595e50(puRam2011415c[1],0xc806c69,9,1);
    func_0x0c595e50(puRam2011415c[1],0xc806c69,7,1);
    func_0x0c595e50(puRam2011415c[2],0xc806c69,9,2);
    func_0x0c595e50(puRam2011415c[2],0xc806c69,7,2);
    func_0x0c595e50(*puRam2011415c,0xc806b3d,0xe,0);
    func_0x0c595e50(puRam2011415c[1],0xc806b3d,0xe,0);
    func_0x0c595e50(puRam2011415c[2],0xc806b3d,0xe,0);
    func_0x0c595e50(*puRam2011415c,0xc806b3d,0xd,0);
    func_0x0c595e50(puRam2011415c[1],0xc806b3d,0xd,0);
    func_0x0c595e50(puRam2011415c[2],0xc806b3d,0xd,0);
    FUN_0c806b9c();
    uRam20114158 = *puRam2011415c;
    uVar3 = FUN_0c8753e0(param_2);
    func_0x0c596248(uVar3,0xa0,0x58);
    FUN_0c875458(uVar3,0x2ccaaf20);
    func_0x0c597290(uVar3,5,0,0xfffffffc);
    uStack_44 = CONCAT13(uStack_44._3_1_,0x140000);
    uStack_44 = CONCAT22(uStack_44._2_2_,0x1414);
    func_0x0c5964d0(uVar3,uStack_44,0);
    func_0x0c596f60(uVar3,0xff,0);
    func_0x0c596f60(uVar3,0xe5,0x20);
    func_0x0c5964b8(uVar3,2);
    func_0x0c595e50(uVar3,0xc806961,7,0);
    puRam2011415c[6] = uVar3;
  }
  return;
}



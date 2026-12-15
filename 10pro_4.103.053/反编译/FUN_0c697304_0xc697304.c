// FUN_0c697304 @ 0xc697304  (thumb)

/* WARNING: Possible PIC construction at 0x0c697198: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c697246: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c69719c) */
/* WARNING: Removing unreachable block (ram,0x0c69723e) */
/* WARNING: Removing unreachable block (ram,0x0c69721e) */
/* WARNING: Removing unreachable block (ram,0x0c69724a) */

void FUN_0c697304(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_2c;
  
  if (param_2 != 0x12) {
    return;
  }
  if ((puRam20108a98 != (undefined4 *)0x0) && (puRam20108a98[3] != 0)) {
    func_0x0c5972e8();
    puVar1 = puRam20108a98;
    iVar5 = puRam20108a98[3];
    *puRam20108a98 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    if (iVar5 != 0) {
      uVar3 = FUN_0ca41974(0x2cc582b0);
      puVar1 = puRam20108a98;
      uVar3 = FUN_0c5f96d8(iVar5,uVar3,1,0,0);
      puVar2 = puRam20108a98;
      *puVar1 = uVar3;
      FUN_0c5f9860(*puVar2,0xffffff);
      func_0x0c596670(*puRam20108a98,0x38);
      uVar3 = FUN_0c89e6c8(iVar5);
      func_0x0c596248(uVar3,0x150,0x1a8);
      func_0x0c595d88(uVar3,0x20,0);
      func_0x0c597290(uVar3,2,0,0x38);
      puVar1 = puRam20108a98;
      uVar3 = func_0x0c595bb0(uVar3);
      puVar2 = puRam20108a98;
      puVar1[1] = uVar3;
      func_0x0c596248(puVar2[1],0x148,0x70);
      func_0x0c597238(puRam20108a98[1],0x20,0);
      uVar3 = puRam20108a98[1];
      func_0x0c5975c0(uVar3,0,0);
      func_0x0c595bc8(uVar3,0,0);
      func_0x0c596568(uVar3,0,0);
      func_0x0c595d88(uVar3,0,0);
      func_0x0c597290(puRam20108a98[1],2,0,0);
      func_0x0c597208(puRam20108a98[1],0,0);
      func_0x0c597288(puRam20108a98[1],0,0);
      func_0x0c596f60(puRam20108a98[1],0xff,0);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x1f0000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0x1f1f);
      func_0x0c5964d0(puRam20108a98[1],uStack_2c,0);
      func_0x0c596cf0(puRam20108a98[1],8);
      func_0x0c595e50(puRam20108a98[1],0xc696f8d,4,0);
      FUN_0c90cda8(puRam20108a98[1]);
      uVar3 = func_0x0c597170(puRam20108a98[1]);
      func_0x0c596f00(puRam20108a98[1],0,0);
      func_0x0c5964c0(uVar3,0x130);
      uVar4 = FUN_0ca41974(0x2cc645e4);
      func_0x0c5973b8(uVar3,0x2cbe8de4,uVar4);
      uVar4 = FUN_0c909348(0x20119f80);
      func_0x0c595d58(uVar3,uVar4,0);
      func_0x0c597290(uVar3,7,0xc,0);
      (*(code *)0x2c5c51)(uVar3,1,0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc645bc,0x2cc63b64,0x2cdced90);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6460c,0x2cc63b64,0x2cdced64);
  return;
}



// FUN_0c774b48 @ 0xc774b48  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

undefined4 FUN_0c774b48(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar4 = FUN_0c76ba24(8);
  cVar1 = FUN_0c76ba24(1);
  uVar2 = FUN_0c76ba24(2);
  uVar8 = FUN_0c76ba24(3);
  func_0x0c596e18(&uStack_50,0,0x28);
  uStack_50 = CONCAT31(uStack_50._1_3_,uVar2);
  uStack_48 = uVar8;
  uVar5 = FUN_0c773a30(cVar1 == '\x03',param_1);
  FUN_0c76bbf8(cVar1,uVar4,uVar5,0,0x12);
  if (param_1 != 0) {
    bVar3 = FUN_0c773ac4();
    FUN_0c773a6c(bVar3 | 2);
  }
  FUN_0c76c528(9U - param_1 & 0xff,uVar4,uStack_50,uStack_4c,uStack_48,uStack_40,uStack_3c,uStack_38
               ,uStack_34,uStack_30,uStack_2c,cVar1);
  puVar6 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar6 == (undefined4 *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    *puVar6 = 0xf0015;
    puVar6[1] = uVar5;
    puVar6[2] = 0;
    puVar7 = (undefined4 *)FUN_0ca57fd4(0xc);
    cVar1 = cRam20118b18;
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = puRam200eb418;
      puVar7[2] = puVar6;
      *puVar7 = 0x200eb414;
      *puRam200eb418 = puVar7;
      puRam200eb418 = puVar7;
      if (cVar1 == '\0') {
        cRam20118b18 = '\x01';
        FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
      }
      FUN_0c27ea2c(0x20118ad4);
      return 0;
    }
    FUN_0ca57f88(puVar6);
    uVar4 = 0xfffffffe;
  }
  return uVar4;
}



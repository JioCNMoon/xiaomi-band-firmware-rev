// FUN_0c743cd4 @ 0xc743cd4  (thumb)

void FUN_0c743cd4(undefined4 param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  undefined4 in_stack_ffffffe4;
  
  uVar9 = (undefined1)((uint)in_stack_ffffffe4 >> 0x18);
  if (param_2 != 0x12) {
    return;
  }
  if (puRam2010cce0 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd97b0,0x2cc86ec8,0x2cc52434);
    return;
  }
  if (puRam2010cce0 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd97e0,0x2cc86ec8,0x2cc52434);
    return;
  }
  if (puRam2010cce0[1] != 0) {
    func_0x0c597748();
  }
  puVar5 = puRam2010cce0;
  uVar4 = FUN_0c89e6c8(*puRam2010cce0);
  puVar6 = puRam2010cce0;
  puVar5[1] = uVar4;
  func_0x0c595d88(puVar6[1],0x78,0);
  uVar8 = puRam2010cce0[1];
  uVar4 = FUN_0ca41974(0x2cc86df8);
  puVar6 = (undefined4 *)puRam2010cce0[2];
  uVar4 = FUN_0c89e6e4(uVar8,uVar4,1,0,0);
  puVar5 = puRam2010cce0;
  *puVar6 = uVar4;
  iVar7 = puVar5[2];
  uVar4 = FUN_0c5f6ed4(puVar5[1]);
  puVar5 = puRam2010cce0;
  *(undefined4 *)(iVar7 + 8) = uVar4;
  uVar8 = *(undefined4 *)(puVar5[2] + 8);
  uVar4 = FUN_0ca41974(0x2cc86edc);
  FUN_0c5f6f20(uVar8,0,uVar4,0,0,0,1);
  FUN_0c5f7ad4(*(undefined4 *)(puRam2010cce0[2] + 8),1);
  func_0x0c596ac8(((undefined4 *)puRam2010cce0[2])[2],*(undefined4 *)puRam2010cce0[2],0xe,0,0x14);
  uVar4 = FUN_0c5f7a38(*(undefined4 *)(puRam2010cce0[2] + 8));
  func_0x0c595e50(uVar4,&UNK_0c743da9,7,0);
  func_0x0c5964b8(uVar4,4);
  iVar7 = puRam2010cce0[2];
  uVar4 = func_0x0c597170(puRam2010cce0[1]);
  puVar5 = puRam2010cce0;
  *(undefined4 *)(iVar7 + 4) = uVar4;
  FUN_0c909364(*(undefined4 *)(puVar5[2] + 4),0x20119f50,0xff,0);
  func_0x0c5966a0(*(undefined4 *)(puRam2010cce0[2] + 4),
                  CONCAT22((short)(CONCAT13(uVar9,0x660000) >> 0x10),0x6666),0);
  func_0x0c5964c0(*(undefined4 *)(puRam2010cce0[2] + 4),0x118);
  uVar8 = *(undefined4 *)(puRam2010cce0[2] + 4);
  uVar4 = FUN_0ca41974(0x2cc86ef8);
  func_0x0c595c20(uVar8,uVar4);
  func_0x0c596ac8(*(undefined4 *)(puRam2010cce0[2] + 4),*(undefined4 *)(puRam2010cce0[2] + 8),0xe,0,
                  0x10);
  iVar7 = puRam2010cce0[2];
  uVar4 = FUN_0c5f6ed4(puRam2010cce0[1]);
  puVar5 = puRam2010cce0;
  *(undefined4 *)(iVar7 + 0xc) = uVar4;
  uVar8 = *(undefined4 *)(puVar5[2] + 0xc);
  uVar4 = FUN_0ca41974(0x2cc86f14);
  FUN_0c5f6f20(uVar8,0,uVar4,0,0,0,0);
  uVar4 = FUN_0c5f77ac(*(undefined4 *)(puRam2010cce0[2] + 0xc));
  func_0x0c595b38(uVar4,7,0);
  func_0x0c596ac8(*(undefined4 *)(puRam2010cce0[2] + 0xc),*(undefined4 *)(puRam2010cce0[2] + 4),0xe,
                  0,0x20);
  func_0x0c595e50(*(undefined4 *)(puRam2010cce0[2] + 0xc),&UNK_0c743d21,7,0);
  if (puRam2010cce0 == (undefined4 *)0x0) {
    uVar4 = 0x2cc52434;
  }
  else {
    if (puRam2010cce0[3] != 0) {
      (**(code **)(puRam2010cce0[3] + 0x2c))();
      puVar5 = (undefined4 *)puRam2010cce0[4];
      if ((puVar5 != (undefined4 *)0x0) &&
         (puVar5 = (undefined4 *)func_0x0c596428(*puVar5), puVar5 != (undefined4 *)0x0)) {
        puVar5 = (undefined4 *)0x1;
      }
      iVar7 = puRam2010cce0[2];
      iVar3 = *(int *)(iVar7 + 8);
      if (*(int *)(iVar3 + 0x54) != 0) {
        uVar2 = func_0x0c5965c0();
        if (puVar5 == (undefined4 *)0x0) {
          func_0x0c596678(*(undefined4 *)(iVar3 + 0x54),2);
          func_0x0c595f40(*(undefined4 *)(iVar3 + 0x54),1);
          bVar1 = *(byte *)(iVar3 + 0x60);
        }
        else {
          func_0x0c596678(*(undefined4 *)(iVar3 + 0x54),3);
          bVar1 = *(byte *)(iVar3 + 0x60);
        }
        if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (puVar5 != (undefined4 *)(uVar2 & 1))) {
          (*(code *)0x2c6af1)(*(undefined4 *)(iVar3 + 0x54),0x21,0,iVar7);
          return;
        }
      }
      return;
    }
    uVar4 = 0x2cc6581c;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd97f4,0x2cc86ec8,uVar4);
  return;
}



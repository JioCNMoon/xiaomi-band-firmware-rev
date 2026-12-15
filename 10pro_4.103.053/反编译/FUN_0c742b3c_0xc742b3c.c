// FUN_0c742b3c @ 0xc742b3c  (thumb)

void FUN_0c742b3c(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_90 [104];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar4 = func_0x0c596998();
  if (iVar4 != 7) {
    return;
  }
  if (puRam2010ccd4 == (undefined4 *)0x0) {
    uStack_20 = 0x2cc52434;
LAB_0c742b98:
    uStack_28 = 0x2cdd95ec;
    uStack_24 = 0x2cc86c78;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  if (puRam2010ccd4[3] == 0) {
    uStack_20 = 0x2cc6581c;
    goto LAB_0c742b98;
  }
  iVar4 = func_0x0c597408(param_1);
  if (puRam2010ccd4 == (undefined4 *)0x0) {
    uStack_24 = 0x2cc86c78;
    uStack_20 = 0x2cc52434;
    uStack_28 = 0x2cdd9610;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)puRam2010ccd4[4];
    if (puVar6 != (undefined4 *)0x0) {
      cVar1 = func_0x0c596428(*puVar6);
      puVar6 = (undefined4 *)(int)cVar1;
    }
  }
  puVar5 = puRam2010ccd4;
  if ((int)puVar6 < iVar4) {
    puRam2010ccd4[5] = iVar4 + 1;
    FUN_0c742054(*puVar5,4);
    puVar5 = puRam2010ccd4;
    puRam2010ccd4[5] = 0xffffffff;
  }
  (**(code **)(puVar5[3] + 0x10))(puVar5[3],iVar4);
  FUN_0c742054(*puRam2010ccd4,4);
  if (puRam2010ccd4 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9624,0x2cc86c78,0x2cc52434);
    return;
  }
  if (puRam2010ccd4[1] == 0) {
    return;
  }
  func_0x0c596e18(auStack_90,0,0x80);
  uVar2 = FUN_0ca41974(0x2cc86cc0);
  if (puRam2010ccd4 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9610,0x2cc86c78,0x2cc52434);
  }
  else if ((undefined4 *)puRam2010ccd4[4] != (undefined4 *)0x0) {
    cVar1 = func_0x0c596428(*(undefined4 *)puRam2010ccd4[4]);
    uVar3 = *(undefined4 *)(cVar1 * 4 + 0x2cdd9650);
    goto LAB_0c7428c0;
  }
  uVar3 = 0x2cc86ca0;
LAB_0c7428c0:
  uVar3 = FUN_0ca41974(uVar3);
  FUN_0ca46938(auStack_90,0x80,uVar2,uVar3);
  func_0x0c595c20(puRam2010ccd4[1],auStack_90);
  func_0x0c5974f0(puRam2010ccd4[1]);
  uVar2 = func_0x0c596fa0(puRam2010ccd4[1]);
  func_0x0c596670(puRam2010ccd4[1],uVar2);
  return;
}



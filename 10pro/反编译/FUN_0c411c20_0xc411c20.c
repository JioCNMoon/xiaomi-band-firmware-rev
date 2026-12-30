// FUN_0c411c20 @ 0xc411c20  (thumb)

undefined4 FUN_0c411c20(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if ((puRam2010dcc0 == (undefined4 *)0x0) &&
     (puRam2010dcc0 = (undefined4 *)func_0x0c4c7a40(0x30), puRam2010dcc0 == (undefined4 *)0x0)) {
    FUN_0c130d20(3,0x2cb8d700,0x2cb8d6ac,0x2cd1b80c);
    return 0;
  }
  puVar1 = puRam2010dcc0;
  *puRam2010dcc0 = 0xffffff;
  uVar3 = FUN_0c125c38(0x2cb8c620);
  puVar2 = puRam2010dcc0;
  puVar1[1] = uVar3;
  puVar2[3] = 0xffffff;
  uVar3 = FUN_0c125c38(0x2cb8c63c);
  puVar2[4] = uVar3;
  puVar1 = puRam2010dcc0;
  puRam2010dcc0[6] = 0xffffff;
  uVar3 = FUN_0c125c38(0x2cb8d728);
  puVar2 = puRam2010dcc0;
  puVar1[7] = uVar3;
  puVar2[9] = 0xffffff;
  uVar3 = FUN_0c125c38(0x2cb8d57c);
  puVar2[10] = uVar3;
  return 1;
}



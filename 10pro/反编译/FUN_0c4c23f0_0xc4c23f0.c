// FUN_0c4c23f0 @ 0xc4c23f0  (thumb)

void FUN_0c4c23f0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  longlong lVar4;
  int iStack00000000;
  
  iStack00000000 = in_r3;
  FUN_0c4ba698();
  iStack00000000 = 0xd;
  FUN_0c4ba698();
  iStack00000000 = 0xf;
  FUN_0c4ba698();
  puVar1 = (undefined4 *)FUN_0c4f7e08();
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_0c4f7af4(puVar1,*puVar1,4);
    iStack00000000 = 7;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
    FUN_0c4ba698();
    FUN_0c4c3b1c();
    iVar3 = FUN_0c4f7e94();
    if (iVar3 != 0) {
      puVar1 = (undefined4 *)FUN_0c4f7e08();
      uVar2 = FUN_0c4f7af4(puVar1,*puVar1,4);
      iStack00000000 = 9;
      *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
      FUN_0c4ba698();
    }
    lVar4 = FUN_0c4ba58c(0xf);
    if ((lVar4 == 0) && (iVar3 = FUN_0c4f7e94(), iVar3 != 0)) {
      iStack00000000 = 0x2cbb139c;
    }
    else {
      iStack00000000 = 0x2cbb13a4;
    }
    FUN_0c130d20(6,0x2cbb267c,0x2cb7aa24,0x2cd273b8);
    iStack00000000 = 0x10;
    FUN_0c4ba698();
    iStack00000000 = func_0x0c4c8dc0();
    iStack00000000 = iStack00000000 - unaff_r6;
    FUN_0c130d20(6,0x2cbb2694,0x2cb7aa24,0x2cd273b8);
  }
  puVar1 = (undefined4 *)(unaff_r7 + 0x30);
  iStack00000000 = *puVar1;
  FUN_0c4bdc38(3);
  iStack00000000 = *puVar1;
  FUN_0c4ee190();
  iStack00000000 = *puVar1;
  FUN_0c4bad24();
  FUN_0c981584(0xf0001,0,1);
  FUN_0c4c3868();
  FUN_0c4c398c();
  FUN_0c4f75d8();
  if (unaff_r4 == 0x32b) {
    uRam201142a0 = FUN_0c131664(0);
  }
  return;
}



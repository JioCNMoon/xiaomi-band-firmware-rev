// FUN_0c8a7884 @ 0xc8a7884  (thumb)

/* WARNING: Possible PIC construction at 0x0c8a78c4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8a78c8) */
/* WARNING: Removing unreachable block (ram,0x0c8a78d2) */
/* WARNING: Removing unreachable block (ram,0x0c8a78de) */
/* WARNING: Removing unreachable block (ram,0x0c8a78e4) */
/* WARNING: Removing unreachable block (ram,0x0c8a78fc) */

void FUN_0c8a7884(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  undefined1 auStack_3c [4];
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  iVar2 = func_0x0c596998(param_2);
  if ((iVar2 == 0x15) || (iVar2 != 4)) {
    (*(code *)0x2c6bd5)(0x2cdfbb50,param_2);
    return;
  }
  iVar2 = func_0x0c5971f8(param_2);
  puVar3 = *(undefined4 **)(iVar2 + 0x34);
  if (puVar3 == (undefined4 *)0x0) {
    uStack_28 = 0x2cdfbb38;
    FUN_0ca4ef40(4,0,0x2ccc4704,0x2cc8ce00);
    return;
  }
  uStack_20 = 0x2cdfbb20;
  uStack_1c = *puVar3;
  uStack_14 = unaff_r4;
  FUN_0ca4ef40(6,0,0x2ccc469c,0x2cc8ce00);
  func_0x0c5960c8(0x200eb268,0x200eb280,puVar3,0);
  uRam20116f14 = FUN_0c8abb04();
  func_0x0c5963f0(puVar3[1]);
  iVar2 = func_0x0c597308(0x200eb280);
  do {
    if (iVar2 == 0) {
      FUN_0c8ab520(puVar3[1],0xffffffff);
LAB_0c8a780e:
      if ((code *)puVar3[0x62] == (code *)0x0) {
        uStack_20 = 0x2cdfbb04;
        FUN_0ca4ef40(6,0,0x2ccc46c0,0x2cc8ce00);
      }
      else {
        (*(code *)puVar3[0x62])(puVar3,puVar3[0x60],puVar3[2]);
        uStack_1c = *puVar3;
        uStack_20 = 0x2cdfbb04;
        FUN_0ca4ef40(6,0,0x2ccc46dc,0x2cc8ce00);
      }
      uStack_1c = uStack_14;
      FUN_0ca4ef40(6,0,0x2ccc466c,0x2cc8ce00,0x2cdfbaf0,*puVar3);
      iVar2 = iRam20116ec4;
      *(byte *)(puVar3 + 0x6a) = *(byte *)(puVar3 + 0x6a) & 0xfb;
      if ((iVar2 == 0) || (iVar2 = func_0x0c596478(), iVar2 != 1)) {
        if (puVar3[0x60] != 0) {
          func_0x0c5966d8();
        }
      }
      else {
        if (iRam20116ec4 != 0) {
          uStack_30 = 0;
          uStack_2c = 0;
          uStack_28 = 0;
          uStack_24 = 0;
          func_0x0c5974f0();
          func_0x0c5972e0(iRam20116ec4,&uStack_30);
          auStack_3c[0] = 0;
          puStack_38 = &uStack_30;
          iStack_34 = iVar2;
          if (cRam20116f09 != '\0') {
            cRam20116f09 = '\0';
            FUN_0c86ff94(0x2cc8ce00,auStack_3c);
          }
        }
        func_0x0c5966d8(iRam20116ec4);
        iRam20116ec4 = 0;
      }
      puVar3[0x60] = 0;
      FUN_0c8a75f0();
      if (cRam20116f0a != '\0') {
        return;
      }
      FUN_0c86fe60(0x2cc8ce00);
      FUN_0c870048(0x2cc8ce00);
      cRam20116f0a = 1;
      return;
    }
    if (*(byte *)(iVar2 + 0xc) < *(byte *)(puVar3 + 3)) {
      func_0x0c5970c8(0x200eb280,puVar3,iVar2);
      uVar1 = func_0x0c597550(*(undefined4 *)(iVar2 + 4));
      FUN_0c8ab520(puVar3[1],uVar1);
      goto LAB_0c8a780e;
    }
    iVar2 = func_0x0c597628(0x200eb280,iVar2);
  } while( true );
}



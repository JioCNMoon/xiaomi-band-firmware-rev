// FUN_0c195796 @ 0xc195796  (thumb)

undefined4 FUN_0c195796(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  puRam20116960 = (undefined4 *)param_4;
  puVar1 = (undefined4 *)func_0x0c1962fc(0x34,1);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c175ce8(3,0x2ccc09b0,0x387,0x2cdf9a7c,0x2ccc0a10);
  }
  else {
    if (param_1 == 0) {
      param_1 = 0x2cbd4074;
    }
    uVar5 = func_0x0c19621c(param_1,0x441);
    iRam200eaf74 = (int)uVar5;
    if (iRam200eaf74 < 0) {
      puVar4 = (undefined4 *)
               func_0x0c19629c(iRam200eaf74,(int)((ulonglong)uVar5 >> 0x20),iRam200eaf74);
      FUN_0c175ce8(3,0x2ccc09b0,0x396,0x2cdf9a7c,0x2ccc0a30,param_1,*puVar4);
      func_0x0c195b8c(puVar1);
    }
    else {
      iVar2 = func_0x0c195cdc(param_2,0x20116964);
      if (iVar2 == 0) {
        func_0x0c195f24(6,0,0x2ccc0a60,0x2cca40b8,0x2cdf9a58,1);
        *(undefined1 *)((int)puVar1 + 0x19) = 1;
        iVar2 = func_0x0c1962fc(0x20,1);
        puVar1[4] = iVar2;
        if (iVar2 == 0) {
          FUN_0c175ce8(3,0x2ccc09b0,0x3d3,0x2cdf9a7c,0x2ccc0a84,param_1);
        }
        iVar2 = func_0x0c1962fc(0x20,1);
        puVar1[5] = iVar2;
        if (iVar2 == 0) {
          FUN_0c175ce8(3,0x2ccc09b0,0x3da,0x2cdf9a7c,0x2ccc0aa8,param_1);
        }
        *(undefined1 *)(puVar1 + 6) = 0;
        *(undefined1 *)(puVar1 + 2) = 0;
        *puVar1 = 0;
        puVar1[1] = 0;
        uVar3 = FUN_0c167520();
        puVar1[3] = uVar3;
        FUN_0c167630(uVar3,1);
        FUN_0c167648(puVar1[3],0x1c081175);
        *(undefined1 *)(puVar1[3] + 0x2d) = 5;
        FUN_0c167668(puVar1[3],puVar1);
        FUN_0c167c30(puVar1[3],2);
        iVar2 = func_0x0c195ec4(0x20116964,1,0x1c080bf5);
        if (-1 < iVar2) {
          uRam20116a68 = param_2;
          FUN_0c194ff8(param_2);
          func_0x0c195b74(0x1c080e19);
          puRam20116960 = puVar1;
          return puVar1[3];
        }
        func_0x0c195b8c(puVar1[5]);
        func_0x0c195b8c(puVar1[4]);
        func_0x0c195b8c(puVar1);
        func_0x0c195f24(3,0,0x2ccc0ad0,0x2cca40b8,0x2cdf9a58);
      }
      else {
        FUN_0c175ce8(3,0x2ccc09b0,0x3ad,0x2cdf9a7c,0x2ccc0a4c);
        func_0x0c195c2c(iRam200eaf74);
        func_0x0c195b8c(puVar1);
      }
    }
  }
  return 0;
}



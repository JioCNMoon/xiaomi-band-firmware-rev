// FUN_0c762914 @ 0xc762914  (thumb)

void FUN_0c762914(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    uStack_18 = 0x2cddba3c;
    uStack_14 = 0x2cc8ab98;
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8);
  }
  else if (((*(int *)(param_1 + 0xc) != 0) && (*(char *)(*(int *)(param_1 + 0xc) + 8) != '\0')) &&
          (puVar1 = (undefined1 *)func_0x0c595db0(param_2), puVar1 != (undefined1 *)0x0)) {
    uVar3 = (uint)(byte)puVar1[6];
    iVar2 = FUN_0c763cec(puVar1,uVar3,0);
    if ((iVar2 != 10) && (iVar2 = FUN_0c763cec(), iVar2 != 9)) {
      uVar4 = uVar3;
      FUN_0ca4ef40(6,0,0x2cc8b060,0x2cbe2cf8,0x2cddbc64,uVar3);
      if (uVar3 == 2) {
        iVar2 = FUN_0c763708();
        if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c764ce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iVar2 + 0x54))();
          return;
        }
      }
      else if (uVar3 == 0) {
        if (puVar1 == (undefined1 *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc8b078,0x2cbe2cf8,0x2cddbc64,uVar4);
        }
        else {
          iVar2 = FUN_0ca4ed90(0x2010e000,puVar1,6);
          if (iVar2 == 0) {
            uStack_19 = 0;
            FUN_0c763ba8(8,&uStack_19);
          }
          else {
            FUN_0ca4ef40(4,0,0x2cc8b090,0x2cbe2cf8,0x2cddbc64,puVar1[5],puVar1[4],puVar1[3],
                         puVar1[2],puVar1[1],*puVar1);
          }
        }
      }
      return;
    }
    FUN_0ca4ef40(4,0,0x2cc8b020,0x2cbe2cf8,0x2cddbc64);
    return;
  }
  return;
}



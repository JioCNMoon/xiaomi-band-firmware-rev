// FUN_0c3dc588 @ 0xc3dc588  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3dc588(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_4b4;
  undefined4 uStack_4b0;
  undefined1 uStack_4ac;
  
  iVar3 = *param_1;
  FUN_0c06b0e8(6,0x2c754f96,0x2c6d53ef,0x2c758b8a,iVar3);
  uVar2 = _FUN_0c3dc654;
  if ((int)((uint)*(byte *)(param_1 + 0x26) << 0x1f) < 0) {
    if (param_1[5] == 0) {
      uVar2 = 0x2c754fd3;
    }
    else {
      iVar1 = FUN_0c3db144();
      if (iVar1 == 0) {
        FUN_0c06b0e8(6,0x2c754ff1,0x2c6d53ef,0x2c758b8a,param_1[5]);
        goto LAB_0c3dc5b6;
      }
      if ((*(int *)(iVar1 + 8) == *param_1) || (*param_1 == *(int *)(iVar1 + 0xc))) {
        if (*(int *)(iVar1 + 4) == 0) {
          FUN_0c06b0e8(6,0x2c755053,0x2c6d53ef,0x2c758b8a,iVar3);
          *(undefined4 *)(iVar1 + 0xc) = 0;
        }
        else {
          FUN_0c06b0e8(6,0x2c75502d,0x2c6d53ef,0x2c758b8a,iVar3);
          *(undefined4 *)(iVar1 + 8) = 0;
          func_0x0c4349c0(&iStack_4b4,0,0x49c);
          uStack_4b0 = *(undefined4 *)(iVar1 + 4);
          uStack_4ac = 6;
          iStack_4b4 = iVar1;
          FUN_0c3c870c(&iStack_4b4);
          FUN_0c3db198(iVar1);
        }
        goto LAB_0c3dc5b6;
      }
      uVar2 = 0x2c755008;
    }
  }
  FUN_0c06b0e8(6,uVar2,0x2c6d53ef,0x2c758b8a,iVar3);
LAB_0c3dc5b6:
  *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) & 0xfe;
  return;
}



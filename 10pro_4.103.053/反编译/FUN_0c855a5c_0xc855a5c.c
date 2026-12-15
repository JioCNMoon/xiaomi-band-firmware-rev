// FUN_0c855a5c @ 0xc855a5c  (thumb)

/* WARNING: Possible PIC construction at 0x0c855b14: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c855c06: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c855b76: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c855c0a) */
/* WARNING: Removing unreachable block (ram,0x0c855b18) */
/* WARNING: Removing unreachable block (ram,0x0c855bf4) */
/* WARNING: Removing unreachable block (ram,0x0c855b58) */
/* WARNING: Removing unreachable block (ram,0x0c855b7a) */

void FUN_0c855a5c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_48;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  if (param_1 != 0) {
    func_0x0c5964b8(param_1,0x10);
    uVar1 = FUN_0ca41974(0x2ccbd4ac);
    uVar1 = FUN_0c89e6e4(param_1,uVar1,0,0,0);
    FUN_0c5f9860(uVar1,0xffffff);
    if (((iRam2011660c == 0) || (*(int *)(iRam2011660c + 0xc) == 0)) ||
       (*(char *)(*(int *)(iRam2011660c + 0xc) + 0x80) == '\0')) {
      uVar1 = func_0x0c5965a8(param_1);
      func_0x0c5963e8(uVar1,0x2ccbd4c4);
      uVar2 = 0x9f;
    }
    else {
      FUN_0c854580(&uStack_78);
      uStack_60 = 0;
      uStack_5c = 8;
      uStack_64 = 1;
      uStack_58 = 8;
      uStack_54 = 1;
      uStack_22 = 1;
      uStack_70 = 0x20;
      uStack_78 = 0x150;
      uStack_74 = 0x9e;
      uStack_24 = 0x101;
      uStack_6c = 0x70;
      uStack_68 = 0;
      uStack_50 = 0;
      uStack_48 = 0;
      uVar1 = FUN_0c854534(param_1);
      uVar2 = 0x38;
      uRam20116608 = uVar1;
    }
    (*(code *)0x1c02afdd)(uVar1,2,0,uVar2);
    return;
  }
  return;
}



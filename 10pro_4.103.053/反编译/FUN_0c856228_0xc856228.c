// FUN_0c856228 @ 0xc856228  (thumb)

/* WARNING: Possible PIC construction at 0x0c855b14: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c855c06: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c855b76: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c855c0a) */
/* WARNING: Removing unreachable block (ram,0x0c855b18) */
/* WARNING: Removing unreachable block (ram,0x0c855bf4) */
/* WARNING: Removing unreachable block (ram,0x0c855b58) */
/* WARNING: Removing unreachable block (ram,0x0c855b7a) */

void FUN_0c856228(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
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
  
  if (piRam2011660c == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2ccbcb64);
    return;
  }
  if (piRam2011660c[1] != 0) {
    (**(code **)(piRam2011660c[1] + 0x18))();
    if (piRam2011660c == (int *)0x0) goto FUN_0c855a5c;
  }
  if (*piRam2011660c != 0) {
    func_0x0c5972e8();
    uRam20116608 = 0;
    uRam20116604 = 0;
  }
FUN_0c855a5c:
  FUN_0c854518(1);
  iVar2 = *piRam2011660c;
  if (iVar2 != 0) {
    func_0x0c5964b8(iVar2,0x10);
    uVar1 = FUN_0ca41974(0x2ccbd4ac);
    uVar1 = FUN_0c89e6e4(iVar2,uVar1,0,0,0);
    FUN_0c5f9860(uVar1,0xffffff);
    if (((piRam2011660c == (int *)0x0) || (piRam2011660c[3] == 0)) ||
       (*(char *)(piRam2011660c[3] + 0x80) == '\0')) {
      uVar1 = func_0x0c5965a8(iVar2);
      func_0x0c5963e8(uVar1,0x2ccbd4c4);
      uVar3 = 0x9f;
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
      uVar1 = FUN_0c854534(iVar2);
      uVar3 = 0x38;
      uRam20116608 = uVar1;
    }
    (*(code *)0x1c02afdd)(uVar1,2,0,uVar3);
    return;
  }
  return;
}



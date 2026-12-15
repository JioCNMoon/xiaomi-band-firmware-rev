// FUN_0c856308 @ 0xc856308  (thumb)

/* WARNING: Possible PIC construction at 0x0c855b14: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c855c06: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c855b76: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c855c0a) */
/* WARNING: Removing unreachable block (ram,0x0c855b18) */
/* WARNING: Removing unreachable block (ram,0x0c855bf4) */
/* WARNING: Removing unreachable block (ram,0x0c855b58) */
/* WARNING: Removing unreachable block (ram,0x0c855b7a) */

void FUN_0c856308(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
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
  undefined4 uStack_18;
  
  if (piRam2011660c != (int *)0x0) {
    iVar3 = func_0x0c596428(param_2);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    piVar1 = piRam2011660c + 2;
    *(char *)(piRam2011660c + 4) = (char)iVar3;
    if ((char)*piVar1 != '\0') {
      uStack_18 = 0x2cdf5dc4;
      FUN_0ca4ef40(6,0,0x2ccbd410,0x2ccbcb64);
      if ((piRam2011660c != (int *)0x0) && (*piRam2011660c != 0)) {
        func_0x0c5972e8();
        uRam20116608 = 0;
        uRam20116604 = 0;
      }
      FUN_0c854518(1);
      iVar3 = *piRam2011660c;
      if (iVar3 != 0) {
        func_0x0c5964b8(iVar3,0x10);
        uVar2 = FUN_0ca41974(0x2ccbd4ac);
        uVar2 = FUN_0c89e6e4(iVar3,uVar2,0,0,0);
        FUN_0c5f9860(uVar2,0xffffff);
        if (((piRam2011660c == (int *)0x0) || (piRam2011660c[3] == 0)) ||
           (*(char *)(piRam2011660c[3] + 0x80) == '\0')) {
          uVar2 = func_0x0c5965a8(iVar3);
          func_0x0c5963e8(uVar2,0x2ccbd4c4);
          uVar4 = 0x9f;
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
          uVar2 = FUN_0c854534(iVar3);
          uVar4 = 0x38;
          uRam20116608 = uVar2;
        }
        (*(code *)0x1c02afdd)(uVar2,2,0,uVar4);
        return;
      }
      return;
    }
  }
  return;
}



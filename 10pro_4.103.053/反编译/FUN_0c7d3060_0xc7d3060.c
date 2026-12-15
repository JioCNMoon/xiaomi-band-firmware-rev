// FUN_0c7d3060 @ 0xc7d3060  (thumb)

/* WARNING: Possible PIC construction at 0x0c7d2e8e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7d2e92) */

void FUN_0c7d3060(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  
  if (iRam2011213c != 0) {
    uVar3 = func_0x0c596428(param_2);
    pcVar1 = (char *)(iRam2011213c + 0x24);
    *(undefined1 *)(iRam2011213c + 0x1d) = uVar3;
    if (*pcVar1 != '\0') {
      if ((((iRam2011213c != 0) && (*(int *)(iRam2011213c + 0x10) != 0)) &&
          (*(int *)(iRam2011213c + 0x14) != 0)) && (*(int *)(iRam2011213c + 0x18) != 0)) {
        bVar2 = *(byte *)(iRam2011213c + 0x1d);
        if (bVar2 < 0x29) {
          uStack_1c = 0xff8b4a;
          uVar4 = FUN_0ca41974(0x2cca15dc);
          FUN_0ca41974(0x2cca15f8);
        }
        else if (bVar2 < 0x3d) {
          uStack_1c = 0xffe61b;
          uVar4 = FUN_0ca41974(0x2cca1610);
          FUN_0ca41974(0x2cca162c);
        }
        else if (bVar2 < 0x56) {
          uStack_1c = 0x2fff7b;
          uVar4 = FUN_0ca41974(0x2cca1610);
          FUN_0ca41974(0x2cca1644);
        }
        else {
          uStack_1c = 0x4cbfff;
          uVar4 = FUN_0ca41974(0x2cca1610);
          FUN_0ca41974(0x2cca1660);
        }
        func_0x0c5964d0(*(undefined4 *)(iRam2011213c + 0x10),uStack_1c,0);
        (*(code *)0x1c075625)(*(undefined4 *)(iRam2011213c + 0x14),uVar4);
        return;
      }
      return;
    }
  }
  return;
}



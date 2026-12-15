// FUN_0c855d6c @ 0xc855d6c  (thumb)

/* WARNING: Possible PIC construction at 0x0c855b14: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c855c06: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c855b76: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c855c0a) */
/* WARNING: Removing unreachable block (ram,0x0c855b18) */
/* WARNING: Removing unreachable block (ram,0x0c855bf4) */
/* WARNING: Removing unreachable block (ram,0x0c855b58) */
/* WARNING: Removing unreachable block (ram,0x0c855b7a) */

undefined4 * FUN_0c855d6c(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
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
  
  if (param_2 != 0x12) {
    if (param_2 != 0x15) {
      return param_1;
    }
    pcVar6 = pcRam20101308 + 0x10;
    if (*pcRam20101308 == '\0') {
      FUN_0c390c28();
    }
    puVar1 = (undefined4 *)func_0x0c5971d0(pcVar6);
    puVar2 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x1;
      *puVar1 = 0xc855c75;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
    }
    return puVar2;
  }
  if ((piRam2011660c != (int *)0x0) && ((char)piRam2011660c[2] != '\0')) {
    if (*piRam2011660c != 0) {
      func_0x0c5972e8();
      uRam20116608 = 0;
      uRam20116604 = 0;
    }
    FUN_0c854518(1);
    iVar4 = *piRam2011660c;
    if (iVar4 != 0) {
      func_0x0c5964b8(iVar4,0x10);
      uVar3 = FUN_0ca41974(0x2ccbd4ac);
      uVar3 = FUN_0c89e6e4(iVar4,uVar3,0,0,0);
      FUN_0c5f9860(uVar3,0xffffff);
      if (((piRam2011660c == (int *)0x0) || (piRam2011660c[3] == 0)) ||
         (*(char *)(piRam2011660c[3] + 0x80) == '\0')) {
        uVar3 = func_0x0c5965a8(iVar4);
        func_0x0c5963e8(uVar3,0x2ccbd4c4);
        uVar5 = 0x9f;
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
        uVar3 = FUN_0c854534(iVar4);
        uVar5 = 0x38;
        uRam20116608 = uVar3;
      }
      puVar2 = (undefined4 *)(*(code *)0x1c02afdd)(uVar3,2,0,uVar5);
      return puVar2;
    }
    return (undefined4 *)0x0;
  }
  return param_1;
}



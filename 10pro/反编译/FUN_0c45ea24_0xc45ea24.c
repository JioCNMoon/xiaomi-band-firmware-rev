// FUN_0c45ea24 @ 0xc45ea24  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c45eaf6) */
/* WARNING: Removing unreachable block (ram,0x0c45eafc) */
/* WARNING: Removing unreachable block (ram,0x0c45eafe) */

void FUN_0c45ea24(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int unaff_r5;
  char *unaff_r7;
  char acStack_10 [12];
  
  *(ushort *)(unaff_r5 + 0x10) = (ushort)(param_1 >> 0x1d);
  if (param_1 >> 0x1d < 0xba) {
    uRam20110a1d = (char)param_1;
    return;
  }
  uVar2 = 0x11;
  if (param_3 >> 0x18 == 0) {
    unaff_r7 = acStack_10;
    param_4 = 0x2cd20e00;
    param_3 = 0x2cb9adb8;
    uVar2 = 6;
  }
  FUN_0c130d20(uVar2,0x2cb9b954,param_3,param_4);
  readjust_scroll(unaff_r7,0xf);
  cVar1 = *unaff_r7;
  readjust_scroll(unaff_r7 + 8,1);
  if (cVar1 == '\x01') {
    (*pcRam200eb69c)(0x150002);
    if ((iRam20110b50 != 0) && (*(int *)(iRam20110b50 + 0x18) != 0)) {
      iVar4 = func_0x0c4c81c0(*(int *)(iRam20110b50 + 0x18),1);
      if (iVar4 != 0) {
        func_0x0c4c91b0(*(undefined4 *)(iRam20110b50 + 0x18),1);
      }
      FUN_0c45dccc(0);
    }
  }
  else if ((((unaff_r7[8] == '\x01') && (iVar4 = FUN_0c3fe560(), iVar4 != 2)) &&
           ((*pcRam200eb69c)(0x150002), iRam20110b50 != 0)) && (*(int *)(iRam20110b50 + 0x18) != 0))
  {
    iVar4 = func_0x0c4c81c0(*(int *)(iRam20110b50 + 0x18),1);
    if (iVar4 != 0) {
      func_0x0c4c91b0(*(undefined4 *)(iRam20110b50 + 0x18),1);
    }
    FUN_0c45dccc(1);
  }
  pcVar3 = (char *)FUN_0c4599b0();
  if (*pcVar3 == '\x06') {
    FUN_0c45ea7c();
  }
  return;
}



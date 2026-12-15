// __cdc___3 @ 0xc6459b0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c911064) */

void __cdc___3(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_48;
  undefined1 auStack_44 [52];
  
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar1 = func_0x0c596428(param_2);
    switch(uVar1) {
    case 1:
      iVar2 = FUN_0ca41974(0x2cc52b64);
      break;
    case 2:
      iVar2 = FUN_0ca41974(0x2cc52b7c);
      break;
    default:
      goto LAB_0c6459da;
    case 5:
      iVar2 = FUN_0ca41974(0x2cc52b94);
      break;
    case 6:
      iVar2 = FUN_0ca41974(0x2cc52bac);
      break;
    case 0x10:
      iVar2 = FUN_0ca41974(0x2cc52bc4);
      break;
    case 0x11:
      iVar2 = FUN_0ca41974(0x2cc52bdc);
    }
    if ((iVar2 != 0) && (iVar3 = norflash_calib_seq_pattern_valid_4(), iVar3 == 2)) {
      func_0x0c596e18(auStack_44,0,0x2c,param_4);
      iStack_48 = iVar2;
      if (cRam2011a9b8 == '\0') {
        FUN_0c8d9fe4(&UNK_0c90f7c9);
        FUN_0c2809d0(uRam200fdf10,0x2011a958);
        cRam2011a9b8 = '\x01';
      }
      iVar2 = FUN_0c90f574(0);
      func_0x0c5966b0(iVar2,0);
      *(undefined **)(iVar2 + 0x68) = &UNK_0c911001;
      *(int **)(iVar2 + 0x6c) = &iStack_48;
      *(undefined2 *)(iVar2 + 0x70) = 0;
      *(undefined4 *)(iVar2 + 100) = 2000;
      FUN_0c9107e8(iVar2,&iStack_48);
      FUN_0c90f850(iVar2);
      return;
    }
  }
LAB_0c6459da:
  return;
}



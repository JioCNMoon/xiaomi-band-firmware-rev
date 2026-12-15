// __cdc__ @ 0xc6459b1  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c911064) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdc__(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iStack_48;
  undefined1 auStack_44 [52];
  
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar2 = func_0x0c596428(param_2);
    switch(uVar2) {
    case 1:
      iVar3 = func_0x0ca41974(uRam0c645a38);
      break;
    case 2:
      iVar3 = func_0x0ca41974(uRam0c645a3c);
      break;
    default:
      goto LAB_0c6459da;
    case 5:
      iVar3 = func_0x0ca41974(uRam0c645a40);
      break;
    case 6:
      iVar3 = func_0x0ca41974(uRam0c645a44);
      break;
    case 0x10:
      iVar3 = func_0x0ca41974(uRam0c645a48);
      break;
    case 0x11:
      iVar3 = func_0x0ca41974(_DAT_0c645a34);
    }
    if ((iVar3 != 0) && (iVar4 = func_0x0c8d9fa8(), pcVar1 = _DAT_0c911088, iVar4 == 2)) {
      func_0x0c596e18(auStack_44,0,0x2c,param_4);
      iStack_48 = iVar3;
      if (*pcVar1 == '\0') {
        func_0x0c8d9fe4(_DAT_0c91108c);
        func_0x0c2809d0(*_DAT_0c911090,_DAT_0c911094);
        *pcVar1 = '\x01';
      }
      iVar3 = func_0x0c90f574(0);
      func_0x0c5966b0(iVar3,0);
      *(undefined4 *)(iVar3 + 0x68) = _DAT_0c911098;
      *(int **)(iVar3 + 0x6c) = &iStack_48;
      *(undefined2 *)(iVar3 + 0x70) = 0;
      *(undefined4 *)(iVar3 + 100) = 2000;
      func_0x0c9107e8(iVar3,&iStack_48);
      func_0x0c90f850(iVar3);
      return;
    }
  }
LAB_0c6459da:
  return;
}



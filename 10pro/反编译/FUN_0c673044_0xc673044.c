// FUN_0c673044 @ 0xc673044  (thumb)

undefined4 FUN_0c673044(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  
  iVar2 = FUN_0c660800(0x13);
  cVar1 = cRam2012884a;
  if (iVar2 != 0) {
    *(char *)(iVar2 + 0x12) = (char)param_1;
    if (cVar1 == ' ') {
      uVar3 = 0xc;
    }
    else {
      uVar3 = 0;
    }
    *(char *)(iVar2 + 0x11) = (char)((uint)param_1 >> 8);
    *(undefined1 *)(iVar2 + 0xe) = 0;
    *(undefined1 *)(iVar2 + 0xf) = uVar3;
    *(undefined2 *)(iVar2 + 2) = 7;
    *(undefined2 *)(iVar2 + 4) = 4;
    *(undefined2 *)(iVar2 + 0xc) = 0xa400;
    *(undefined1 *)(iVar2 + 0x10) = 2;
    iVar2 = FUN_0c66ced4(uRam20128a14);
    if (iVar2 == 0) {
      FUN_0c66e924(0x2012884c,0x6b,100);
      return 1;
    }
  }
  return 0;
}



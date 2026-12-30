// FUN_0c2551f4 @ 0xc2551f4  (thumb)

void FUN_0c2551f4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = uRam200ccfc4;
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    iVar2 = FUN_0c3bba44(uRam200ccfc4);
    if (iVar2 != 0) {
      FUN_0c3bba44(uVar1);
      uRam200cce90 = FUN_0c065b16();
    }
    uVar1 = uRam200cd01c;
    iVar2 = FUN_0c3bba44(uRam200cd01c);
    if (iVar2 != 0) {
      FUN_0c3bba44(uVar1);
      uRam200cce8c = FUN_0c065b16();
    }
    iVar2 = iRam200ccf10;
    FUN_0c3dbbd0(0x200cd33c);
    FUN_0c46d664(0x200ccba8,0x200cce88);
    if (cRam200cd33c == '\0') {
      FUN_0c3ddb08();
    }
    else if (iVar2 == 0) {
      FUN_0c3dba6c(0);
    }
    else {
      FUN_0c2540dc();
    }
    FUN_0c41d95c(0x2c6ac490,0);
    uRam200ccc70 = 1;
    uRam200cccac = uRam200cce90;
    uRam200ccca8 = uRam200cce8c;
    FUN_0c251bf8(0x200ccc70);
    FUN_0c254f28();
    FUN_0c42a548();
  }
  return;
}



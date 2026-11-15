//  @ 0xc25513c  (thumb)

void FUN_0c25513c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = uRam200ccfc4;
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    iVar2 = func_0x0c3bba44(uRam200ccfc4);
    if (iVar2 != 0) {
      func_0x0c3bba44(uVar1);
      uRam200ccbb0 = func_0x0c065b16();
    }
    uVar1 = uRam200cd01c;
    iVar2 = func_0x0c3bba44(uRam200cd01c);
    if (iVar2 != 0) {
      func_0x0c3bba44(uVar1);
      uRam200ccbac = func_0x0c065b16();
    }
    iVar2 = iRam200ccf10;
    func_0x0c3dbbd0(0x200cd33c);
    func_0x0c46d664(0x200ccba8,0x200cce88);
    if (cRam200cd33c == '\0') {
      func_0x0c3ddb08();
    }
    else if (iVar2 == 0) {
      func_0x0c3dba6c(0);
    }
    else {
      FUN_0c2540dc();
    }
    iVar2 = func_0x0c41d95c(0x2c6ac490,0);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    uRam200ccc70 = (undefined1)iVar2;
    uRam200ccc80 = uRam200ccbb0;
    uRam200ccc7c = uRam200ccbac;
    FUN_0c251bf8(0x200ccc70);
    FUN_0c254f28();
    func_0x0c42a548();
  }
  return;
}



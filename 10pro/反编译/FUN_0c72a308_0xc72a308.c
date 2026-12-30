// FUN_0c72a308 @ 0xc72a308  (thumb)

void FUN_0c72a308(uint param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  FUN_0c780c98(uRam20139778);
  uRam2013977c = 0;
  if (((int)(uRam200e1c0c << 1) < 0) && ((1 << (param_1 & 0xff) & uRam200e1c0c) != 0)) {
    iVar4 = iRam2013bd68 + -1;
    iRam2013bd68 = iVar4;
    FUN_0c72a18c(param_1,0x2013977c);
    uVar1 = uRam2cb2e888;
    if (iVar4 != 0) {
      do {
        iVar2 = func_0x0c4c85b0(0x2013977c);
        iVar3 = iVar3 + 1;
        *(undefined2 *)(iVar2 + 0x2013977c) = uVar1;
      } while (iVar4 != iVar3);
    }
    FUN_0c72a148(0x2cc2b6b8,0x2013977c,iVar4,param_2);
    FUN_0c780ca8(uRam20139778);
    return;
  }
  FUN_0c780ca8(uRam20139778);
  return;
}



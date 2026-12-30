// FUN_0c72a26c @ 0xc72a26c  (thumb)

void FUN_0c72a26c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  FUN_0c780c98(uRam20139778);
  uRam2013977c = 0;
  if (((int)(uRam200e1c0c << 1) < 0) && (uVar4 = 1 << (param_1 & 0xff), (uVar4 & uRam200e1c0c) != 0)
     ) {
    FUN_0c72a18c(param_1,0x2013977c,uVar4,uRam200e1c0c,param_4);
    uVar2 = uRam2cb2e888;
    iVar1 = iRam2013bd68;
    if (iRam2013bd68 != 0) {
      do {
        iVar3 = func_0x0c4c85b0(0x2013977c);
        iVar5 = iVar5 + 1;
        *(undefined2 *)(iVar3 + 0x2013977c) = uVar2;
      } while (iVar5 != iVar1);
    }
    FUN_0c72a148(0x2cc2b6a8,0x2013977c,iVar1,param_2);
    iRam2013bd68 = iRam2013bd68 + 1;
    FUN_0c780ca8(uRam20139778);
    return;
  }
  FUN_0c780ca8(uRam20139778);
  return;
}



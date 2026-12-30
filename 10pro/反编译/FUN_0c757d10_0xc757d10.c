// FUN_0c757d10 @ 0xc757d10  (thumb)

undefined2 FUN_0c757d10(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  if (((uRam2013c2a8 & 0x300) == 0x300) && (param_1 != 0)) {
    FUN_0c780c98(uRam2013bd98);
    iVar1 = FUN_0c754c40(param_1);
    if (iVar1 == 0) {
      uVar2 = 0xffff;
    }
    else {
      uVar2 = *(undefined2 *)(iVar1 + 0xc);
    }
    FUN_0c780ca8(uRam2013bd98);
    return uVar2;
  }
  return 0xffff;
}



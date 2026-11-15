//  @ 0xc25e768  (thumb)

void FUN_0c25e768(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 != 2) {
    func_0x0c2606ac(2);
    cVar1 = func_0x0c2606ac(2);
    if (((param_3 == 2) && (9 < (byte)(cVar1 - 1U))) &&
       (iVar2 = func_0x0c265498(param_1), iVar2 != 0)) {
      puVar3 = (undefined4 *)func_0x0c2622f8(iVar2,0x26);
      if (puVar3 != (undefined4 *)0x0) {
        FUN_0c25b1f8(*puVar3);
      }
      func_0x0c26081c(iVar2);
    }
    FUN_0c25e6b8(param_3 << 8 | 0x10001,0);
  }
  return;
}



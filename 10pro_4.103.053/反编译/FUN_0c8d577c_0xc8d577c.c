// FUN_0c8d577c @ 0xc8d577c  (thumb)

bool FUN_0c8d577c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == 2) {
    if (cRam20117641 == '\x01') {
      uVar3 = uRam20117634;
      if (cRam2011762c != '\0') {
        uVar3 = uRam201176d4;
      }
      iVar1 = FUN_0c8fb964();
      if (iVar1 == 0) {
        uVar2 = FUN_0c8fba24();
      }
      else {
        uVar2 = 0x4b;
      }
      return uVar2 < uVar3;
    }
  }
  else if (param_1 == 1) {
    return cRam20117641 == '\x02';
  }
  return false;
}



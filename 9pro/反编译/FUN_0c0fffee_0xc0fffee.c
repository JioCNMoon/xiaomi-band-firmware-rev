// FUN_0c0fffee @ 0xc0fffee  (thumb)

uint FUN_0c0fffee(void)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  piVar2 = (int *)FUN_0c0ffbb0();
  bVar1 = *(byte *)(piVar2 + 2);
  uVar4 = bVar1 & 0x3f;
  if (uVar4 == 7) {
    uVar3 = *(uint *)(*piVar2 + 8);
  }
  else {
    uVar3 = bVar1 & 0x38;
    if ((bVar1 & 0x38) == 0) {
      if (uVar4 == 4) {
        uVar3 = (uint)*(byte *)(*piVar2 + 7);
      }
      else if (uVar4 == 5) {
        uVar3 = FUN_0c0f7c68(*piVar2);
      }
    }
    else if (uVar4 == 0x14) {
      uVar3 = *(uint *)(*piVar2 + 0xc);
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}



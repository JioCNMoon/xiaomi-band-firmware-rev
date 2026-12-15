// FUN_0c84ab88 @ 0xc84ab88  (thumb)

void FUN_0c84ab88(void)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if ((piRam201164d0 != (int *)0x0) && (piRam201164d0[8] != 0)) {
    uVar2 = func_0x0c5976f0();
    uVar3 = func_0x0c597318();
    uVar4 = func_0x0c596fa0(uVar2);
    piVar1 = piRam201164d0;
    if (0 < (int)uVar4) {
      uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
      if ((int)uVar4 <= (int)uVar3) {
        uVar3 = uVar4;
      }
      iVar5 = (int)(uVar3 * 0xff) / (int)uVar4;
      if (7U - iVar5 < 0x10) {
        uVar3 = 0xff;
      }
      else {
        uVar3 = 0x107 - iVar5;
        uVar4 = uVar3 & 0xf;
        if ((int)uVar3 < 1) {
          uVar4 = -(-uVar3 & 0xf);
        }
        uVar3 = uVar3 - uVar4;
      }
      if (*(byte *)(*piRam201164d0 + 0xf) != uVar3) {
        *(char *)(*piRam201164d0 + 0xf) = (char)uVar3;
        (*(code *)0x2c59fd)(piVar1[8],uVar3 & 0xff,0);
        return;
      }
    }
  }
  return;
}



// FUN_0c140fdc @ 0xc140fdc  (thumb)

uint FUN_0c140fdc(undefined4 param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  
  FUN_0c141b40();
  uVar1 = (uint)uRam200f55fc;
  uVar2 = uVar1;
  if (uVar1 == 0) {
    FUN_0c12d368(0x200f55fc,2);
    uVar1 = (uint)uRam200f55fc % 0x6d01 + 0x1000;
    uVar2 = uVar1;
  }
  while( true ) {
    if ((uVar1 - 0xfff & 0xffff) < 0x6d01) {
      uVar1 = uVar1 + 1 & 0xffff;
    }
    else {
      uVar1 = 0x1000;
    }
    uRam200f55fc = (ushort)uVar1;
    if (uVar2 == uVar1) break;
    piVar3 = (int *)iRam200f5600;
    while( true ) {
      if (piVar3 == (int *)0x0) {
        truncated();
        return uVar1;
      }
      if (((*(char *)((int)piVar3 + 0x35) == '\x02') &&
          ((uint)*(ushort *)(piVar3 + 0xc) == ((uVar1 & 0xff) << 8 | uVar1 >> 8))) &&
         ((piVar3[10] == *param_2 || (piVar3[10] == 0)))) break;
      piVar3 = (int *)*piVar3;
    }
  }
  truncated();
  return 0;
}



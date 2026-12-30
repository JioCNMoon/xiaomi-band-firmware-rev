// FUN_0c13e764 @ 0xc13e764  (thumb)

uint FUN_0c13e764(undefined4 param_1,int *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)uRam200f4dd0;
  if (uVar3 == 0) {
    FUN_0c12d368(0x200f4dd0,2);
    uVar3 = (uint)uRam200f4dd0 % 0x6d01 + 0x1000;
    uRam200f4dd0 = (ushort)uVar3;
  }
  piVar1 = piRam200f4dd4;
  uVar4 = uVar3;
  if (param_3 == 0) {
LAB_0c13e782:
    if (0x6d00 < (uVar4 - 0xfff & 0xffff)) goto LAB_0c13e7f4;
LAB_0c13e78e:
    uVar4 = uVar4 + 1;
    uVar2 = (uVar4 & 0xff) << 8 | uVar4 >> 8 & 0xff;
    uVar4 = uVar4 & 0xffff;
    piVar1 = piRam200f4dd4;
    if (uVar3 != uVar4) {
      do {
        while( true ) {
          if (piVar1 == (int *)0x0) {
            uRam200f4dd0 = (short)uVar4;
            return uVar2;
          }
          if ((*(char *)(piVar1 + 0x10) != '\0') && (*(ushort *)(piVar1 + 0x1d) == uVar2)) break;
LAB_0c13e7b2:
          piVar1 = (int *)*piVar1;
        }
        if ((*param_2 == 0) || (*param_2 == piVar1[10])) goto LAB_0c13e782;
        if (piVar1[10] != 0) goto LAB_0c13e7b2;
        if ((uVar4 - 0xfff & 0xffff) < 0x6d01) goto LAB_0c13e78e;
LAB_0c13e7f4:
        uVar4 = 0x1000;
        uVar2 = 0x10;
        piVar1 = piRam200f4dd4;
        if (uVar3 == 0x1000) break;
      } while( true );
    }
    uRam200f4dd0 = (ushort)uVar3;
  }
  else {
    while( true ) {
      if (piVar1 == (int *)0x0) {
        return param_3;
      }
      if ((((char)piVar1[0x10] != '\0') && (*(ushort *)(piVar1 + 0x1d) == param_3)) &&
         ((*param_2 == 0 || ((*param_2 == piVar1[10] || (piVar1[10] == 0)))))) break;
      piVar1 = (int *)*piVar1;
    }
  }
  return 0xffffff9e;
}



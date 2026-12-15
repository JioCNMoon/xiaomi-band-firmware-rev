// FUN_0c8f6188 @ 0xc8f6188  (thumb)

int * FUN_0c8f6188(int param_1,char *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  if (param_2 != (char *)0x0) {
    piVar1 = (int *)ps_record_2(1,0x118);
    if (piVar1 != (int *)0x0) {
      piVar1[0x39] = 0x2011899c;
      piVar1[0x3a] = (int)piRam201189a0;
      *piRam201189a0 = (int)(piVar1 + 0x39);
      *(char *)(piVar1 + 0x21) = (char)param_1;
      piRam201189a0 = piVar1 + 0x39;
      piVar1[0x42] = 0;
      piVar1[0x43] = 0;
      *(undefined1 *)((int)piVar1 + 0x85) = 0;
      *(undefined2 *)(piVar1 + 0x41) = 0;
      *(undefined1 *)(piVar1 + 0x44) = 0;
      func_0x0c595e30(piVar1 + 0x22,param_2,0x5c);
      piVar1[0x3c] = 5;
      piVar1[0x3d] = 0;
      piVar1[0x3e] = 5;
      piVar1[0x3f] = 0;
      if ((param_1 != 0) && (*param_2 != '\0')) {
        FUN_0c8f5d34(piVar1);
      }
      iVar5 = 1;
      while( true ) {
        piVar2 = piRam2011899c + -0x39;
        piVar3 = (int *)*piRam2011899c;
        if (piRam2011899c != (int *)0x2011899c) {
          do {
            piVar4 = piVar3 + -0x39;
            if (iVar5 == *piVar2) goto LAB_0c8f6234;
            piVar3 = (int *)*piVar3;
            piVar2 = piVar4;
          } while (piVar4 != (int *)0x201188b8);
        }
        piVar2 = piRam20118994 + -0x39;
        piVar3 = (int *)*piRam20118994;
        if (piRam20118994 == (int *)0x20118994) break;
        while (piVar4 = piVar3 + -0x39, iVar5 != *piVar2) {
          piVar3 = (int *)*piVar3;
          piVar2 = piVar4;
          if (piVar4 == (int *)0x201188b0) goto LAB_0c8f6262;
        }
LAB_0c8f6234:
        iVar5 = iVar5 + 1;
      }
LAB_0c8f6262:
      *piVar1 = iVar5;
      uRam20118992 = 1;
      FUN_0c27ea2c(0x20118948);
      return piVar1;
    }
    FUN_0ca4ef40(3,0,0x2ccd41d8,0x2ccd3170,0x2ce03e60,0x2ccd3438);
  }
  return (int *)0x0;
}



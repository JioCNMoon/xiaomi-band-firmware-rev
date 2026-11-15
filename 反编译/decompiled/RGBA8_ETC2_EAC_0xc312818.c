/* RGBA8_ETC2_EAC @ 0xc312818 */

int RGBA8_ETC2_EAC(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r8;
  
  while( true ) {
    iVar1 = func_0x0c10f6d4(*unaff_r8,2,param_3,0);
    if (iVar1 < 0) {
      piVar2 = (int *)func_0x0c124610();
      if (*piVar2 != 2) {
        func_0x0c124610();
        func_0x0c130d74(3,uRam0c312868,uRam0c312860,0x239);
        piVar2 = (int *)func_0x0c124610();
        return -*piVar2;
      }
      func_0x0c130d74(4,uRam0c312864,uRam0c312860,0x237);
    }
    if (*(char *)(unaff_r6 + 0xd) != '\0') break;
    do {
      unaff_r4 = (int *)*unaff_r4;
      if (unaff_r4 == (int *)0x0) {
        return 0;
      }
      param_3 = unaff_r4[2];
    } while ((param_3 < 0) || (*(char *)(unaff_r4 + 1) == '\x02'));
  }
  return 0;
}


/* KN @ 0xc15f85c */

int * KN(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_r3;
  int *unaff_r4;
  int *unaff_r5;
  undefined4 uStack00000000;
  undefined1 *puStack00000004;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack00000014;
  
  puStack00000004 = (undefined1 *)&stack0x00000014;
  uStack00000000 = uRam0c15f8a4;
  uStack00000014 = in_r3;
  iVar1 = func_0x0c148c14(unaff_r4[8],(char)unaff_r4[1],in_stack_0000000c,in_stack_00000010);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c124610();
    uStack00000000 = *puVar2;
    func_0x0c130d74(3,uRam0c15f8ac,uRam0c15f8a8,iVar1);
    unaff_r4 = unaff_r5;
  }
  else {
    *unaff_r4 = iVar1;
  }
  return unaff_r4;
}


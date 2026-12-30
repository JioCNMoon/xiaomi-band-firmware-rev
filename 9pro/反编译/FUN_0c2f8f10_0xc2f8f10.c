// FUN_0c2f8f10 @ 0xc2f8f10  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2f8fc0) */
/* WARNING: Removing unreachable block (ram,0x0c2f91ec) */
/* WARNING: Removing unreachable block (ram,0x0c2f91fe) */
/* WARNING: Removing unreachable block (ram,0x0c2f9204) */
/* WARNING: Removing unreachable block (ram,0x0c2f920a) */
/* WARNING: Removing unreachable block (ram,0x0c2f9226) */
/* WARNING: Removing unreachable block (ram,0x0c2f9214) */
/* WARNING: Removing unreachable block (ram,0x0c2f8fca) */
/* WARNING: Removing unreachable block (ram,0x0c2f922c) */
/* WARNING: Removing unreachable block (ram,0x0c2f923e) */
/* WARNING: Removing unreachable block (ram,0x0c2f9244) */
/* WARNING: Removing unreachable block (ram,0x0c2f9258) */
/* WARNING: Removing unreachable block (ram,0x0c2f8fd4) */
/* WARNING: Removing unreachable block (ram,0x0c2f8fdc) */
/* WARNING: Removing unreachable block (ram,0x0c2f8ff0) */
/* WARNING: Removing unreachable block (ram,0x0c2f8ff8) */
/* WARNING: Removing unreachable block (ram,0x0c2f9000) */
/* WARNING: Removing unreachable block (ram,0x0c2f9008) */
/* WARNING: Removing unreachable block (ram,0x0c2f9014) */
/* WARNING: Removing unreachable block (ram,0x0c2f92b8) */
/* WARNING: Removing unreachable block (ram,0x0c2f901c) */
/* WARNING: Removing unreachable block (ram,0x0c2f925e) */
/* WARNING: Removing unreachable block (ram,0x0c2f9260) */
/* WARNING: Removing unreachable block (ram,0x0c2f9276) */
/* WARNING: Removing unreachable block (ram,0x0c2f927c) */
/* WARNING: Removing unreachable block (ram,0x0c2f927e) */
/* WARNING: Removing unreachable block (ram,0x0c2f9282) */
/* WARNING: Removing unreachable block (ram,0x0c2f92bc) */
/* WARNING: Removing unreachable block (ram,0x0c2f9288) */
/* WARNING: Removing unreachable block (ram,0x0c2f92a6) */
/* WARNING: Removing unreachable block (ram,0x0c2f929c) */
/* WARNING: Removing unreachable block (ram,0x0c2f929e) */
/* WARNING: Removing unreachable block (ram,0x0c2f8e5a) */
/* WARNING: Removing unreachable block (ram,0x0c2f9026) */
/* WARNING: Removing unreachable block (ram,0x0c2f9030) */
/* WARNING: Removing unreachable block (ram,0x0c2f9036) */
/* WARNING: Removing unreachable block (ram,0x0c2f9052) */
/* WARNING: Removing unreachable block (ram,0x0c2f9054) */
/* WARNING: Removing unreachable block (ram,0x0c2f9058) */
/* WARNING: Removing unreachable block (ram,0x0c2f92c2) */

undefined4 FUN_0c2f8f10(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int unaff_r5;
  int iVar2;
  undefined4 uStack0000000c;
  undefined4 uStack000000b4;
  
  iVar2 = 0;
  uStack0000000c = param_2;
  uStack000000b4 = param_2;
  FUN_0c46a920();
  for (piVar1 = (int *)iRam200b39d8; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    iVar2 = iVar2 + 1;
  }
  FUN_0c2f76e4();
  *(int *)(unaff_r5 + 0x14) = iVar2;
  FUN_0c2f76e4();
  return 0;
}



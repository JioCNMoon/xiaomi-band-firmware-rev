// FUN_0c033fd0 @ 0xc033fd0  (thumb)

bool FUN_0c033fd0(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar3;
  
  iVar3 = unaff_r6 + -0x15;
  *(char *)(param_2 + 0x10) = (char)param_1;
  if ((((param_1 == 0) ||
       (iVar2 = FUN_0c2bb4a0(unaff_r5 + -0xde,(iVar3 - *unaff_r4) - unaff_r4[1],iVar3), iVar2 == 0))
      || (iVar2 = FUN_0c2bb4a0(unaff_r5 + -0xda,unaff_r4[2],iVar3), iVar2 == 0)) ||
     (((iVar2 = FUN_0c2bb4a0(unaff_r5 + -0xd6,unaff_r4[3],iVar3), iVar2 == 0 ||
       (iVar2 = FUN_0c2bb4a0(unaff_r5 + -0xd2,(iVar3 - unaff_r4[2]) - unaff_r4[3],iVar3), iVar2 == 0
       )) || ((iVar2 = FUN_0c2bb4a0(unaff_r5 + -0xce,unaff_r4[4]), iVar2 == 0 ||
              (iVar2 = FUN_0c2bb4a0(unaff_r5 + -0xca,unaff_r4[5]), iVar2 == 0)))))) {
    bVar1 = true;
  }
  else {
    iVar3 = FUN_0c2bb4a0(unaff_r5 + -0xc6,(iVar3 - unaff_r4[4]) - unaff_r4[5]);
    bVar1 = iVar3 == 0;
  }
  return bVar1;
}



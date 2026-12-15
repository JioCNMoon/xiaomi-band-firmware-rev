// FUN_0caac5c0 @ 0xcaac5c0  (thumb)

undefined4 FUN_0caac5c0(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *param_1;
  FUN_0c1e80b8(uRam2013af6c);
  iVar1 = iRam200ef0f0;
  do {
    if (iVar1 == 0x200ef0ec) {
      FUN_0c1e80ec(uRam2013af6c);
LAB_0caac60e:
      piVar2 = (int *)FUN_0c914ed4(0xc);
      uVar3 = uRam2013af6c;
      if (piVar2 == (int *)0x0) {
LAB_0caac600:
        uVar3 = 0xffffffff;
      }
      else {
        piVar2[2] = (int)param_1;
        FUN_0c1e80b8(uVar3);
        uVar3 = uRam2013af6c;
        *piVar2 = (int)piRam200ef0ec;
        piVar2[1] = 0x200ef0ec;
        piRam200ef0ec[1] = (int)piVar2;
        piRam200ef0ec = piVar2;
        FUN_0c1e80ec(uVar3);
        uVar3 = 0;
      }
      return uVar3;
    }
    if (iVar4 == **(int **)(iVar1 + 8)) {
      FUN_0c1e80ec(uRam2013af6c);
      if (*(int *)(iVar1 + 8) == 0) goto LAB_0caac60e;
      iVar1 = FUN_0caaf2b4(0x2cd062a0);
      if (iVar1 != 0) {
        FUN_0c1e805c(0x2cd062ac,0x2ce460f4,*param_1);
      }
      goto LAB_0caac600;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}



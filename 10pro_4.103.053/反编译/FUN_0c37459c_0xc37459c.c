// FUN_0c37459c @ 0xc37459c  (thumb)

void FUN_0c37459c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  iVar2 = iRam201032ac;
  if ((iRam201032ac == 0) && (iVar2 = FUN_0c3742ac(), iVar2 == 0)) {
    return;
  }
  iVar6 = 0;
  do {
    for (piVar4 = *(int **)(iVar2 + iVar6 * 8); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      piVar7 = (int *)piVar4[3];
      if (piVar7 != (int *)0x0) {
        do {
          if (0 < piVar7[3]) {
            iVar5 = 0;
            piVar3 = piVar7 + 3;
            do {
              piVar3 = piVar3 + 1;
              iVar5 = iVar5 + 1;
              if (*(int *)(param_1 + 0xc) == *piVar3) {
                if ((piVar7[2] - 1U < 0xfffffffe) && ((piVar7[2] & *(uint *)(param_1 + 0x60)) == 0))
                {
                  FUN_0ca4ef40(6,0,0x2cc07a38,0x2cda27e0,0xf8,*(uint *)(param_1 + 0x60));
                  goto LAB_0c37461e;
                }
                FUN_0ca4ef40(6,0,0x2cc07b08,0x2cda2710,0x2f4,param_1 + 0x50);
                iVar5 = FUN_0c36f068(6,4,0x58);
                if (iVar5 == 0) {
                  return;
                }
                func_0x0c595e30(iVar5 + 0xc,param_1 + 0xc,0x58);
                uVar1 = FUN_0c372660();
                FUN_0c36ee34(uVar1,iVar5,piVar7[1]);
                FUN_0c36f0a4(iVar5);
                goto LAB_0c37463e;
              }
            } while (piVar7[3] != iVar5);
          }
          FUN_0ca4ef40(6,0,0x2cc079f8,0x2cda27fc,0xe9,*(int *)(param_1 + 0xc));
LAB_0c37461e:
          FUN_0ca4ef40(6,0,0x2cc07b38,0x2cda2710,0x2ec,param_1 + 0x50,*(undefined4 *)(param_1 + 0xc)
                       ,*(undefined4 *)(param_1 + 0x60));
LAB_0c37463e:
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
    }
    iVar6 = iVar6 + 1;
    if (iVar6 == 0x100) {
      return;
    }
  } while( true );
}



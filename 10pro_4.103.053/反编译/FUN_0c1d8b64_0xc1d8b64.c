// FUN_0c1d8b64 @ 0xc1d8b64  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1d8b64(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined1 *puVar9;
  int iStack_22c;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  iStack_22c = -1;
  iVar2 = FUN_0c1d86d8(0x2cbcb420,&iStack_22c);
  if ((iVar2 < 0) || (iStack_22c < 0)) {
    FUN_0ca4ef40(4,0,0x2cbcb434,0x2cbcb188,0x2cd78000,0x2cbcb420,iVar2);
    FUN_0ca4ef40(3,0,0x2cbcb44c,0x2cbcb188,0x2cd78010);
  }
  else {
    iVar4 = iStack_22c;
    FUN_0ca4ef40(6,0,0x2cbcb46c,0x2cbcb188,0x2cd78000,iStack_22c);
    iVar2 = iStack_22c;
    func_0x0c596e18(&iStack_22c,0,0x204);
    iVar3 = FUN_0c1ff578(param_1);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cbcb240,0x2cbcb188,0x2cd77fe8,iVar4);
    }
    else {
      iVar4 = FUN_0c1ff808(iVar3,0x2cbcb490);
      if ((iVar4 == 0) || (iVar5 = FUN_0c2002d0(), iVar5 == 0)) {
        FUN_0ca4ef40(4,0,0x2cbcb49c,0x2cbcb188,0x2cd77fe8);
        FUN_0c1feff0(iVar3);
      }
      else {
        piVar8 = *(int **)(iVar4 + 8);
        if (piVar8 == (int *)0x0) {
          FUN_0c1feff0(iVar3);
        }
        else {
          iVar4 = -1;
          bVar1 = false;
          do {
            iVar5 = FUN_0c1ff808(piVar8,0x2cbcb428);
            if (iVar5 == 0) {
joined_r0x0c1d8cc6:
              if (!bVar1) {
                iVar4 = 0;
                goto LAB_0c1d8c0a;
              }
            }
            else {
              iVar6 = FUN_0c200298();
              if (iVar6 == 0) {
                iVar6 = FUN_0c2002d0(iVar5);
                if (iVar6 != 0) {
                  for (piVar7 = *(int **)(iVar5 + 8); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7)
                  {
                    iVar5 = FUN_0c200298(piVar7);
                    if ((iVar5 != 0) && (piVar7[7] == iVar2 >> 0x1f && piVar7[6] == iVar2))
                    goto LAB_0c1d8c06;
                  }
                }
                goto joined_r0x0c1d8cc6;
              }
              if (*(int *)(iVar5 + 0x1c) != iVar2 >> 0x1f || *(int *)(iVar5 + 0x18) != iVar2)
              goto joined_r0x0c1d8cc6;
LAB_0c1d8c06:
              iVar4 = 1;
LAB_0c1d8c0a:
              func_0x0c596e18(&iStack_22c,0,0x204);
              iVar5 = FUN_0c1ff808(piVar8,_FUN_0c1d8e0c);
              if ((iVar5 == 0) || (iVar6 = FUN_0c2002b4(), iVar6 == 0)) {
                FUN_0ca4ef40(3,0,0x2cbcb4c8,0x2cbcb188,0x2cd77fe8);
                FUN_0c1feff0(iVar3);
                goto LAB_0c1d8ce0;
              }
              FUN_0ca4ecfc(auStack_228,*(undefined4 *)(iVar5 + 0x10),0x100);
              iVar5 = FUN_0c1ff808(piVar8,_FUN_0c1d8e10);
              if ((iVar5 == 0) || (iVar6 = FUN_0c2002b4(), iVar6 == 0)) {
                FUN_0ca4ef40(3,0,0x2cbcb4e8,0x2cbcb188,0x2cd77fe8);
                FUN_0c1feff0(iVar3);
                goto LAB_0c1d8ce0;
              }
              FUN_0ca4ecfc(auStack_128,*(undefined4 *)(iVar5 + 0x10),0x100);
              iStack_22c = iVar2;
              if (iVar4 != 0) {
                FUN_0c1feff0(iVar3);
                goto LAB_0c1d8d42;
              }
            }
            piVar8 = (int *)*piVar8;
            bVar1 = true;
          } while (piVar8 != (int *)0x0);
          FUN_0c1feff0(iVar3);
          if (iVar4 == 0) {
LAB_0c1d8d42:
            puVar9 = auStack_128;
            FUN_0ca4ef40(6,0,_FUN_0c1d8e2c,0x2cbcb188,0x2cd78010,auStack_228,auStack_128);
            iVar2 = FUN_0c54c4dc(_FUN_0c1d8e30,auStack_228);
            if (iVar2 < 0) {
              FUN_0ca4ef40(3,0,_FUN_0c1d8e38,0x2cbcb188,0x2cd78010,iVar2,puVar9);
              iVar2 = FUN_0c54c4dc(_FUN_0c1d8e34,auStack_128);
            }
            else {
              iVar2 = FUN_0c54c4dc(_FUN_0c1d8e34,auStack_128);
            }
            if (iVar2 < 0) {
              FUN_0ca4ef40(3,0,_FUN_0c1d8e3c,0x2cbcb188,0x2cd78010,iVar2,puVar9);
            }
            return 0;
          }
        }
      }
    }
LAB_0c1d8ce0:
    FUN_0ca4ef40(4,0,_FUN_0c1d8e20,0x2cbcb188,0x2cd78010);
  }
  return 0xffffffff;
}



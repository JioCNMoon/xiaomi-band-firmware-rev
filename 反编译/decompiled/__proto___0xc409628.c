/* __proto__ @ 0xc409628 */

void __proto__(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 unaff_r4;
  undefined4 uVar8;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  uint unaff_r11;
  
code_r0x0c409628:
  unaff_r10 = unaff_r10 + (*(int *)(unaff_r7 + 8) / 2 - *(int *)(unaff_r7 + 4) / 2);
  goto LAB_0c4094ba;
code_r0x0c40948e:
  switch(uVar4 & 0xff) {
  case 2:
    break;
  case 4:
    unaff_r10 = unaff_r10 + (*(int *)(unaff_r7 + 8) - *(int *)(unaff_r7 + 4));
  default:
LAB_0c4094ba:
    do {
      uVar4 = func_0x0c4c949c(unaff_r6,0,0x27);
      *(uint *)(unaff_r7 + 0x24) = uVar4;
      if ((uVar4 & 0xff) == 1) {
        func_0x0c4c85d4(unaff_r4,(*(int *)(unaff_r7 + 0x1c) - unaff_r5) - *(int *)(unaff_r7 + 0x18),
                        unaff_r10);
      }
      else {
        func_0x0c4c85d4(unaff_r4,unaff_r5,unaff_r10);
      }
      while( true ) {
        unaff_r11 = unaff_r11 + 1;
        piVar7 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
        if (*(ushort *)(piVar7 + 0xc) <= unaff_r11) {
          uVar8 = *(undefined4 *)(unaff_r7 + 0xc);
          iVar5 = func_0x0c4c949c(uVar8,0,1);
          *(int *)(unaff_r7 + 0x24) = iVar5;
          iVar6 = func_0x0c4c949c(uVar8,0,2);
          iVar3 = iRam0c409674;
          *(int *)(unaff_r7 + 0x24) = iVar6;
          if ((iVar5 == iVar3) || (iVar6 == iVar3)) {
            func_0x0c4c7d44(*(undefined4 *)(unaff_r7 + 0xc));
          }
          func_0x0c4c88c4(*(undefined4 *)(unaff_r7 + 0xc),0x2e,0);
          return;
        }
        unaff_r4 = *(undefined4 *)(*piVar7 + unaff_r11 * 4);
        unaff_r6 = func_0x0c4c95cc(unaff_r4);
        uVar4 = func_0x0c4c949c(unaff_r4,0,8);
        *(uint *)(unaff_r7 + 0x24) = uVar4;
        uVar1 = func_0x0c4c949c(unaff_r4,0,9);
        *(uint *)(unaff_r7 + 0x24) = uVar1;
        if (unaff_r6 != 0) break;
        func_0x0c4c85d4(unaff_r4,uVar4,uVar1);
      }
      uVar8 = func_0x0c4c7b7c(unaff_r6);
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar8;
      uVar8 = func_0x0c4c865c(unaff_r6);
      *(undefined4 *)(unaff_r7 + 8) = uVar8;
      if (((uVar4 & 0x60000000) == 0x20000000) && (uVar2 = uVar4 & 0x9fffffff, (int)uVar2 < 0x7d1))
      {
        if (1000 < (int)uVar2) {
          uVar2 = 1000 - uVar2;
        }
        iVar3 = *(int *)(unaff_r7 + 0x1c) * uVar2;
        uVar4 = (int)((longlong)iRam0c409678 * (longlong)iVar3 >> 0x25) - (iVar3 >> 0x1f);
      }
      if (((uVar1 & 0x60000000) == 0x20000000) && (uVar2 = uVar1 & 0x9fffffff, (int)uVar2 < 0x7d1))
      {
        if (1000 < (int)uVar2) {
          uVar2 = 1000 - uVar2;
        }
        iVar3 = uVar2 * *(int *)(unaff_r7 + 8);
        uVar1 = (int)((longlong)iRam0c409678 * (longlong)iVar3 >> 0x25) - (iVar3 >> 0x1f);
      }
      uVar2 = func_0x0c4c949c(unaff_r4,0,0x6a);
      *(uint *)(unaff_r7 + 0x10) = uVar2;
      *(uint *)(unaff_r7 + 0x24) = uVar2;
      iVar3 = func_0x0c4c949c(unaff_r4,0,0x6b);
      *(int *)(unaff_r7 + 0x24) = iVar3;
      *(int *)(unaff_r7 + 0x14) = iVar3;
      uVar8 = func_0x0c4c8154(unaff_r4);
      *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
      uVar8 = func_0x0c4c7a04(unaff_r4);
      iVar5 = *(int *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r7 + 4) = uVar8;
      if (((uVar2 & 0x60000000) == 0x20000000) && (uVar2 = uVar2 & 0x9fffffff, (int)uVar2 < 0x7d1))
      {
        if (1000 < (int)uVar2) {
          uVar2 = 1000 - uVar2;
        }
        iVar5 = *(int *)(unaff_r7 + 0x18) * uVar2;
        iVar5 = (int)((longlong)iRam0c409678 * (longlong)iVar5 >> 0x25) - (iVar5 >> 0x1f);
      }
      if (((*(uint *)(unaff_r7 + 0x14) & 0x60000000) == 0x20000000) &&
         (uVar2 = *(uint *)(unaff_r7 + 0x14) & 0x9fffffff, (int)uVar2 < 0x7d1)) {
        if (1000 < (int)uVar2) {
          uVar2 = 1000 - uVar2;
        }
        iVar3 = *(int *)(unaff_r7 + 4) * uVar2;
        iVar3 = (int)((longlong)iRam0c409678 * (longlong)iVar3 >> 0x25) - (iVar3 >> 0x1f);
      }
      unaff_r5 = uVar4 + iVar5;
      uVar4 = func_0x0c4c949c(unaff_r4,0,10);
      unaff_r10 = uVar1 + iVar3;
      *(uint *)(unaff_r7 + 0x24) = uVar4;
      if ((uVar4 & 0xff) != 0) goto code_r0x0c40948e;
      uVar4 = func_0x0c4c949c(unaff_r6,0,0x27);
      *(uint *)(unaff_r7 + 0x24) = uVar4;
    } while ((uVar4 & 0xff) != 1);
  case 3:
code_r0x0c4094b2:
    unaff_r5 = unaff_r5 + (*(int *)(unaff_r7 + 0x1c) - *(int *)(unaff_r7 + 0x18));
    goto LAB_0c4094ba;
  case 5:
    unaff_r10 = unaff_r10 + (*(int *)(unaff_r7 + 8) - *(int *)(unaff_r7 + 4));
    break;
  case 6:
    unaff_r10 = unaff_r10 + (*(int *)(unaff_r7 + 8) - *(int *)(unaff_r7 + 4));
    unaff_r5 = unaff_r5 + (*(int *)(unaff_r7 + 0x1c) - *(int *)(unaff_r7 + 0x18));
    goto LAB_0c4094ba;
  case 7:
    goto code_r0x0c409628;
  case 8:
    unaff_r10 = unaff_r10 + (*(int *)(unaff_r7 + 8) / 2 - *(int *)(unaff_r7 + 4) / 2);
    goto code_r0x0c4094b2;
  case 9:
    unaff_r10 = unaff_r10 + (*(int *)(unaff_r7 + 8) / 2 - *(int *)(unaff_r7 + 4) / 2);
  }
  unaff_r5 = unaff_r5 + (*(int *)(unaff_r7 + 0x1c) / 2 - *(int *)(unaff_r7 + 0x18) / 2);
  goto LAB_0c4094ba;
}


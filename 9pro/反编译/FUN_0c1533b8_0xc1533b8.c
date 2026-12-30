// FUN_0c1533b8 @ 0xc1533b8  (thumb)

int FUN_0c1533b8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int unaff_r4;
  int *piVar2;
  int *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar1 = ((param_4 + unaff_r9) * -0x61c8ffff + unaff_r10) * -0x61c8ffff;
  piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x18) + 0xd4) +
                    (uVar1 >> (0x20U - *(int *)(*(int *)(param_1 + 0x18) + 200) & 0xff)) * 4);
  uVar5 = CONCAT44(unaff_r6 + 0xf,uVar1);
  do {
    if (piVar2 == (int *)0x0) {
      if (*unaff_r6 != 1) {
        piVar2 = (int *)FUN_0c14db30();
        if (piVar2 == (int *)0x0) {
          return 0;
        }
        *(undefined1 *)(piVar2 + 6) = 1;
        FUN_0c14b0c0(*(undefined4 *)(unaff_r8 + 0x18),piVar2);
        FUN_0c14c1bc(*(undefined4 *)(unaff_r8 + 0x18),*(undefined4 *)(unaff_r4 + 0x18));
        *(int **)(unaff_r4 + 0x18) = piVar2;
        if (**(int **)(unaff_r4 + 0x18) != 1) {
          uVar5 = FUN_0c064b8a(0x2c65dea0,0x2133,0);
          goto LAB_0c153420;
        }
      }
      iVar3 = FUN_0c14e314();
      if (iVar3 != 0) {
        return 0;
      }
      iVar3 = *(int *)(*(int *)(unaff_r4 + 0x18) + 0x28);
      goto LAB_0c1534a8;
    }
LAB_0c153420:
    if ((((int)uVar5 == piVar2[7]) && (piVar2[0xd] == unaff_r6[0xd])) &&
       (iVar3 = unaff_r6[10], piVar2[10] == iVar3 + 1)) {
      for (iVar4 = 0; iVar3 != iVar4; iVar4 = iVar4 + 1) {
        if ((piVar2[iVar4 * 2 + 0xf] != *(int *)((int)((ulonglong)uVar5 >> 0x20) + iVar4 * 8)) ||
           (*(byte *)((int)unaff_r6 + (iVar4 + 7) * 8 + 3) >> 2 !=
            *(byte *)((int)piVar2 + (iVar4 + 7) * 8 + 3) >> 2)) goto LAB_0c1534b6;
      }
      if ((unaff_r9 == piVar2[(iVar3 + 7) * 2 + 1]) &&
         (unaff_r10 == *(byte *)((int)piVar2 + (iVar3 + 7) * 8 + 3) >> 2)) {
        if (piVar2[9] != unaff_r6[9]) {
          iVar3 = FUN_0c14e1ae();
          if (iVar3 == 0) {
            return 0;
          }
          *(int *)(unaff_r4 + 0x1c) = iVar3;
        }
        *piVar2 = *piVar2 + 1;
        *(int **)(unaff_r4 + 0x18) = piVar2;
        FUN_0c14c1bc(*(undefined4 *)(unaff_r8 + 0x18));
        iVar3 = piVar2[10];
LAB_0c1534a8:
        return *(int *)(unaff_r4 + 0x1c) + (iVar3 + 0x1fffffff) * 8;
      }
    }
LAB_0c1534b6:
    piVar2 = (int *)piVar2[0xc];
  } while( true );
}



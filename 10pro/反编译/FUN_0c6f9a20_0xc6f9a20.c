// FUN_0c6f9a20 @ 0xc6f9a20  (thumb)

undefined4 FUN_0c6f9a20(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  int *unaff_r4;
  int *piVar10;
  int *unaff_r5;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint *in_stack_00000014;
  undefined4 *in_stack_00000018;
  uint *in_stack_0000001c;
  char *pcStack00000028;
  undefined4 *in_stack_00000038;
  
  uVar2 = FUN_0c6f90de(*unaff_r4);
  if (uVar2 < 2000) {
    if (uVar2 < 800) {
      if (uVar2 < 300) {
        if (uVar2 < 0x46) {
          if (uVar2 < 0x14) {
            uVar2 = 1;
          }
          else {
            uVar2 = 2;
          }
        }
        else {
          uVar2 = 3;
        }
      }
      else {
        uVar2 = 4;
      }
    }
    else {
      uVar2 = 5;
    }
  }
  else {
    uVar2 = 6;
  }
  *in_stack_00000014 = uVar2;
  unaff_r5[1] = 0;
  iVar12 = *unaff_r4;
  uVar13 = *in_stack_00000014;
  iVar3 = FUN_0c6f908a(iVar12);
  if (iVar3 == 0) {
    piVar4 = (int *)FUN_0c6f9e94(1);
    if (piVar4 != (int *)0x0) {
      *(undefined1 *)piVar4 = 0;
      *in_stack_0000001c = 1;
LAB_0c6f9a98:
      *unaff_r5 = (int)piVar4;
      uVar13 = *in_stack_0000001c;
      piVar4 = (int *)FUN_0c6f9e94(((1 << (uVar2 - 1 & 0xff)) + 1) * 4);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        iVar3 = 4 << (uVar2 - 1 & 0xff);
        *(undefined4 *)((int)piVar4 + iVar3) = 0;
        *in_stack_00000018 = piVar4;
        piVar10 = piVar4;
        for (uVar2 = 0; uVar2 < (uint)(1 << (*in_stack_00000014 - 1 & 0xff)); uVar2 = uVar2 + 1) {
          iVar12 = FUN_0c6f9e94(0x30);
          FUN_0c6f9256();
          *piVar10 = iVar12;
          if (iVar12 == 0) goto LAB_0c6f99bc;
          piVar10 = piVar10 + 1;
        }
        if ((int *)((int)piVar4 + iVar3) == piVar10) {
          FUN_0c6f937e(*(undefined4 *)*in_stack_00000018,*in_stack_00000038);
          if (1 < *in_stack_00000014) {
            FUN_0c6f9572();
            for (uVar2 = 1; uVar2 < (uint)(1 << (*in_stack_00000014 - 1 & 0xff)); uVar2 = uVar2 + 1)
            {
              FUN_0c6f96d2();
            }
          }
          bVar1 = true;
          uVar2 = 0;
          while (uVar13 = uVar13 - 1, -1 < (int)uVar13) {
            if (!bVar1) {
              FUN_0c6f9572();
            }
            if ((uVar13 < *in_stack_0000001c) &&
               (uVar8 = (uint)*(char *)(*unaff_r5 + uVar13), uVar8 != 0)) {
              uVar14 = uVar8 >> 0x1f;
              if (uVar2 != -((int)uVar8 >> 0x1f)) {
                if (!bVar1) {
                  FUN_0c6f9486();
                }
                uVar14 = (uint)(uVar2 == 0);
              }
              uVar2 = uVar14;
              if (!bVar1) {
                FUN_0c6f96d2();
              }
              FUN_0c6f937e();
              bVar1 = false;
            }
          }
          if (bVar1) {
            FUN_0c6f93dc();
          }
          else if (uVar2 != 0) {
            FUN_0c6f9486();
          }
        }
      }
      goto LAB_0c6f99bc;
    }
  }
  else {
    if (uVar13 - 1 < 7) {
      iVar11 = 1;
      uVar8 = 1 << (uVar13 & 0xff);
      uVar14 = uVar8 * 2;
      iVar3 = FUN_0c6f9096(iVar12);
      if (iVar3 < 0) {
        cVar9 = -1;
      }
      else {
        cVar9 = '\x01';
      }
      uVar5 = FUN_0c6f90de(iVar12);
      piVar4 = (int *)FUN_0c6f9e94(uVar5 + 1);
      if (piVar4 == (int *)0x0) goto LAB_0c6f9d50;
      pcStack00000028 = (char *)((int)piVar4 + -1);
      uVar6 = **(uint **)(iVar12 + 8) & uVar14 - 1;
      do {
        if (uVar6 == 0) {
          uVar7 = uVar6;
          if (uVar5 <= uVar13 + iVar11) {
            if (iVar11 - 1U <= uVar5 + 1) {
              *in_stack_0000001c = iVar11 - 1U;
              goto LAB_0c6f9a98;
            }
            break;
          }
        }
        else {
          uVar7 = uVar6 & 1;
          if ((uVar6 & 1) != 0) {
            uVar7 = uVar6;
            if ((uVar8 & uVar6) != 0) {
              if (uVar13 + iVar11 < uVar5) {
                uVar7 = uVar6 + uVar8 * -2;
              }
              else {
                uVar7 = (int)(uVar14 - 1) >> 1 & uVar6;
              }
            }
            if (((((int)uVar7 <= (int)-uVar8) || ((int)uVar8 <= (int)uVar7)) ||
                (-1 < (int)(uVar7 << 0x1f))) ||
               (((uVar6 = uVar6 - uVar7, uVar6 != 0 && (uVar14 != uVar6)) && (uVar8 != uVar6))))
            break;
          }
        }
        pcStack00000028 = pcStack00000028 + 1;
        *pcStack00000028 = cVar9 * (char)uVar7;
        iVar3 = FUN_0c6f90e4(iVar12,iVar11 + uVar13);
        uVar6 = (iVar3 << (uVar13 & 0xff)) + ((int)uVar6 >> 1);
        iVar11 = iVar11 + 1;
      } while ((int)uVar6 <= (int)uVar14);
    }
    else {
LAB_0c6f9d50:
      piVar4 = (int *)0x0;
    }
    FUN_0c6f9ea0(piVar4);
    piVar4 = (int *)0x0;
  }
  *unaff_r5 = (int)piVar4;
LAB_0c6f99bc:
  FUN_0c6f9330(&stack0x00000048);
  if (in_stack_00000014 != (uint *)0x0) {
    FUN_0c6f9ea0(in_stack_00000014);
  }
  if (in_stack_0000001c != (uint *)0x0) {
    FUN_0c6f9ea0(in_stack_0000001c);
  }
  if (unaff_r5 != (int *)0x0) {
    piVar10 = unaff_r5 + -1;
    while (piVar10 = piVar10 + 1, *piVar10 != 0) {
      FUN_0c6f9ea0();
    }
    FUN_0c6f9ea0();
  }
  if (piVar4 != (int *)0x0) {
    piVar10 = piVar4 + -1;
    while (piVar10 = piVar10 + 1, *piVar10 != 0) {
      FUN_0c6f9330();
      FUN_0c6f9ea0(*piVar10);
    }
    FUN_0c6f9ea0(piVar4);
  }
  if (in_stack_00000018 != (undefined4 *)0x0) {
    FUN_0c6f9ea0(in_stack_00000018);
  }
  return 0;
}



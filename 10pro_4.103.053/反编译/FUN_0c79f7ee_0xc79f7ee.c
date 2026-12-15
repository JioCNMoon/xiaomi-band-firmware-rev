// FUN_0c79f7ee @ 0xc79f7ee  (thumb)

uint * FUN_0c79f7ee(int param_1)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *unaff_r4;
  int unaff_r5;
  int iVar11;
  char cVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  *(undefined4 *)(param_1 + 0xc) = 0xb4;
  FUN_0c79e6cc();
  if (unaff_r4 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4);
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4);
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4);
    return (uint *)0x0;
  }
  puVar2 = (uint *)FUN_0c797990();
  if (puVar2 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc98858,0x2cc966e4);
  }
  else {
    uVar15 = *puVar2;
    uVar5 = *unaff_r4;
    if (uVar15 < uVar5) {
      FUN_0ca57f88();
    }
    else {
      if (uVar15 != uVar5) {
        if (uVar15 != 0) {
LAB_0c79f6c0:
          uVar16 = 0;
          puVar13 = puVar2;
          do {
            uVar3 = *(uint *)((int)puVar2 + uVar16 * 0x12 + 8);
            if (uVar5 != 0) {
              uVar7 = 0;
              do {
                uVar8 = uVar7 + 1;
                if (uVar3 == *(uint *)((int)unaff_r4 + uVar7 * 0x12 + 8)) {
                  uVar14 = *(uint *)((int)unaff_r4 + uVar7 * 0x12 + 0xc);
                  uVar5 = *(uint *)((int)unaff_r4 + uVar7 * 0x12 + 0x10);
                  uVar8 = *(uint *)((int)unaff_r4 + uVar7 * 0x12 + 0x14);
                  puVar13[2] = uVar3;
                  puVar13[3] = uVar14;
                  puVar13[4] = uVar5;
                  puVar13[5] = uVar8;
                  *(undefined2 *)(puVar13 + 6) =
                       *(undefined2 *)((int)unaff_r4 + uVar7 * 0x12 + 0x18);
                  break;
                }
                uVar7 = uVar8;
              } while (uVar5 != uVar8);
            }
            uVar16 = uVar16 + 1;
            puVar13 = (uint *)((int)puVar13 + 0x12);
            if (uVar15 == uVar16) goto LAB_0c79f800;
            uVar5 = *unaff_r4;
          } while( true );
        }
        goto LAB_0c79f846;
      }
      uVar16 = 0;
      if (uVar15 != 0) {
        do {
          uVar3 = 0;
          while (iVar4 = uVar3 * 0x12, uVar3 = uVar3 + 1,
                *(int *)((int)puVar2 + uVar16 * 0x12 + 8) != *(int *)((int)unaff_r4 + iVar4 + 8)) {
            if (uVar5 <= uVar3) goto LAB_0c79f6c0;
          }
          uVar16 = uVar16 + 1;
        } while (uVar15 != uVar16);
      }
      FUN_0ca57f88(puVar2);
    }
  }
  puVar13 = unaff_r4 + 2;
  goto LAB_0c79f886;
  while (puVar9 = puVar2, puVar6 != puVar2) {
LAB_0c79f8c0:
    puVar2 = (uint *)((int)puVar9 + 0x12);
    if (*puVar9 == 0x2b) goto LAB_0c79f934;
  }
  puVar2 = (uint *)FUN_0c797990();
  if (puVar2 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc98858,0x2cc966e4);
  }
  else {
    uVar5 = *unaff_r4;
    if (*puVar2 <= *unaff_r4) {
      uVar5 = *puVar2;
    }
    func_0x0c595e30(puVar2 + 2,puVar13,uVar5 * 0x12);
    *(char *)(puVar2 + 1) = (char)unaff_r4[1];
    FUN_0ca57f88(unaff_r4);
    FUN_0c7a3720();
    if (unaff_r5 == 0xd0) {
      FUN_0c79e5b0(puVar2);
    }
    FUN_0c79c2e8();
    FUN_0ca4ef40(6,0,0x2cc988b8,0x2cc966e4);
    unaff_r4 = puVar2;
  }
  goto LAB_0c79f934;
LAB_0c79f800:
  puVar9 = puVar2 + 2;
  puVar6 = (uint *)((int)puVar9 + uVar15 * 0x12);
  puVar13 = puVar9;
  if ((uVar15 * 9 & 0x7fffffff) != 0) {
    do {
      if (*puVar13 == 6) goto LAB_0c79f82e;
      puVar13 = (uint *)((int)puVar13 + 0x12);
    } while (puVar13 != puVar6);
    puVar13 = (uint *)0x0;
LAB_0c79f82e:
    do {
      if (*puVar9 == 0x42) {
        if (((puVar13 != (uint *)0x0) && (*(int *)((int)puVar13 + 6) != 0)) &&
           (*(int *)((int)puVar9 + 6) == 0)) {
          *(int *)((int)puVar9 + 6) = *(int *)((int)puVar13 + 6);
          *(undefined4 *)((int)puVar9 + 10) = *(undefined4 *)((int)puVar13 + 10);
          *(undefined4 *)((int)puVar13 + 6) = 0;
          *(undefined4 *)((int)puVar13 + 10) = 0;
          FUN_0ca4ef40(6,0,0x2cc98880,0x2cc966e4);
        }
        break;
      }
      puVar9 = (uint *)((int)puVar9 + 0x12);
    } while (puVar9 != puVar6);
  }
LAB_0c79f846:
  puVar13 = puVar2 + 2;
  *(char *)(puVar2 + 1) = (char)unaff_r4[1];
  FUN_0ca57f88();
  FUN_0c7a3720();
  if (unaff_r5 == 0xd0) {
    FUN_0c79e5b0(puVar2);
  }
  FUN_0c79c2e8();
  FUN_0ca4ef40(6,0,0x2cc988b8,0x2cc966e4);
  unaff_r4 = puVar2;
LAB_0c79f886:
  FUN_0ca4ef40(6,0,0x2cc988e0,0x2cc966e4);
  puVar6 = (uint *)((int)puVar13 + *unaff_r4 * 0x12);
  puVar2 = puVar13;
  if ((*unaff_r4 * 9 & 0x7fffffff) != 0) {
    do {
      puVar10 = (uint *)((int)puVar2 + 0x12);
      puVar9 = puVar13;
      if (*puVar2 == 0x2a) goto LAB_0c79f8c0;
      puVar2 = puVar10;
    } while (puVar6 != puVar10);
  }
LAB_0c79f934:
  FUN_0ca4ef40(6,0,0x2cc98914,0x2cc966e4);
  if (unaff_r5 == 6) {
    puVar13 = unaff_r4 + 2;
    puVar2 = (uint *)((int)puVar13 + *unaff_r4 * 0x12);
    if (*unaff_r4 * 0x12 != 0) {
      do {
        if (*puVar13 == 0) {
          *(undefined1 *)((int)puVar13 + 1) = 0;
          *(undefined1 *)((int)puVar13 + 2) = 0;
          *(undefined1 *)((int)puVar13 + 3) = 0;
          *(undefined1 *)puVar13 = 0x36;
          iVar4 = FUN_0c7981ec();
          if (iVar4 == 0) {
            FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
            cVar1 = *(char *)((int)puVar13 + 5);
            if (*(char *)((int)puVar13 + 5) != '\0') goto LAB_0c79fb3e;
LAB_0c79fb0c:
            cVar12 = '\x02';
          }
          else {
            cVar12 = *(char *)(iVar4 + 0x16);
            cVar1 = *(char *)((int)puVar13 + 5);
            if (*(char *)((int)puVar13 + 5) != '\0') {
LAB_0c79fb3e:
              cVar12 = cVar1;
            }
            if (cVar12 != '\x01') goto LAB_0c79fb0c;
          }
          uVar5 = *puVar13;
          iVar4 = 0;
          if (uVar5 < 0x54) {
            iVar4 = FUN_0c7981ec(uVar5);
            if (iVar4 == 0) {
              FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
              iVar11 = 0;
            }
            else {
              iVar11 = *(int *)(iVar4 + 0xc);
            }
            uVar5 = *puVar13;
            iVar4 = *(int *)((int)puVar13 + 6);
            if ((*(int *)((int)puVar13 + 6) == 0) && (iVar4 = iVar11, uVar5 == 10)) {
              iVar4 = FUN_0c5f480c();
              if (iVar4 == 0) {
                uVar5 = *puVar13;
                iVar4 = iVar11;
              }
              else {
                uVar5 = *puVar13;
              }
            }
          }
          FUN_0c79ebe8(6,uVar5,cVar12,iVar4);
          FUN_0c7a3720();
          FUN_0c79c2e8(6,unaff_r4,*unaff_r4 * 0x12 + 8);
          FUN_0ca4ef40(6,0,0x2cc988b8,0x2cc966e4);
          break;
        }
        puVar13 = (uint *)((int)puVar13 + 0x12);
      } while (puVar13 != puVar2);
    }
  }
  puVar2 = (uint *)FUN_0ca57fd4(0x5f0);
  if (puVar2 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc98954,0x2cc966e4);
    return unaff_r4;
  }
  iVar4 = FUN_0c79bd4c(0xffff,puVar2,0x5f0);
  if (0 < iVar4) {
    uVar5 = *puVar2;
    if (uVar5 < 0x55) {
      if (uVar5 == 0) goto LAB_0c79f9a0;
    }
    else {
      uVar5 = 0x54;
      *puVar2 = 0x54;
    }
    uVar15 = 0;
    do {
      iVar4 = *(int *)((int)puVar2 + uVar15 * 0x12 + 8);
      if (iVar4 == 0x200) {
        uVar16 = 0xf;
LAB_0c79f9b2:
        puVar13 = unaff_r4 + 2;
        puVar6 = (uint *)((int)puVar13 + *unaff_r4 * 0x12);
        if (*unaff_r4 * 0x12 != 0) {
          do {
            if (uVar16 == *puVar13) {
              cVar1 = *(char *)((int)puVar2 + uVar15 * 0x12 + 0xd);
              if (*(char *)((int)puVar13 + 5) != cVar1) {
                *(char *)((int)puVar13 + 5) = cVar1;
                uVar5 = *puVar2;
              }
              break;
            }
            puVar13 = (uint *)((int)puVar13 + 0x12);
          } while (puVar13 != puVar6);
        }
      }
      else if (iVar4 == 0x203) {
        uVar16 = 0x1f;
        goto LAB_0c79f9b2;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < uVar5);
  }
LAB_0c79f9a0:
  FUN_0ca57f88(puVar2);
  return unaff_r4;
}



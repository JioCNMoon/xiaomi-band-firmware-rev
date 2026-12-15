// FUN_0c722da4 @ 0xc722da4  (thumb)

void FUN_0c722da4(int *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  char cVar8;
  int iVar9;
  char in_ZR;
  char acStack_131 [269];
  
  iVar3 = iRam2010bf0c;
  if (in_ZR == '\0') {
    register0x00000054 = (BADSPACEBASE *)&stack0xffffffdc;
  }
  if (iRam2010bf0c == 0) {
    return;
  }
  if (*param_1 != 9) {
    return;
  }
  piVar6 = (int *)(iRam2010bf0c + 0x5c);
  *(int **)((int)register0x00000054 + -0x118) = piVar6;
  FUN_0c9005fc((undefined1 *)((int)register0x00000054 + -0x10c),2);
  iVar5 = iRam2010bf0c;
  cVar1 = *(char *)((int)register0x00000054 + -0x10c);
  cVar2 = *(char *)(iVar3 + 0x84);
  cVar8 = cVar1 == '\x02';
  *(char *)((int)register0x00000054 + -0x10d) = cVar8;
  if (cVar2 == cVar8) goto LAB_0c722e38;
  piVar7 = *(int **)(iVar3 + 0x5c);
  *(char *)(iVar3 + 0x84) = cVar8;
  if (piVar6 == piVar7) {
    if (iVar5 != 0) {
      piVar7 = (int *)0x0;
      goto LAB_0c722e1a;
    }
    if (cVar1 != '\x02') goto LAB_0c722e38;
  }
  else {
    do {
      if ((char)piVar7[2] == '\0') {
        *(int **)((int)register0x00000054 + -0x118) = piVar6;
        goto LAB_0c722e14;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar6 != piVar7);
    piVar7 = (int *)0x0;
    *(int **)((int)register0x00000054 + -0x118) = piVar6;
LAB_0c722e14:
    if (iVar5 != 0) {
LAB_0c722e1a:
      FUN_0c5f5820(iVar5,2,(undefined1 *)((int)register0x00000054 + -0x10d));
      cVar8 = *(char *)((int)register0x00000054 + -0x10d);
    }
    if (cVar8 == '\0') {
      if (piVar7 != (int *)0x0) {
        *(int *)((int)register0x00000054 + -0x128) = *(int *)(iVar3 + 100) + -1;
        *(int *)((int)register0x00000054 + -300) = (int)piVar7 + 9;
        *(uint *)((int)register0x00000054 + -0x130) = (uint)*(byte *)(piVar7 + 2);
        *(undefined4 *)((int)register0x00000054 + -0x134) = 0x2cdd75dc;
        FUN_0ca4ef40(6,0,0x2cc80088,0x2cc7fff4);
        piVar6 = (int *)piVar7[1];
        *(int **)(*piVar7 + 4) = piVar6;
        *piVar6 = *piVar7;
        *piVar7 = 0;
        piVar7[1] = 0;
        *(int *)(iVar3 + 100) = *(int *)(iVar3 + 100) + -1;
        FUN_0ca57f88(piVar7);
        iVar9 = iRam2010bf0c;
        piVar6 = *(int **)(iRam2010bf0c + 0x5c);
        iVar5 = 0;
        if ((int *)(iRam2010bf0c + 0x5c) != piVar6) {
          do {
            if ((char)piVar6[2] == *(char *)(iRam2010bf0c + 0x6c)) {
              *(undefined4 *)((int)register0x00000054 + -0x118) =
                   *(undefined4 *)((int)register0x00000054 + -0x118);
              goto LAB_0c722fee;
            }
            piVar6 = (int *)*piVar6;
            iVar5 = iVar5 + 1;
          } while ((int *)(iRam2010bf0c + 0x5c) != piVar6);
          iVar5 = 0;
          *(undefined4 *)((int)register0x00000054 + -0x118) =
               *(undefined4 *)((int)register0x00000054 + -0x118);
        }
LAB_0c722fee:
        *(int *)(iRam2010bf0c + 0x68) = iVar5;
        FUN_0c5f5820(iVar9,0);
      }
      goto LAB_0c722e38;
    }
    iVar5 = iRam2010bf0c;
    if (piVar7 != (int *)0x0) goto LAB_0c722e38;
  }
  func_0x0c596e18((undefined1 *)((int)register0x00000054 + -0x104),0,0xff);
  FUN_0c54c588(0x2cbcbdf8,(undefined1 *)((int)register0x00000054 + -0x104),0x2ccef414);
  puVar4 = (undefined4 *)FUN_0ca58054(0x4c);
  if (puVar4 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar4 + 2) = 0;
    *(undefined1 *)((int)puVar4 + 0x49) = 1;
    FUN_0ca4ecfc((int)puVar4 + 9,(undefined1 *)((int)register0x00000054 + -0x104),0x40);
    *puVar4 = *(undefined4 *)(iVar5 + 0x5c);
    puVar4[1] = (undefined4 *)(iVar5 + 0x5c);
    *(undefined4 **)(*(int *)(iVar5 + 0x5c) + 4) = puVar4;
    *(undefined4 **)(iVar5 + 0x5c) = puVar4;
    iVar9 = *(int *)(iVar5 + 100) + 1;
    *(int *)(iVar5 + 100) = iVar9;
    *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
    *(undefined1 **)((int)register0x00000054 + -300) =
         (undefined1 *)((int)register0x00000054 + -0x104);
    *(undefined4 *)((int)register0x00000054 + -0x128) = 1;
    *(int *)((int)register0x00000054 + -0x124) = iVar9;
    *(undefined4 *)((int)register0x00000054 + -0x134) = 0x2cdd75ec;
    FUN_0ca4ef40(6,0,0x2cc8004c,0x2cc7fff4);
  }
  iVar5 = iRam2010bf0c;
  iVar9 = 0;
  piVar6 = *(int **)(iRam2010bf0c + 0x5c);
  if ((int *)(iRam2010bf0c + 0x5c) != piVar6) {
    do {
      if ((char)piVar6[2] == *(char *)(iRam2010bf0c + 0x6c)) {
        *(undefined4 *)((int)register0x00000054 + -0x118) =
             *(undefined4 *)((int)register0x00000054 + -0x118);
        goto LAB_0c722f76;
      }
      piVar6 = (int *)*piVar6;
      iVar9 = iVar9 + 1;
    } while ((int *)(iRam2010bf0c + 0x5c) != piVar6);
    iVar9 = 0;
    *(undefined4 *)((int)register0x00000054 + -0x118) =
         *(undefined4 *)((int)register0x00000054 + -0x118);
  }
LAB_0c722f76:
  *(int *)(iRam2010bf0c + 0x68) = iVar9;
  FUN_0c5f5820(iVar5,0);
LAB_0c722e38:
  FUN_0c9005fc((undefined1 *)((int)register0x00000054 + -0x10c),1);
  cVar1 = *(char *)((int)register0x00000054 + -0x10c);
  if (((bool)*(char *)(iVar3 + 0x85) != (cVar1 == '\x02')) &&
     (*(bool *)(iVar3 + 0x85) = cVar1 == '\x02', cVar1 == '\x02')) {
    for (piVar6 = *(int **)(iVar3 + 0x5c);
        (int *)*(int *)((int)register0x00000054 + -0x118) != piVar6; piVar6 = (int *)*piVar6) {
      if (*(char *)(piVar6 + 2) == '\0') {
        *(undefined4 *)((int)register0x00000054 + -0x118) = 0;
        func_0x0c596e18((undefined1 *)((int)register0x00000054 + -0x104),0,0xff);
        FUN_0c54c588(0x2cbcbdf8,(undefined1 *)((int)register0x00000054 + -0x104),0x2ccef414);
        if (*(char *)((int)register0x00000054 + -0x104) == '\0') {
          return;
        }
        *(undefined4 *)((int)register0x00000054 + -0x118) =
             *(undefined4 *)((int)register0x00000054 + -0x118);
        iVar3 = func_0x0c597140((int)piVar6 + 9,(undefined1 *)((int)register0x00000054 + -0x104));
        if (iVar3 == 0) {
          return;
        }
        FUN_0ca4ecfc((int)piVar6 + 9,(undefined1 *)((int)register0x00000054 + -0x104),0x40);
        if (iRam2010bf0c == 0) {
          return;
        }
        FUN_0c5f5820(iRam2010bf0c,*(undefined4 *)((int)register0x00000054 + -0x118),
                     *(undefined4 *)((int)register0x00000054 + -0x118));
        return;
      }
    }
  }
  return;
}



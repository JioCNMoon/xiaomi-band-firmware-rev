// FUN_0c9a4f38 @ 0xc9a4f38  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9a4f38(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uStack_2c;
  
  cVar9 = cRam2013ead4;
  if (cRam2013ead4 != '\0') {
    cVar9 = '\x01';
  }
  FUN_0c404da4(1);
  piVar4 = (int *)func_0x0ca00c98(_FUN_0c9a5200);
  uVar2 = _FUN_0c9a5200;
  if (piVar4 != (int *)0x0) {
    iVar13 = 0;
    do {
      iVar11 = *piVar4;
      FUN_0c9a4eb8(iVar11,cVar9);
      if (*(char *)(iVar11 + 0x3c) == '\x02') {
        if (iVar13 == 0) {
          iVar13 = 1;
          goto LAB_0c9a4f62;
        }
        iVar10 = *piVar4;
        puVar6 = (uint *)(**(code **)(iVar11 + 0x120))(iVar10);
        if (*(char *)(iVar10 + 0x3c) == '\x02') {
          bVar1 = *(byte *)(iVar10 + 0x58);
          uVar8 = (uint)bVar1;
          uVar7 = *puVar6;
          uVar12 = puVar6[1];
          uStack_2c = puVar6[2];
          if ((int)(uVar8 << 0x1f) < 0) {
            if (uStack_2c == 0) {
              uStack_2c = 0xc;
            }
            else if (0xc < (int)uStack_2c) {
              uStack_2c = uStack_2c - 0xc;
            }
          }
          if (((bVar1 & 6) == 0) || ((bVar1 & 6) != 0)) {
            iVar11 = 0;
          }
          else {
            iVar11 = *(byte *)(iVar10 + 0x59) - uStack_2c;
            if (iVar11 != 0) {
              iVar11 = 1;
            }
          }
          if ((bVar1 & 0x18) == 0) {
            if ((bVar1 & 0x60) != 0) goto LAB_0c9a5098;
            if ((bVar1 & 6) != 0) goto LAB_0c9a50ca;
joined_r0x0c9a5226:
            if (iVar11 == 0) goto LAB_0c9a4f78;
          }
          else {
            if (((bVar1 & 0x18) == 0) && (uVar12 != *(byte *)(iVar10 + 0x5a))) {
              iVar11 = iVar13;
              if ((bVar1 & 0x60) != 0) goto LAB_0c9a5098;
LAB_0c9a500a:
              if ((bVar1 & 6) != 0) goto LAB_0c9a50ca;
              if ((uVar8 << 0x1b) >> 0x1e == 1) {
                if (uVar12 != *(byte *)(iVar10 + 0x5a)) {
                  iVar11 = iVar13;
                }
joined_r0x0c9a523e:
                if ((bVar1 & 0x18) == 0) goto joined_r0x0c9a5226;
              }
LAB_0c9a501a:
              if ((uVar8 << 0x1b) >> 0x1e == 2) {
                uVar15 = 0;
LAB_0c9a502a:
                iVar3 = iVar13;
                if (uVar12 == *(byte *)(iVar10 + 0x5a)) {
LAB_0c9a5114:
                  iVar3 = iVar11;
                }
                iVar11 = iVar3;
                if (uVar15 != 0) goto LAB_0c9a511a;
                if ((bVar1 & 6) != 0) goto LAB_0c9a5040;
              }
              if (((uVar8 << 0x1b) >> 0x1e == 3) && (uVar12 != *(byte *)(iVar10 + 0x5a)))
              goto LAB_0c9a5070;
              goto joined_r0x0c9a5226;
            }
            if ((bVar1 & 0x60) == 0) goto LAB_0c9a500a;
LAB_0c9a5098:
            if ((bVar1 & 0x60) != 0) {
              if ((bVar1 & 6) == 0) goto LAB_0c9a50a2;
LAB_0c9a50ca:
              if ((uVar8 << 0x1d) >> 0x1e == 1) {
                if (uStack_2c != *(byte *)(iVar10 + 0x59)) {
                  iVar11 = iVar13;
                }
                if ((bVar1 & 0x18) == 0) goto LAB_0c9a5140;
                goto LAB_0c9a50da;
              }
              if ((bVar1 & 0x18) != 0) goto LAB_0c9a50da;
LAB_0c9a5140:
              if ((bVar1 & 0x60) != 0) goto LAB_0c9a50ee;
              goto LAB_0c9a50fa;
            }
            if (uVar7 != *(byte *)(iVar10 + 0x5b)) {
              iVar11 = iVar13;
            }
            if ((bVar1 & 6) != 0) goto LAB_0c9a50ca;
LAB_0c9a50a2:
            if ((bVar1 & 0x18) == 0) {
              if ((uVar8 << 0x19) >> 0x1e == 1) {
LAB_0c9a51c8:
                if (uVar7 != *(byte *)(iVar10 + 0x5b)) {
                  iVar11 = iVar13;
                }
LAB_0c9a50f8:
                if ((bVar1 & 6) != 0) goto LAB_0c9a50fa;
                goto LAB_0c9a5104;
              }
            }
            else {
LAB_0c9a50da:
              if ((uVar8 << 0x1b) >> 0x1e == 1) {
                if (uVar12 != *(byte *)(iVar10 + 0x5a)) {
                  iVar11 = iVar13;
                }
                if ((bVar1 & 0x60) != 0) goto LAB_0c9a50ee;
                if ((bVar1 & 6) == 0) goto joined_r0x0c9a523e;
              }
              else {
                if ((bVar1 & 0x60) != 0) {
LAB_0c9a50ee:
                  if ((uVar8 << 0x19) >> 0x1e == 1) goto LAB_0c9a51c8;
                  goto LAB_0c9a50f8;
                }
                if ((bVar1 & 6) == 0) goto LAB_0c9a501a;
              }
LAB_0c9a50fa:
              if (((uVar8 << 0x1d) >> 0x1e == 2) && (uStack_2c != *(byte *)(iVar10 + 0x59))) {
                iVar11 = iVar13;
              }
LAB_0c9a5104:
              uVar15 = uVar8 & 0x60;
              if ((bVar1 & 0x18) != 0) {
                if ((uVar8 << 0x1b) >> 0x1e == 2) goto LAB_0c9a502a;
                goto LAB_0c9a5114;
              }
            }
            uVar15 = uVar8 & 0x60;
            if ((bVar1 & 0x60) == 0) {
              if ((bVar1 & 6) == 0) goto joined_r0x0c9a5226;
LAB_0c9a5040:
              if (((uVar8 << 0x1d) >> 0x1e != 3) || (uStack_2c == *(byte *)(iVar10 + 0x59))) {
                if ((bVar1 & 0x18) != 0) {
LAB_0c9a5050:
                  if ((uVar8 << 0x1b) >> 0x1e == 3) {
LAB_0c9a5136:
                    if (uVar12 != *(byte *)(iVar10 + 0x5a)) goto LAB_0c9a5070;
                  }
                }
                if (uVar15 == 0) goto joined_r0x0c9a5226;
LAB_0c9a505e:
                if ((uVar8 << 0x19) >> 0x1e != 3) goto joined_r0x0c9a5226;
                uVar14 = (uint)*(byte *)(iVar10 + 0x5b);
                goto LAB_0c9a506a;
              }
            }
            else {
LAB_0c9a511a:
              if (((uVar8 << 0x19) >> 0x1e != 2) ||
                 (uVar14 = (uint)*(byte *)(iVar10 + 0x5b), uVar7 == uVar14)) {
                if ((bVar1 & 6) != 0) goto LAB_0c9a5040;
                if (((bVar1 & 0x18) != 0) && ((uVar8 << 0x1b) >> 0x1e == 3)) goto LAB_0c9a5136;
                goto LAB_0c9a505e;
              }
              iVar11 = iVar13;
              if ((bVar1 & 6) != 0) goto LAB_0c9a5040;
              if ((bVar1 & 0x18) != 0) goto LAB_0c9a5050;
              if ((uVar8 << 0x19) >> 0x1e != 3) goto LAB_0c9a5070;
LAB_0c9a506a:
              if (uVar7 == uVar14) goto joined_r0x0c9a5226;
            }
          }
LAB_0c9a5070:
          *(char *)(iVar10 + 0x59) = (char)uStack_2c;
          *(char *)(iVar10 + 0x5a) = (char)uVar12;
          *(char *)(iVar10 + 0x5b) = (char)uVar7;
          func_0x0ca010e8(iVar10,0x1e,0);
          func_0x0ca01028(iVar10);
        }
      }
      else {
LAB_0c9a4f62:
        iVar10 = *piVar4;
        uVar5 = (**(code **)(iVar11 + 0x120))(iVar10);
        FUN_0c9a47f0(iVar10,uVar5,0);
      }
LAB_0c9a4f78:
      piVar4 = (int *)func_0x0ca00fb8(uVar2,piVar4);
    } while (piVar4 != (int *)0x0);
  }
  FUN_0c404da4(0);
  return;
}



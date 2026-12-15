// FUN_0c76a6c4 @ 0xc76a6c4  (thumb)

void FUN_0c76a6c4(void)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  char cVar12;
  uint uVar13;
  int *piVar14;
  int *piStack_40;
  int *piStack_34;
  int *apiStack_2c [2];
  
  piStack_40 = piRam2010e0bc;
  piStack_34 = piRam2010e0bc;
  if (piRam2010e0bc == (int *)0x0) {
    apiStack_2c[0] = piRam2010e0bc;
    iVar4 = FUN_0c76a418(0x2cc8c248,apiStack_2c);
    piVar3 = apiStack_2c[0];
    if (iVar4 != 0) {
      pbVar5 = (byte *)FUN_0c76a5e8(iVar4,apiStack_2c[0],0);
      if (pbVar5 == (byte *)0x0) {
        piRam2010e0bc = (int *)0x0;
      }
      else {
        uVar13 = 0;
        do {
          if (uVar13 == 1) {
            puVar6 = (undefined1 *)FUN_0ca4edf8(pbVar5,0x2c);
            if (puVar6 != (undefined1 *)0x0) {
              *puVar6 = 0;
            }
            iVar8 = FUN_0ca48520(pbVar5,0,10);
            iVar11 = (iVar8 + 1) * 8;
            piStack_34 = (int *)FUN_0ca57fd4(iVar11);
            if (piStack_34 == (int *)0x0) {
              FUN_0ca4ef40(3,0,0x2cc8c1f0,0x2cca1904,0x2cddc1fc,iVar11);
              piRam2010e0bc = piStack_34;
              goto LAB_0c76a7f4;
            }
            func_0x0c596e18(piStack_34,0,iVar11);
            piStack_34[1] = iVar8;
            *piStack_34 = iVar4;
          }
          else if (2 < uVar13) {
            puVar6 = (undefined1 *)FUN_0ca4edf8(pbVar5,0x2c);
            piVar7 = (int *)piStack_34[1];
            if ((int *)((uint)piStack_40 & 0xff) < piVar7) {
              uVar10 = (uint)*pbVar5;
              piVar14 = piStack_34 + (int)((uint)piStack_40 & 0xff) * 2 + 2;
              if (uVar10 != 0) {
                bVar2 = false;
                cVar12 = '\x01';
                do {
                  if (puVar6 != (undefined1 *)0x0) {
                    *puVar6 = 0;
                    uVar10 = (uint)*pbVar5;
                  }
                  if (uVar10 - 0x30 < 10) {
                    iVar8 = FUN_0ca48520(pbVar5,0,10);
                  }
                  else {
                    iVar8 = -1;
                  }
                  if (bVar2) {
                    *puVar6 = 0x2c;
                    piVar14[1] = (int)pbVar5;
                    piVar7 = (int *)piStack_34[1];
                    piStack_40 = (int *)((int)piStack_40 + 1);
                    goto LAB_0c76a7e2;
                  }
                  uVar1 = (undefined1)iVar8;
                  switch(cVar12) {
                  case '\x01':
                    if (iVar8 < 0) {
                      piVar7 = (int *)piStack_34[1];
                      goto LAB_0c76a7e2;
                    }
                    *(undefined1 *)piVar14 = uVar1;
                    break;
                  case '\x02':
                    *(undefined1 *)((int)piVar14 + 1) = uVar1;
                    break;
                  case '\x03':
                    *(undefined1 *)((int)piVar14 + 2) = uVar1;
                    break;
                  case '\x04':
                    *(undefined1 *)((int)piVar14 + 3) = uVar1;
                  }
                  iVar8 = func_0x0c597140(pbVar5,0x2cc538e0);
                  cVar12 = cVar12 + '\x01';
                  bVar2 = iVar8 == 0;
                  if (puVar6 == (undefined1 *)0x0) break;
                  pbVar5 = puVar6 + 1;
                  puVar9 = (undefined1 *)FUN_0ca4edf8(pbVar5,0x2c);
                  uVar10 = (uint)(byte)puVar6[1];
                  puVar6 = puVar9;
                } while (uVar10 != 0);
                piVar7 = (int *)piStack_34[1];
              }
              piStack_40 = (int *)((int)piStack_40 + 1);
              if (piVar7 <= piStack_40) break;
            }
            else {
LAB_0c76a7e2:
              if (piVar7 <= piStack_40) break;
            }
          }
          uVar13 = uVar13 + 1;
          pbVar5 = (byte *)FUN_0c76a5e8(iVar4,piVar3,uVar13);
        } while (pbVar5 != (byte *)0x0);
        piRam2010e0bc = piStack_34;
        if (piStack_34 != (int *)0x0) {
          piRam2010e0bc = piStack_34;
          return;
        }
      }
LAB_0c76a7f4:
      FUN_0ca57f88(iVar4);
    }
  }
  return;
}



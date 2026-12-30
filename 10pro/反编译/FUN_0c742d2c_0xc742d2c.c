// FUN_0c742d2c @ 0xc742d2c  (thumb)

void FUN_0c742d2c(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  ushort uVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  piVar8 = (int *)*piRam2013bdbc;
  puVar10 = (undefined4 *)*piVar8;
joined_r0x0c742d3e:
  if (puVar10 != (undefined4 *)0x0) {
    do {
      bVar4 = *(byte *)(puVar10 + 0x1e);
      if (bVar4 < 10) {
        if (7 < bVar4) {
          FUN_0c740a94(puVar10);
          goto LAB_0c742d5a;
        }
        if (bVar4 != 2) goto LAB_0c742d50;
      }
      else if (bVar4 != 0x83) goto LAB_0c742d50;
      FUN_0c7425c0(*puVar10,puVar10,*(undefined2 *)((int)puVar10 + 0x76),
                   *(undefined1 *)((int)puVar10 + 0x79),4,0,3);
      piVar8 = (int *)*piRam2013bdbc;
      puVar10 = (undefined4 *)*piVar8;
      if (puVar10 == (undefined4 *)0x0) break;
    } while( true );
  }
  reset_setting(piVar8 + 4);
  iVar5 = *piRam2013bdbc;
  piVar8 = *(int **)(iVar5 + 8);
  do {
    if (piVar8 == (int *)0x0) {
      status_init();
      FUN_0c72b5c8(param_1);
      piRam2013bdbc = (int *)0x0;
      return;
    }
    FUN_0c72ad28(iVar5 + 8,piVar8);
    piVar9 = *(int **)*piRam2013bdbc;
    while (piVar6 = piVar9, piVar9 != (int *)0x0) {
      while (piVar9 = (int *)piVar6[-2], (int *)*piVar6 == piVar8) {
        FUN_0c741124(piVar6,0x408);
        piVar6 = piVar9;
        if (piVar9 == (int *)0x0) goto LAB_0c742dd2;
      }
    }
LAB_0c742dd2:
    if (piVar8[3] != 0) {
      FUN_0c744bb4(piVar8[3],0);
    }
LAB_0c742ddc:
    piVar9 = (int *)*piVar8;
    if (piVar9 != (int *)0x0) {
      while (iVar5 = FUN_0c72abf0(piVar8,piVar9), iVar5 != 0) {
        FUN_0c72ad28(piVar8,piVar9);
        uVar3 = *(ushort *)(piVar9 + 1);
        iVar5 = *piVar9;
        if (uVar3 == 1) {
          cVar2 = *(char *)((int)piVar9 + 7);
          if (cVar2 != '\v') {
            if (cVar2 == '\x1a') {
              uStack_24 = (undefined2)uRam2cd9f958;
              uStack_28._2_2_ = (undefined2)((uint)uRam2cd9f954 >> 0x10);
              uStack_28._0_2_ = CONCAT11(*(undefined1 *)((int)piVar9 + 6),(char)uRam2cd9f954);
              FUN_0c72ac34(piVar8,piVar9);
              FUN_0c73f810(piVar8,&uStack_28);
              FUN_0c72ad28(piVar8,piVar9);
            }
            else if (cVar2 == '\t') {
              uStack_28._0_2_ = CONCAT11(*(undefined1 *)((int)piVar9 + 6),9);
              FUN_0c73fb04(piVar8,&uStack_28,0);
            }
            FUN_0c72b33c(piVar9);
            status_init(piVar9 + -2);
            if (iVar5 == 0) {
              EndDirection(*(undefined2 *)((int)piVar8 + 0x26));
            }
            break;
          }
          *(byte *)(piVar8 + 6) = *(byte *)(piVar8 + 6) & 0xfd;
          FUN_0c740e6c(piVar8,4);
        }
        else if (iVar5 == 0) {
          if ((uVar3 < 0x40) ||
             (piVar7 = *(int **)*piRam2013bdbc, piVar6 = piVar7, piVar7 == (int *)0x0)) {
LAB_0c742ec2:
            FUN_0c72b33c(piVar9);
            status_init(piVar9 + -2);
            EndDirection(*(undefined2 *)((int)piVar8 + 0x26));
            break;
          }
          do {
            if (((int *)*piVar6 == piVar8) && (*(ushort *)(piVar6 + 0x1d) == uVar3)) {
              FUN_0c741124(piVar6,0x401);
              goto LAB_0c742e04;
            }
            piVar1 = piVar6 + -2;
            piVar6 = (int *)*piVar1;
          } while ((int *)*piVar1 != (int *)0x0);
          while ((int *)*piVar7 != piVar8) {
            piVar7 = (int *)piVar7[-2];
            if (piVar7 == (int *)0x0) goto LAB_0c742ec2;
          }
        }
LAB_0c742e04:
        FUN_0c72b33c(piVar9);
        status_init(piVar9 + -2);
        piVar9 = (int *)*piVar8;
        if (piVar9 == (int *)0x0) goto LAB_0c742e18;
      }
      goto LAB_0c742ddc;
    }
LAB_0c742e18:
    status_init(piVar8 + -2);
    iVar5 = *piRam2013bdbc;
    piVar8 = *(int **)(iVar5 + 8);
  } while( true );
LAB_0c742d50:
  FUN_0c741124(puVar10,0x408);
LAB_0c742d5a:
  piVar8 = (int *)*piRam2013bdbc;
  puVar10 = (undefined4 *)*piVar8;
  goto joined_r0x0c742d3e;
}



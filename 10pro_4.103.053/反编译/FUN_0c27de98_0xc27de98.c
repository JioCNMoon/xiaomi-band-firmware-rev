// FUN_0c27de98 @ 0xc27de98  (thumb)

int FUN_0c27de98(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 unaff_r4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined8 uVar8;
  
  FUN_0c279b1c();
  iVar2 = FUN_0c27bb18();
  FUN_0c2799f4(iVar2 + 0x38);
LAB_0c27deac:
  do {
    iVar2 = FUN_0c27bb18();
    if (*(int *)(iVar2 + 0x70) != iVar2 + 0x70) {
      do {
        iVar2 = FUN_0c27bb18();
        iVar5 = *(int *)(iVar2 + 0x70);
        iVar2 = FUN_0c27bb18();
        if (iVar5 == iVar2 + 0x78) {
          iVar2 = FUN_0c27bb18();
          iVar5 = *(int *)(iVar2 + 0x78);
          iVar2 = FUN_0c27bb18();
          if (iVar5 == iVar2 + 0x70) {
            iVar2 = FUN_0c27bb18();
            uVar7 = *(uint *)(iVar2 + 0x58);
            iVar2 = FUN_0c27bb18();
            if (*(int *)(iVar2 + 0x5c) + 1U >> 1 <= uVar7) break;
          }
        }
        iVar2 = FUN_0c27bb18();
        piVar6 = *(int **)(iVar2 + 0x70);
        iVar2 = FUN_0c27bb18();
        if (piVar6 == (int *)(iVar2 + 0x68)) {
          iVar2 = FUN_0c27bb18();
          FUN_0c279bdc(iVar2 + 0x20);
          iVar2 = FUN_0c27bb18();
          iVar2 = FUN_0ca458a8(iVar2 + 0x38);
          if (iVar2 != 0) {
            uVar8 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
            *(undefined4 *)((int)((ulonglong)uVar8 >> 0x20) * 2) = unaff_r4;
            iVar2 = FUN_0ca45934((int)uVar8,0);
            return -iVar2;
          }
          return 0;
        }
        iVar2 = *piVar6;
        *(int *)piVar6[1] = iVar2;
        *(int *)(iVar2 + 4) = piVar6[1];
        *piVar6 = (int)piVar6;
        piVar6[1] = (int)piVar6;
        iVar2 = FUN_0c27bb18();
        if (piVar6 == (int *)(iVar2 + 0x78)) {
          iVar2 = FUN_0c27bb18();
          uVar7 = *(uint *)(iVar2 + 0x58);
          iVar2 = FUN_0c27bb18();
          if (*(int *)(iVar2 + 0x5c) + 1U >> 1 <= uVar7) {
            iVar2 = FUN_0c27bb18();
            *piVar6 = iVar2 + 0x70;
            puVar3 = *(undefined4 **)(iVar2 + 0x74);
            piVar6[1] = (int)puVar3;
            *puVar3 = piVar6;
            *(int **)(iVar2 + 0x74) = piVar6;
            goto LAB_0c27deac;
          }
          iVar2 = FUN_0c27bb18();
          if (*(int *)(iVar2 + 0x80) == iVar2 + 0x80) goto LAB_0c27deac;
          iVar2 = FUN_0c27bb18();
          *(int *)(iVar2 + 0x58) = *(int *)(iVar2 + 0x58) + 1;
          iVar2 = FUN_0c27bb18();
          piVar6 = *(int **)(iVar2 + 0x80);
          iVar2 = *piVar6;
          *(int *)piVar6[1] = iVar2;
          *(int *)(iVar2 + 4) = piVar6[1];
          *piVar6 = (int)piVar6;
          piVar6[1] = (int)piVar6;
          iVar2 = FUN_0c27bb18();
          if (*(int *)(iVar2 + 0x80) != iVar2 + 0x80) {
            iVar2 = FUN_0c27bb18();
            iVar5 = FUN_0c27bb18();
            *(int *)(iVar5 + 0x78) = iVar2 + 0x70;
            piVar4 = *(int **)(iVar2 + 0x74);
            *(int **)(iVar5 + 0x7c) = piVar4;
            *piVar4 = iVar5 + 0x78;
            *(int *)(iVar2 + 0x74) = iVar5 + 0x78;
            iVar2 = FUN_0c27bb18();
            if (*(int *)(iVar2 + 0x54) != 0) {
              iVar2 = FUN_0c27bb18();
              FUN_0c279bdc(iVar2 + 0x20);
              bVar1 = true;
              goto LAB_0c27def6;
            }
          }
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
LAB_0c27def6:
        iVar2 = FUN_0c27bb18();
        FUN_0c279a10(iVar2 + 0x38);
        (*(code *)piVar6[-3])(piVar6 + -3);
        FUN_0c2799f4(piVar6[-1] + 0x4c);
        iVar2 = piVar6[-1];
        piVar6[-3] = 0;
        *piVar6 = iVar2 + 0x44;
        puVar3 = *(undefined4 **)(iVar2 + 0x48);
        piVar6[1] = (int)puVar3;
        *puVar3 = piVar6;
        *(int **)(iVar2 + 0x48) = piVar6;
        FUN_0c27ea2c(piVar6[-1] + 0x68);
        FUN_0c279a10(piVar6[-1] + 0x4c);
        iVar2 = FUN_0c27bb18();
        FUN_0c2799f4(iVar2 + 0x38);
        if (!bVar1) goto LAB_0c27deac;
        iVar2 = FUN_0c27bb18();
        *(int *)(iVar2 + 0x58) = *(int *)(iVar2 + 0x58) + -1;
        iVar2 = FUN_0c27bb18();
      } while (*(int *)(iVar2 + 0x70) != iVar2 + 0x70);
    }
    iVar2 = FUN_0c27bb18();
    *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) + 1;
    iVar2 = FUN_0c27bb18();
    iVar5 = FUN_0c27bb18();
    FUN_0c279bf8(iVar2 + 0x20,iVar5 + 0x38);
    iVar2 = FUN_0c27bb18();
    *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) + -1;
  } while( true );
}



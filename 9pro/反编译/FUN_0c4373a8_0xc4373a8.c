//  @ 0xc4373a8  (thumb)

void FUN_0c4373a8(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int aiStack_30 [3];
  
  iVar4 = iRam200bf36c;
  if (iRam200bf36c != 0) {
    iVar3 = *(int *)(iRam200bf36c + 8);
    iVar6 = iRam200bf36c + 4;
    do {
      if (iVar3 == 0) {
        iVar2 = func_0x0c1d7f7a(iVar6);
        if (iVar2 == 0) goto LAB_0c43740e;
        func_0x0c1d97ec(3,0x2c6818aa,0x85,0x2c77004c,0x2c681931,0x2c76e99d);
        func_0x0c064b8a(0x2c6818aa,0x85,0);
      }
      func_0x0c1d97ec(3,0x2c6818aa,0x80,0x2c77004c,0x2c76e97a,iVar3,*(undefined4 *)(iVar3 + 4));
      iVar3 = *(int *)(*(int *)(iVar4 + 4) + iVar3 + 4);
    } while( true );
  }
LAB_0c437416:
  piVar9 = piRam200bf364;
  if (piRam200bf364 != (int *)0x0) {
    if (*piRam200bf364 != 0) {
      iVar4 = piRam200bf364[0x16];
      iVar3 = piRam200bf364[1];
      piVar5 = piRam200bf364 + iVar4 + 5;
      while (iVar4 = iVar4 + -1, iVar4 != -1) {
        iVar6 = *piVar5;
        if (iVar6 != 0) {
          (**(code **)(iVar6 + 0x2c))(iVar6);
          func_0x0c0b66ba(iVar3,iVar6);
          *piVar5 = 0;
        }
        piVar5 = piVar5 + -1;
      }
      piVar9[0x16] = 0;
      while (piVar9[0x22] != 0) {
        func_0x0c0cc82a(piVar9 + 0x20);
      }
      while (piVar9[0x19] != 0) {
        func_0x0c0cc82a(piVar9 + 0x17);
      }
      *piVar9 = 0;
      piVar9[1] = 0;
      func_0x0c0b66ba(iVar3,piVar9);
    }
    piRam200bf364 = (int *)0x0;
  }
  puVar1 = puRam200bf360;
  if (puRam200bf360 != (undefined4 *)0x0) {
    iVar4 = puRam200bf360[0x33];
    uVar7 = *puRam200bf360;
    puRam200bf360[0x33] = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      iVar4 = 0;
      aiStack_30[1] = 0;
      aiStack_30[0] = 0x2c76e9bb;
      while( true ) {
        puVar10 = puVar1 + 4;
        for (uVar8 = 0; uVar8 < (uint)puVar1[4]; uVar8 = uVar8 + 1) {
          puVar10 = puVar10 + 1;
          piVar9 = (int *)*puVar10;
          if (((aiStack_30[iVar4] == 0) ||
              (iVar3 = func_0x0c434c78(*(undefined4 *)(*piVar9 + 8)), iVar3 == 0)) &&
             (*(int *)*piVar9 << 0x1f < 0)) {
            while (piVar9[4] != 0) {
              func_0x0c476e8c(*(undefined4 *)(piVar9[4] + 8));
            }
          }
        }
        if (iVar4 != 0) break;
        iVar4 = 1;
      }
      while (puVar1[4] != 0) {
        func_0x0c476dac(puVar1,puVar1[puVar1[4] + 4]);
      }
      func_0x0c0b66ba(uVar7,puVar1);
    }
    func_0x0c070790(uVar7);
    puRam200bf360 = (undefined4 *)0x0;
  }
  return;
LAB_0c43740e:
  func_0x0c1d8498(iVar4);
  iRam200bf36c = 0;
  goto LAB_0c437416;
}



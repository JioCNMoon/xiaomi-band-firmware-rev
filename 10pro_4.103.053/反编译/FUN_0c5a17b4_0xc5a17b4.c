// FUN_0c5a17b4 @ 0xc5a17b4  (thumb)

void FUN_0c5a17b4(int param_1,undefined4 *param_2)

{
  int extraout_r1;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined1 auStack_140 [36];
  undefined4 uStack_11c;
  int iStack_118;
  int *piStack_114;
  undefined1 *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [4];
  int *piStack_f4;
  char acStack_f0 [200];
  uint auStack_28 [3];
  
  if (param_2[0x1a] == 0x2cdbc29c) {
    func_0x0c596e18(acStack_f0,0,0xd0);
    FUN_0c28759c(*param_2,acStack_f0,uRam2cdbc2a0);
    uStack_fc = *(undefined4 *)(param_1 + 0x18);
    iStack_100 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
    FUN_0ca4ef40(6,0,0x2cc36d58,0x2cc36d0c);
    if (acStack_f0[0] == '\x06') {
      if (*(char *)(param_1 + 200) == '\0') {
        FUN_0c5a16d4(param_1);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc36d68,0x2cc36d0c);
      }
    }
    piVar3 = *(int **)(param_1 + 0x10);
    piVar6 = (int *)(param_1 + 0x14);
    if (piVar3 != piVar6) {
      piVar2 = (int *)piVar3[4];
      if (piVar2 == (int *)0x0) goto LAB_0c5a1872;
LAB_0c5a181e:
      if (*(code **)(*piVar2 + 0x34) == (code *)0xc5a132d) {
        uVar1 = (uint)*(byte *)((int)piVar2 + 0xd);
        if (0x3c < uVar1) {
          uVar7 = 0xc5a18e9;
          FUN_0ca47fd4();
          *(uint *)uVar1 = uVar1;
          *(int **)(uVar1 + 4) = piVar2;
          *(int **)(uVar1 + 8) = piVar3;
          *(undefined1 **)(uVar1 + 0xc) = auStack_f8;
          uStack_11c = *(undefined4 *)(extraout_r1 + 0x50);
          piVar3 = *(int **)(param_1 + 0x54);
          iStack_118 = (int)piVar3 >> 0xc;
          uStack_108 = 0xc5a1305;
          uStack_10c = 0xc5a132d;
          piStack_114 = piVar6;
          puStack_110 = auStack_f8;
          uStack_104 = uVar7;
          FUN_0ca4ef40(6,0,0x2cc36d84,0x2cc30c3c);
          iVar4 = *piVar3;
          FUN_0ca4ef40(6,0,0x2cc36d98,0x2cc30c3c,*(undefined4 *)(iVar4 + 0xcc));
          iVar5 = *(int *)(iVar4 + 0xcc);
          if ((-1 < iVar5) && (*(char *)(iVar4 + 200) == '\0')) {
            func_0x0c596e18(auStack_140,0,0x20);
            uVar1 = (uint)uRam2cdbc318;
            auStack_140[0] = 7;
            iVar5 = FUN_0c287554(iVar5,auStack_140,uVar1);
            iVar5 = uVar1 - iVar5;
            if (iVar5 != 0) {
              iVar5 = -1;
            }
            FUN_0ca4ef40(6,0,0x2cc36da8,0x2cc30c3c,iVar5);
            FUN_0c280bc0(iVar4 + 0xd0,0xc5a1905,1000,0,1000,0);
            return;
          }
          return;
        }
        if ((1 << (uVar1 & 0x1f) & auStack_28[*(byte *)((int)piVar2 + 0xd) >> 5]) == 0)
        goto LAB_0c5a185c;
        *(int **)(param_1 + 0x70) = piVar2;
        if (acStack_f0[0] != '\v') goto LAB_0c5a1850;
LAB_0c5a18b2:
        FUN_0c5a2580(piVar2,acStack_f0);
      }
      else {
        piStack_f4 = piVar2;
        iVar4 = (**(code **)(*piVar2 + 0x34))(piVar2,auStack_28);
        if (iVar4 == 0) goto LAB_0c5a185c;
        *(int **)(param_1 + 0x70) = piStack_f4;
        piVar2 = piStack_f4;
        if (acStack_f0[0] == '\v') goto LAB_0c5a18b2;
LAB_0c5a1850:
        if (*(code **)(*piVar2 + 0x28) != (code *)0xc5a1305) {
          (**(code **)(*piVar2 + 0x28))(piVar2,acStack_f0);
        }
      }
      *(undefined4 *)(param_1 + 0x70) = 0;
LAB_0c5a185c:
      piVar2 = (int *)piVar3[1];
      if ((int *)piVar3[1] == (int *)0x0) goto LAB_0c5a1884;
      do {
        do {
          piVar3 = piVar2;
          piVar2 = (int *)*piVar3;
        } while (piVar2 != (int *)0x0);
LAB_0c5a1868:
        if (piVar6 == piVar3) {
          return;
        }
        piVar2 = (int *)piVar3[4];
        if (piVar2 != (int *)0x0) goto LAB_0c5a181e;
LAB_0c5a1872:
        FUN_0ca4ef40(6,0,0x2cc36d18,0x2cc36d0c);
        piVar2 = (int *)piVar3[1];
      } while ((int *)piVar3[1] != (int *)0x0);
LAB_0c5a1884:
      do {
        piVar2 = (int *)piVar3[2];
        bVar8 = piVar3 == (int *)*piVar2;
        piVar3 = piVar2;
        if (bVar8) break;
        piVar3 = (int *)piVar2[2];
      } while (piVar2 != (int *)*piVar3);
      goto LAB_0c5a1868;
    }
  }
  return;
}



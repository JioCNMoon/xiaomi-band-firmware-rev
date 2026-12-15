// FUN_0c8a6d94 @ 0xc8a6d94  (thumb)

void FUN_0c8a6d94(uint *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piStack_4c0;
  uint uStack_4bc;
  uint *puStack_4b8;
  uint uStack_4b4;
  undefined1 uStack_4b0;
  uint uStack_4ac;
  uint uStack_4a8;
  undefined1 uStack_4a4;
  undefined *puStack_4a0;
  undefined1 auStack_ac [148];
  
  piVar3 = (int *)func_0x0c596278(0x200eb280,param_1);
  if (piVar3 == (int *)0x0) {
    uVar9 = param_1[9];
    if (uVar9 == 0) {
      uVar6 = *param_1;
LAB_0c8a6fbe:
      piStack_4c0 = (int *)0x2cdfb864;
      uStack_4bc = uVar6;
      FUN_0ca4ef40(6,0,0x2ccc43c8,0x2cc8ce00);
      return;
    }
LAB_0c8a6dfc:
    if ((param_1[10] != 0) && (iVar4 = func_0x0c597140(uVar9,0x2cd0f1e4), iVar4 != 0)) {
      iVar4 = FUN_0c8f3240();
      if ((iVar4 == 0) || ((int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1d) < 0)) {
        iVar4 = FUN_0c8fca04();
        if ((iVar4 == 1) && (-1 < (int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1c))) {
          piStack_4c0 = (int *)0x2cdfb864;
          FUN_0ca4ef40(6,0,0x2ccc43f0,0x2cc8ce00);
          return;
        }
        iVar4 = func_0x0c597628(0x200eb280,param_1);
        while (iVar4 != 0) {
          if ((int)((uint)*(byte *)(iVar4 + 0x1a8) << 0x1f) < 0) {
            piStack_4c0 = (int *)0x2cdfb864;
            FUN_0ca4ef40(6,0,0x2ccc4408,0x2cc8ce00);
            goto joined_r0x0c8a6f7c;
          }
          iVar4 = func_0x0c597628(0x200eb280);
        }
        uVar9 = param_1[10];
        for (puVar5 = (uint *)func_0x0c597308(0x200eb25c); puVar5 != (uint *)0x0;
            puVar5 = (uint *)func_0x0c597628(0x200eb25c,puVar5)) {
          if ((*puVar5 != 0) && (iVar4 = func_0x0c597140(*puVar5,uVar9), iVar4 == 0))
          goto LAB_0c8a6e8e;
        }
        puVar5 = (uint *)func_0x0c5971d0(0x200eb25c);
        if (puVar5 == (uint *)0x0) {
          piStack_4c0 = (int *)0x2cdfb838;
          FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2cc8ce00);
        }
        else {
          func_0x0c595e00(puVar5,0,0x10);
        }
        iVar4 = func_0x0c5975d8(param_1[10]);
        uVar9 = func_0x0c596660(iVar4 + 1);
        *puVar5 = uVar9;
        if (uVar9 == 0) {
          piStack_4c0 = (int *)0x2cdfb864;
          FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2cc8ce00);
          return;
        }
        func_0x0c596378(uVar9,param_1[10]);
LAB_0c8a6e8e:
        func_0x0c596e18(&puStack_4b8,0,0x4a0);
        uStack_4b4 = puVar5[1];
        puStack_4b8 = puVar5;
        if (uStack_4b4 == 0) {
          if (puVar5[3] == 0) {
            piStack_4c0 = (int *)0x2cdfb864;
            FUN_0ca4ef40(6,0,0x2ccc4478,0x2cc8ce00);
            uVar9 = *param_1;
            puVar5[2] = 0;
            puVar5[3] = uVar9;
            uStack_4b0 = 1;
            uStack_4ac = *puVar5;
            puStack_4a0 = &UNK_0c8a8e29;
            uStack_4a4 = 0;
            uStack_4a8 = uStack_4ac;
            FUN_0c8f8d24(&puStack_4b8);
          }
          else {
            piStack_4c0 = (int *)0x2cdfb864;
            FUN_0ca4ef40(6,0,0x2ccc44a0,0x2cc8ce00);
            puVar5[3] = *param_1;
          }
        }
        else {
          uStack_4bc = 0x2cbbcec4;
          puVar5[2] = *param_1;
          if ((char)param_1[0xb] != '\0') {
            uStack_4bc = 0x2cbbcebc;
          }
          piStack_4c0 = (int *)0x2cdfb864;
          FUN_0ca4ef40(6,0,0x2ccc4430,0x2cc8ce00);
          uStack_4ac = (uint)(byte)param_1[0xb];
          uStack_4b0 = 7;
          FUN_0c8f8d24(&puStack_4b8);
          piStack_4c0 = (int *)0x2cdfb864;
          FUN_0ca4ef40(6,0,0x2ccc4448,0x2cc8ce00);
          uStack_4b0 = 0x14;
          func_0x0c596e18(auStack_ac,0,0x80);
          FUN_0ca4ecfc(&uStack_4ac,param_1[9],0x400);
          FUN_0c8f8d24(&puStack_4b8);
        }
        *(byte *)(param_1 + 0x6a) = (byte)param_1[0x6a] | 1;
        return;
      }
      piStack_4c0 = (int *)0x2cdfb864;
      FUN_0ca4ef40(6,0,0x2ccc4274,0x2cc8ce00);
      goto joined_r0x0c8a6f7c;
    }
  }
  else {
    if (param_1 == (uint *)0x0) {
      do {
        while (-1 < (int)((uint)*(byte *)(piVar3 + 0x6a) << 0x1f)) {
          piVar3 = (int *)func_0x0c596278(0x200eb280,piVar3);
          if (piVar3 == (int *)0x0) goto LAB_0c8a6fb2;
        }
        FUN_0c8a6c44(piVar3);
        piVar3 = (int *)func_0x0c596278(0x200eb280,piVar3);
      } while (piVar3 != (int *)0x0);
LAB_0c8a6fb2:
      piVar3 = (int *)0x0;
      uVar9 = uRam00000024;
      uVar6 = uRam00000000;
      if (uRam00000024 == 0) goto LAB_0c8a6fbe;
      goto LAB_0c8a6dfc;
    }
    piVar1 = (int *)0x0;
    do {
      while ((piVar7 = piVar1, -1 < (int)((uint)*(byte *)(piVar3 + 0x6a) << 0x1f) ||
             (((param_1[10] != 0 && (piVar3[10] != 0)) &&
              (iVar4 = func_0x0c597140(), piVar7 = piVar3, iVar4 == 0))))) {
        piVar3 = (int *)func_0x0c596278(0x200eb280,piVar3);
        piVar1 = piVar7;
        if (piVar3 == (int *)0x0) goto LAB_0c8a6df8;
      }
      FUN_0c8a6c44(piVar3);
      piVar3 = (int *)func_0x0c596278(0x200eb280,piVar3);
      piVar7 = piVar1;
    } while (piVar3 != (int *)0x0);
LAB_0c8a6df8:
    uVar9 = param_1[9];
    piVar3 = piVar7;
    if (param_1[9] != 0) goto LAB_0c8a6dfc;
  }
  uStack_4bc = *param_1;
  piStack_4c0 = (int *)0x2cdfb864;
  FUN_0ca4ef40(6,0,0x2ccc43c8,0x2cc8ce00);
joined_r0x0c8a6f7c:
  if (piVar3 == (int *)0x0) {
    return;
  }
  iVar4 = *piVar3;
  FUN_0ca4ef40(6,0,0x2ccc42e4,0x2cc8ce00,0x2cdfb934,iVar4);
  if ((int)((uint)*(byte *)(piVar3 + 0x6a) << 0x1f) < 0) {
    iVar8 = piVar3[10];
    if (iVar8 == 0) {
      FUN_0ca4ef40(6,0,0x2ccc4324,0x2cc8ce00,0x2cdfb934,iVar4);
    }
    else {
      for (piVar1 = (int *)func_0x0c597308(0x200eb25c); piVar1 != (int *)0x0;
          piVar1 = (int *)func_0x0c597628(0x200eb25c,piVar1)) {
        if ((*piVar1 != 0) && (iVar2 = func_0x0c597140(*piVar1,iVar8), iVar2 == 0)) {
          if ((piVar1[2] == *piVar3) || (*piVar3 == piVar1[3])) {
            if (piVar1[1] == 0) {
              FUN_0ca4ef40(6,0,0x2ccc43ac,0x2cc8ce00,0x2cdfb934,iVar4);
              piVar1[3] = 0;
            }
            else {
              FUN_0ca4ef40(6,0,0x2ccc4384,0x2cc8ce00,0x2cdfb934,iVar4);
              piVar1[2] = 0;
              func_0x0c596e18(&piStack_4c0,0,0x4a0);
              uStack_4bc = piVar1[1];
              puStack_4b8 = (uint *)CONCAT31(puStack_4b8._1_3_,6);
              piStack_4c0 = piVar1;
              FUN_0c8f8d24(&piStack_4c0);
              func_0x0c596b38(*piVar1);
              func_0x0c597188(0x200eb25c,piVar1);
              func_0x0c596b38(piVar1);
            }
          }
          else {
            FUN_0ca4ef40(6,0,0x2ccc435c,0x2cc8ce00,0x2cdfb934,iVar4);
          }
          goto LAB_0c8a6d0c;
        }
      }
      FUN_0ca4ef40(6,0,0x2ccc4344,0x2cc8ce00,0x2cdfb934,piVar3[10]);
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccc4308,0x2cc8ce00,0x2cdfb934,iVar4);
  }
LAB_0c8a6d0c:
  *(byte *)(piVar3 + 0x6a) = *(byte *)(piVar3 + 0x6a) & 0xfe;
  return;
}



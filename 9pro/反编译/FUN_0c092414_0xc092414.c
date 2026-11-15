//  @ 0xc092414  (thumb)

int FUN_0c092414(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  bool bVar15;
  undefined2 auStack_2c [4];
  
  if (param_1 == 0) {
    return 0;
  }
  uVar13 = param_2[1];
  iVar1 = func_0x0c066608(0x2c624630,uVar13,4);
  if (iVar1 != 0) {
    *(undefined4 *)*param_2 = uVar13;
    return 1;
  }
  iVar1 = FUN_0c0908ba(param_1,uVar13);
  if (iVar1 != 0) {
    *(int *)*param_2 = iVar1;
    return 3;
  }
  uVar10 = param_2[2];
  uVar8 = param_2[3];
  puVar2 = (undefined4 *)func_0x0c07110c(1,0x14);
  puVar2[1] = param_1;
  puVar2[2] = uVar8;
  *puVar2 = uVar10;
  puVar3 = (undefined4 *)func_0x0c07110c(1,0x24);
  puVar2[4] = puVar3;
  uVar8 = func_0x0c06756c(uVar13);
  *puVar3 = uVar8;
  iVar12 = puVar2[1];
  puVar9 = (undefined4 *)puVar2[4];
  iVar1 = 0;
  puVar3 = (undefined4 *)0x0;
  puVar11 = *(undefined4 **)(iVar12 + 0xc);
  while (puVar11 != (undefined4 *)0x0) {
    iVar1 = func_0x0c066590(*puVar9,*puVar11);
    puVar3 = puVar11;
    if (iVar1 < 0) {
      puVar11 = (undefined4 *)puVar11[5];
    }
    else {
      if (iVar1 == 0) goto LAB_0c0924c8;
      puVar11 = (undefined4 *)puVar11[6];
    }
  }
  puVar9[6] = 0;
  puVar9[7] = puVar3;
  puVar9[5] = 0;
  puVar9[8] = 1;
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined4 **)(iVar12 + 0xc) = puVar9;
  }
  else {
    if (iVar1 < 0) {
      puVar3[5] = puVar9;
    }
    if (iVar1 >= 0) {
      puVar3[6] = puVar9;
    }
  }
  while ((puVar3 = (undefined4 *)puVar9[7], puVar3 != (undefined4 *)0x0 && (puVar3[8] == 1))) {
    puVar7 = (undefined4 *)puVar3[7];
    puVar6 = (undefined4 *)puVar7[5];
    if (puVar3 == puVar6) {
      puVar6 = (undefined4 *)puVar7[6];
      if ((puVar6 != (undefined4 *)0x0) && (iVar1 = puVar6[8], iVar1 == 1)) goto LAB_0c09254e;
      puVar6 = puVar3;
      if ((undefined4 *)puVar3[6] == puVar9) {
        iVar1 = puVar9[5];
        puVar3[6] = iVar1;
        if (iVar1 != 0) {
          *(undefined4 **)(iVar1 + 0x1c) = puVar3;
        }
        iVar1 = puVar3[7];
        puVar9[7] = iVar1;
        if (iVar1 == 0) {
          *(undefined4 **)(iVar12 + 0xc) = puVar9;
        }
        else {
          bVar15 = puVar3 == *(undefined4 **)(iVar1 + 0x14);
          if (bVar15) {
            *(undefined4 **)(iVar1 + 0x14) = puVar9;
          }
          if (!bVar15) {
            *(undefined4 **)(iVar1 + 0x18) = puVar9;
          }
        }
        puVar9[5] = puVar3;
        puVar3[7] = puVar9;
        puVar6 = puVar9;
        puVar9 = puVar3;
      }
      puVar6[8] = 0;
      iVar1 = puVar7[5];
      puVar7[8] = 1;
      iVar4 = *(int *)(iVar1 + 0x18);
      puVar7[5] = iVar4;
      if (iVar4 != 0) {
        *(undefined4 **)(iVar4 + 0x1c) = puVar7;
      }
      iVar4 = puVar7[7];
      *(int *)(iVar1 + 0x1c) = iVar4;
      if (iVar4 == 0) {
        *(int *)(iVar12 + 0xc) = iVar1;
      }
      else {
        bVar15 = puVar7 == *(undefined4 **)(iVar4 + 0x14);
        if (bVar15) {
          *(int *)(iVar4 + 0x14) = iVar1;
        }
        if (!bVar15) {
          *(int *)(iVar4 + 0x18) = iVar1;
        }
      }
      *(undefined4 **)(iVar1 + 0x18) = puVar7;
LAB_0c0925a8:
      puVar7[7] = iVar1;
    }
    else {
      if ((puVar6 == (undefined4 *)0x0) || (iVar1 = puVar6[8], iVar1 != 1)) {
        puVar14 = (undefined4 *)puVar3[5];
        puVar6 = puVar3;
        if (puVar9 == puVar14) {
          iVar1 = puVar14[6];
          puVar3[5] = iVar1;
          if (iVar1 != 0) {
            *(undefined4 **)(iVar1 + 0x1c) = puVar3;
          }
          iVar1 = puVar3[7];
          puVar14[7] = iVar1;
          if (iVar1 == 0) {
            *(undefined4 **)(iVar12 + 0xc) = puVar14;
          }
          else {
            bVar15 = puVar3 == *(undefined4 **)(iVar1 + 0x14);
            if (bVar15) {
              *(undefined4 **)(iVar1 + 0x14) = puVar14;
            }
            if (!bVar15) {
              *(undefined4 **)(iVar1 + 0x18) = puVar14;
            }
          }
          puVar14[6] = puVar3;
          puVar3[7] = puVar14;
          puVar6 = puVar14;
          puVar9 = puVar3;
        }
        puVar6[8] = 0;
        iVar1 = puVar7[6];
        puVar7[8] = 1;
        iVar4 = *(int *)(iVar1 + 0x14);
        puVar7[6] = iVar4;
        if (iVar4 != 0) {
          *(undefined4 **)(iVar4 + 0x1c) = puVar7;
        }
        iVar4 = puVar7[7];
        *(int *)(iVar1 + 0x1c) = iVar4;
        if (iVar4 == 0) {
          *(int *)(iVar12 + 0xc) = iVar1;
        }
        else {
          bVar15 = puVar7 == *(undefined4 **)(iVar4 + 0x14);
          if (bVar15) {
            *(int *)(iVar4 + 0x14) = iVar1;
          }
          if (!bVar15) {
            *(int *)(iVar4 + 0x18) = iVar1;
          }
        }
        *(undefined4 **)(iVar1 + 0x14) = puVar7;
        goto LAB_0c0925a8;
      }
LAB_0c09254e:
      puVar6[8] = 0;
      puVar3[8] = 0;
      puVar7[8] = iVar1;
      puVar9 = puVar7;
    }
  }
  *(undefined4 *)(*(int *)(iVar12 + 0xc) + 0x20) = 0;
  puVar3 = (undefined4 *)puVar2[4];
LAB_0c0924c8:
  iVar1 = puVar3[3];
  puVar3[3] = iVar1 + 1;
  iVar1 = func_0x0c0710bc(puVar3[4],(iVar1 + 1) * 4);
  puVar3[4] = iVar1;
  *(undefined4 **)(iVar1 + (puVar3[3] + 0x3fffffff) * 4) = puVar2;
  if (puVar11 == (undefined4 *)0x0) {
    uVar8 = func_0x0c07110c(1,0x58);
    puVar2[3] = uVar8;
    FUN_0c091b30(uVar8,uVar13);
    if (puVar2[3] != 0) {
      *(undefined4 **)(puVar2[3] + 0x4c) = puVar2;
    }
    iVar1 = func_0x0c071170(0x100);
    if (iVar1 != 0) {
      func_0x0c0669b4(iVar1,*(undefined4 *)(param_1 + 4));
      auStack_2c[0] = 0x2f;
      iVar12 = func_0x0c06e7a6(iVar1,0);
      if ((iVar12 != 0) && (iVar12 = func_0x0c06756c(iVar1), iVar12 != 0)) {
        iVar4 = func_0x0c0669a4(iVar12,auStack_2c);
        while (iVar4 != 0) {
          iVar4 = func_0x0c0669a4(0,auStack_2c);
          if (iVar4 != 0) {
            *(undefined1 *)(iVar4 + -1) = 0x2f;
          }
          iVar5 = func_0x0c06e7a6(iVar12,0);
          if (iVar5 != 0) {
            func_0x0c2fe248(iVar12,0x1ff);
          }
        }
        func_0x0c070790(iVar12);
      }
      func_0x0c0665b6(iVar1,0x2c624635);
      iVar12 = func_0x0c06a4a0(iVar1);
      func_0x0c2fdba4();
      if (iVar12 < 0) {
        func_0x0c070790(iVar1);
      }
      else {
        iVar12 = puVar2[4];
        uVar13 = func_0x0c06756c(iVar1);
        *(undefined4 *)(iVar12 + 4) = uVar13;
        func_0x0c070790(iVar1);
        iVar1 = FUN_0c092280(puVar2[3],1,*(undefined4 *)(puVar2[4] + 4));
        if (iVar1 == 0) {
          FUN_0c091b74(*(undefined4 *)(param_1 + 8),puVar2[3],&UNK_0c1101b5);
          puVar11 = (undefined4 *)puVar2[4];
          iVar1 = 0;
          goto LAB_0c0924fe;
        }
      }
    }
    iVar1 = -1;
  }
  else {
    func_0x0c070790(*(undefined4 *)puVar2[4]);
    func_0x0c070790(puVar2[4]);
    puVar2[4] = puVar3;
    iVar1 = 0;
    puVar11 = puVar3;
  }
LAB_0c0924fe:
  *param_3 = puVar11;
  return (uint)(iVar1 == 0) << 1;
}



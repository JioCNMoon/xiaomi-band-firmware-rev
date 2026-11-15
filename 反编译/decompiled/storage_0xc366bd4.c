/* storage @ 0xc366bd4 */

undefined4 storage(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r10;
  undefined4 *puVar8;
  int unaff_r11;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  param_1 = param_1 >> 0xc;
  *unaff_r7 = param_4;
  iVar3 = func_0x0c6896b8();
  puVar4 = *(undefined4 **)(param_1 + 4);
  puVar7 = *(undefined4 **)(param_1 + 8);
  unaff_r7[1] = iVar3 + unaff_r11;
  iVar5 = *(int *)(param_1 + 0xc);
  puVar8 = (undefined4 *)(iVar3 + *unaff_r7);
  if (puVar8 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar3 + *unaff_r7) = unaff_r10;
  }
  puVar6 = puVar8 + 1;
  puVar1 = puVar7;
  puVar10 = puVar8;
  if (puVar7 != puVar4) {
    do {
      puVar9 = puVar1;
      puVar1 = puVar9 + -1;
      puVar10[-1] = *puVar1;
      puVar10 = puVar10 + -1;
    } while (puVar4 != puVar1);
    puVar8 = (undefined4 *)((int)puVar8 + ~((int)puVar7 - (int)puVar9 & 0xfffffffcU ^ 3));
  }
  iVar3 = unaff_r7[1];
  *(undefined4 **)(param_1 + 4) = puVar8;
  *(undefined4 **)(param_1 + 8) = puVar6;
  *(int *)(param_1 + 0xc) = iVar3;
  if (puVar4 != (undefined4 *)0x0) {
    func_0x0c6888b8(puVar4,iVar5 - (int)puVar4);
    puVar6 = *(undefined4 **)(param_1 + 8);
  }
  puVar4 = (undefined4 *)puVar6[-1];
  puVar4[0x25] = *unaff_r6;
  puVar4[0x26] = unaff_r6[1];
  iVar3 = func_0x0c2296b0(*unaff_r6,0,unaff_r6 + 1);
  uVar2 = func_0x0c229800(*unaff_r6,unaff_r6[1]);
  puVar4[0x24] = param_1;
  *puVar4 = uVar2;
  func_0x0c21c7a4(*(undefined4 *)(param_1 + 0x58),puVar4 + 1,uVar2);
  puVar4[1] = puVar4;
  func_0x0c21c90c(puVar4 + 1,1);
  if (0 < iVar3) {
    func_0x0c2296a4(iVar3);
  }
  return 1;
}


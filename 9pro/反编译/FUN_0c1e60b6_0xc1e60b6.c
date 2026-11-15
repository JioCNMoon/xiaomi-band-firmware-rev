//  @ 0xc1e60b6  (thumb)

undefined4 * FUN_0c1e60b6(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r4;
  int iVar8;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  uint unaff_r11;
  undefined4 *puVar9;
  
  while( true ) {
    iVar8 = param_3 * unaff_r4 + *param_4;
    *(int **)(unaff_r7 + 4) = param_4;
    iVar1 = func_0x0c434c78();
    param_3 = 0x138;
    param_4 = *(int **)(unaff_r7 + 4);
    if (((iVar1 == 0) && (*(ushort *)(iVar8 + 300) <= unaff_r11)) &&
       (unaff_r11 <= *(ushort *)(iVar8 + 0x12e))) break;
    unaff_r4 = unaff_r4 + 1;
    if (param_4[1] <= unaff_r4) {
      return (undefined4 *)0x0;
    }
  }
  piVar2 = (int *)func_0x0c071170(100);
  if (piVar2 == (int *)0x0) {
    func_0x0c1d97ec(3,0x2c684112,0x61,0x2c684db7);
    return (undefined4 *)0x0;
  }
  func_0x0c066740(piVar2,100);
  piVar2[1] = (int)&UNK_0c26016d;
  *piVar2 = (int)(piVar2 + 0x12);
  piVar2[0x12] = (int)&UNK_0c25017d;
  piVar2[0x16] = (int)piVar2;
  piVar2[0x13] = (int)&UNK_0c24fa3b;
  *(short *)(piVar2 + 0x14) = (short)unaff_r11;
  *(undefined2 *)((int)piVar2 + 0x52) = 0;
  *(ushort *)(piVar2 + 0x15) = *(ushort *)(piVar2 + 0x15) & 0xfc;
  *(undefined1 *)((int)piVar2 + 0x56) = 0;
  piVar2[0x18] = iVar8;
  puVar3 = (undefined4 *)func_0x0c1d7e00();
  func_0x0c066740(puVar3,0x30);
  func_0x0c0675c0(puVar3 + 3,*unaff_r8,0x20);
  *(undefined1 *)((int)puVar3 + 0x2b) = 0;
  *puVar3 = piVar2 + 0x12;
  uVar5 = unaff_r8[1];
  puVar3[1] = *unaff_r8;
  puVar3[2] = uVar5;
  puVar3[1] = puVar3 + 3;
  puVar3[0xb] = 1;
  puVar4 = (undefined4 *)func_0x0c1d7e00(unaff_r9 + 0xc);
  func_0x0c066740(puVar4,0x20);
  puVar9 = (undefined4 *)*puVar3;
  uVar5 = puVar9[1];
  uVar6 = puVar9[2];
  uVar7 = puVar9[3];
  *puVar4 = *puVar9;
  puVar4[1] = uVar5;
  puVar4[2] = uVar6;
  puVar4[3] = uVar7;
  uVar5 = puVar9[5];
  uVar6 = puVar9[6];
  puVar4[4] = puVar9[4];
  puVar4[5] = uVar5;
  puVar4[6] = uVar6;
  puVar4[7] = puVar3;
  return puVar4;
}



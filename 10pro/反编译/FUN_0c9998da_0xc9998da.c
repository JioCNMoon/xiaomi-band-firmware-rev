// FUN_0c9998da @ 0xc9998da  (thumb)

void FUN_0c9998da(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short sVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  
  if (param_2 == 0) {
    iVar1 = func_0x0ca008e0((param_4 - 1) * 0x18);
    if (iVar1 != 0) {
      func_0x0ca00ec0(iVar1,*(int *)(param_1 + 0xbc) + 0x18,(*(ushort *)(param_1 + 0xc0) - 1) * 0x18
                     );
      puVar2 = *(undefined4 **)(param_1 + 0xbc);
      if ((puVar2 != (undefined4 *)0x0) && (puVar2[3] != 0)) {
        puVar3 = (undefined4 *)func_0x0ca004e8(param_1 + 0x88);
        if ((puVar3 == (undefined4 *)0x0) && (puVar2[3] != 0)) {
          func_0x0ca008e8();
          puVar2 = *(undefined4 **)(param_1 + 0xbc);
        }
        else {
          uVar4 = puVar2[1];
          uVar5 = puVar2[2];
          uVar7 = puVar2[3];
          *puVar3 = *puVar2;
          puVar3[1] = uVar4;
          puVar3[2] = uVar5;
          puVar3[3] = uVar7;
          uVar4 = puVar2[5];
          puVar3[4] = puVar2[4];
          puVar3[5] = uVar4;
          FUN_0c999004(puVar2[3],*(undefined4 *)(param_1 + 0x84));
          puVar2 = *(undefined4 **)(param_1 + 0xbc);
        }
      }
      func_0x0ca008d0(puVar2);
      *(int *)(param_1 + 0xbc) = iVar1;
      if (*(char *)(param_1 + 0xf8) < '\x01') {
        *(undefined1 *)(param_1 + 0xf8) = 0;
        FUN_0c130d20(3,0x2ccab1f4,0x2ccab1e8,0x2cdba22c);
      }
      else {
        *(char *)(param_1 + 0xf8) = *(char *)(param_1 + 0xf8) + -1;
      }
      sVar6 = *(short *)(param_1 + 0xc0);
      if (sVar6 != 0) {
        sVar6 = sVar6 + -1;
      }
      *(short *)(param_1 + 0xc0) = sVar6;
      return;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0xbc);
    iVar9 = iVar1 + param_4 * 0x18;
    if (((undefined4 *)(iVar9 + -0x18) != (undefined4 *)0x0) && (*(int *)(iVar9 + -0xc) != 0)) {
      puVar2 = (undefined4 *)func_0x0ca004e8(param_1 + 0x88);
      if ((puVar2 == (undefined4 *)0x0) && (*(int *)(iVar9 + -0xc) != 0)) {
        func_0x0ca008e8();
        iVar1 = *(int *)(param_1 + 0xbc);
        param_4 = (uint)*(ushort *)(param_1 + 0xc0);
      }
      else {
        uVar4 = *(undefined4 *)(iVar9 + -0x14);
        uVar5 = *(undefined4 *)(iVar9 + -0x10);
        uVar7 = *(undefined4 *)(iVar9 + -0xc);
        *puVar2 = *(undefined4 *)(iVar9 + -0x18);
        puVar2[1] = uVar4;
        puVar2[2] = uVar5;
        puVar2[3] = uVar7;
        uVar4 = *(undefined4 *)(iVar9 + -4);
        puVar2[4] = *(undefined4 *)(iVar9 + -8);
        puVar2[5] = uVar4;
        FUN_0c999004(*(undefined4 *)(iVar9 + -0xc),*(undefined4 *)(param_1 + 0x84));
        iVar1 = *(int *)(param_1 + 0xbc);
        param_4 = (uint)*(ushort *)(param_1 + 0xc0);
      }
    }
    iVar1 = func_0x0ca00f98(iVar1,(param_4 - 1) * 0x18);
    if (iVar1 != 0) {
      uVar8 = (uint)*(ushort *)(param_1 + 0xc0);
      *(int *)(param_1 + 0xbc) = iVar1;
      if (uVar8 != 0) {
        uVar8 = uVar8 - 1 & 0xffff;
      }
      *(short *)(param_1 + 0xc0) = (short)uVar8;
      if ((int)uVar8 <= (int)*(char *)(param_1 + 0xf8)) {
        *(char *)(param_1 + 0xf8) = (char)uVar8 + -1;
        FUN_0c130d20(3,0x2ccab1f4,0x2ccab1e8,0x2cdba22c);
      }
    }
  }
  return;
}



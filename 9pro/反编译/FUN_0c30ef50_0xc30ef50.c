//  @ 0xc30ef50  (thumb)

void FUN_0c30ef50(int param_1,ushort *param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  ushort *puVar5;
  int iVar6;
  
  iVar6 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    piVar1 = (int *)func_0x0c071170(4);
    *piVar1 = param_1;
    uVar2 = func_0x0c46a600(*(undefined4 *)(param_1 + 0x20),uRam200d4e84,1000,1,&UNK_0c3932c1,piVar1
                            ,2);
    *(undefined4 *)(param_1 + 0x20) = uVar2;
  }
  puVar5 = (ushort *)(*(byte *)(param_1 + 0x2a) & 4);
  if ((*(byte *)(param_1 + 0x2a) & 4) == 0) {
    if (param_3 == 1) {
      func_0x0c070790(param_2);
      return;
    }
    if (param_2 == (ushort *)0x0) {
      return;
    }
LAB_0c30f02e:
    iVar6 = FUN_0c30e6b0(param_2,0);
    if (iVar6 == 1) {
      func_0x0c070790(param_2);
      if (puVar5 == (ushort *)0x0) {
        return;
      }
      goto LAB_0c30f04c;
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_0c30e914(param_1 + 0x14);
    *(byte *)(param_1 + 0x2a) = *(byte *)(param_1 + 0x2a) & 0xfb;
    if (param_3 == 1) {
      iVar6 = FUN_0c30e6b0(*puVar3,param_2);
      if (iVar6 == 1) {
        puVar5 = (ushort *)0x0;
      }
      else {
        puVar5 = (ushort *)
                 FUN_0c30eac0(((*param_2 - param_2[1]) + *(short *)*puVar3) - ((short *)*puVar3)[1],
                              0);
        puVar4 = (ushort *)*puVar3;
        func_0x0c4349f0((int)puVar5 + puVar5[1] + 4,(int)puVar4 + puVar4[1] + 4,
                        (uint)*puVar4 - (uint)puVar4[1]);
        func_0x0c4349f0((int)puVar5 +
                        ((uint)*(ushort *)*puVar3 - (uint)((ushort *)*puVar3)[1]) + (uint)puVar5[1]
                        + 4,(int)param_2 + param_2[1] + 4,(uint)*param_2 - (uint)param_2[1]);
      }
      func_0x0c070790(param_2);
      param_2 = (ushort *)0x0;
    }
    else {
      puVar5 = (ushort *)0x0;
    }
    func_0x0c070790(*puVar3);
    func_0x0c070790(puVar3 + -2);
    if (param_2 != (ushort *)0x0) goto LAB_0c30f02e;
    param_2 = puVar5;
    if (puVar5 == (ushort *)0x0) {
      return;
    }
  }
  puVar5 = param_2;
  if (iVar6 == 0) {
    *(uint *)(puVar5 + 2) = (uint)*(ushort *)(param_1 + 8) << 0x10;
    if (*(char *)(param_1 + 0x29) < '\0') {
      if (*(char *)(param_1 + 0xc) == '\x01') {
        uVar2 = 0x6b;
      }
      else {
        uVar2 = 0x6d;
      }
      FUN_0c30ef08(uRam200d4e88,&UNK_0c39cbb1,&UNK_0c38e351,puVar5,uVar2);
      return;
    }
    uVar2 = FUN_0c30e73e(4);
    FUN_0c30e788(param_1 + 0x14,uVar2);
    *extraout_r1_00 = puVar5;
    return;
  }
LAB_0c30f04c:
  uVar2 = FUN_0c30e73e(4);
  FUN_0c30e788(param_1 + 0x14,uVar2);
  *extraout_r1 = puVar5;
  *(byte *)(param_1 + 0x2a) = *(byte *)(param_1 + 0x2a) | 4;
  return;
}



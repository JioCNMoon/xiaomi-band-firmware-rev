// FUN_0c2faa94 @ 0xc2faa94  (thumb)

uint FUN_0c2faa94(int param_1,int *param_2,uint param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  if (param_2 != (int *)0x0) {
    if ((int)(param_3 << 0x1e) < 0) {
      puVar1 = (undefined2 *)param_2[7];
      if (puVar1 != (undefined2 *)0x0) {
        iVar4 = *(int *)(param_1 + 0x30) + *(byte *)(*(int *)(param_1 + 0x30) + 5) + 0xc;
        *puVar1 = 2;
        puVar1[1] = *(undefined2 *)(iVar4 + 0x14);
        *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(iVar4 + 0xc);
        func_0x0c4349c0(puVar1 + 4,0);
      }
      iVar4 = *(int *)(param_1 + 0x30);
      iVar5 = (*(int *)(param_1 + 0x38) - (iVar4 + 0xc)) - (uint)*(byte *)(iVar4 + 5);
      uVar2 = param_2[5];
      if ((uint)*(ushort *)(param_1 + 0x3c) <= (uint)param_2[5]) {
        uVar2 = (uint)*(ushort *)(param_1 + 0x3c);
      }
      iVar6 = *param_2;
      uVar2 = FUN_0c06e8c0(param_2[6],iVar4,uVar2,iVar5);
      uVar3 = FUN_0c07223c(*(undefined4 *)(param_1 + 0x30),iVar5 + uVar2);
      *(undefined4 *)(param_1 + 0x30) = uVar3;
      iVar4 = param_2[9];
      bVar7 = iVar4 < 0;
      if (bVar7) {
        iVar4 = 0;
      }
      if (bVar7) {
        param_2[9] = iVar4;
      }
      param_2[9] = param_2[9] + uVar2;
      param_2[6] = param_2[6] + uVar2;
      param_2[5] = param_2[5] - uVar2;
      if (uVar2 < *(ushort *)(param_1 + 0x3c)) {
        iVar4 = FUN_0c2f6e54(param_1,iVar6,0);
        uVar2 = uVar2 + iVar4;
      }
      else {
        FUN_0c2f7010(param_1);
      }
      if (uVar2 < *(ushort *)(param_1 + 0x3c)) {
        param_3 = param_3 & 0xffffffbf;
      }
      if (uVar2 < *(ushort *)(param_1 + 0x3c)) {
        param_3 = param_3 & 0xffff;
      }
      FUN_0c2f638c(iVar6 + 0x28,uVar2 & 0xffff);
      *(undefined2 *)(param_1 + 0x3c) = 0;
      param_3 = param_3 & 0xfff9 | 4;
      if (((param_2[9] < 1) || ((int)((uint)*(ushort *)(param_2[1] + 0x14) << 0x15) < 0)) &&
         (param_2[5] != 0)) {
        return param_3;
      }
      *(undefined2 *)(param_2[1] + 0x14) = 0;
      *(undefined4 *)(param_2[1] + 0x10) = 0;
      *(undefined4 *)(param_2[1] + 0xc) = 0;
    }
    else {
      if ((param_3 & 0x12c0) == 0) {
        return param_3;
      }
      iVar4 = *param_2;
      if (iVar4 == 0) {
        iVar4 = FUN_0c064b8a(0x2c6edefe,0x1ca,0);
      }
      if ((int)((uint)*(byte *)(iVar4 + 0x1d) << 0x19) < 0) {
        FUN_0c2f94f4(iVar4,param_2[1]);
      }
      if ((param_3 & 0x40) == 0) {
        iVar4 = -0x6b;
      }
      else {
        iVar4 = 0;
      }
      param_2[10] = iVar4;
    }
    FUN_0c03caf8(param_2 + 2);
  }
  return param_3;
}


